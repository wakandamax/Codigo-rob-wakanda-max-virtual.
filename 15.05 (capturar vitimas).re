se(Ultra("SensorUltraT") < 1) entao {
 
 
AbrirGarra()

Esperar(100)

PararGarra()Esperar(10)InterEsquerda()Esperar(4000)

Parar() Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)AndarFrente2()Esperar(2000)Parar()Esperar(100)TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)enquanto(Ultra("SensorUltraT") > 10) farei {InterEsquerda()}

se(Ultra("SensorUltraT") < 10 e Ultra("SensorUltraT") > 0 ) entao {Parar() AbrirConsole()Escrever("G")}
 