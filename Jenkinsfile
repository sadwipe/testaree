pipeline {
  agent any

  options {
    timestamp()
  }

  stages {
    stage('Checkout') {
      steps {
        checkout scm
      }
    }

    stage('Build') {
      steps {
        sh 'make clean && make'
      }
    }

    stage('Test') {
      steps {
        sh 'make test'
      }
    }
  }

  post {
    always {
      cleanWs
    }
  }
}