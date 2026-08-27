tarefa LevantarGarra com numero velocidade = 50 {

TravarMotor("MotorGarra", falso)

Motor("MotorGarra", velocidade)

}
 
tarefa FecharGarra com numero velocidade = 20  {

TravarMotor("MotorGarra2", falso)

Motor("MotorGarra2", 0-velocidade)

}
 
tarefa AbrirGarra com numero velocidade = 20 {

TravarMotor("MotorGarra2", falso)

Motor("MotorGarra2", velocidade)

}
 
tarefa AbaixarGarra com numero velocidade = 50 {

TravarMotor("MotorGarra", falso)

Motor("MotorGarra", 0-velocidade)

}
 
tarefa PararGarra {

TravarMotor("MotorGarra", verdadeiro)

}

tarefa PararDeAbrirGarra {

TravarMotor("MotorGarra2", verdadeiro)

}

inicio

Esperar(1000)

LevantarGarra()

Esperar(1000)

PararGarra()

AbrirGarra()

Esperar(1000)

PararDeAbrirGarra()

Esperar(500)

FecharGarra()

fim
 