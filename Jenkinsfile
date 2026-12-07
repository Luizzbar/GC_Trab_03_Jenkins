pipeline {
    agent any // Executa no agente principal da sua máquina local

    stages {
        stage('Preparação') {
            steps {
                // Garante que o ambiente está limpo antes de começar
                sh 'make clean || true' 
            }
        }

        stage('Build (Container 1)') {
            steps {
                echo 'Subindo container isolado para compilação...'
                // O parâmetro --rm deleta o container assim que ele termina a tarefa
                sh 'docker compose run --rm build-stage'
            }
        }

        stage('Testes (Container 2)') {
            steps {
                echo 'Subindo container isolado para testes...'
                sh 'docker compose run --rm test-stage'
            }
        }
    }

    post {
        always {
            echo 'Finalizando limpeza da rede do docker-compose...'
            sh 'docker compose down'
        }
    }
}
