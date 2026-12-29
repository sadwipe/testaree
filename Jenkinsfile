pipeline {
  agent any

  options {
    timestamps()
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
      sh 'make clean || true'
    }
  }
}