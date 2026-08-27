enquanto(Ultra("SensorUltraT") > 10) farei {InterEsquerda()} se(Ultra("SensorUltraT") < 10) entao {Parar()

Esperar(1000)TravarMotor("motorDfrente", falso)
 
TravarMotor("motorDmeio", falso)
 
TravarMotor("motorEfrente", falso)
 
TravarMotor("motorEmeio", falso)enquanto(Ultra("SensorUltraT") > 1) farei {AndarFrente2()} se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0 ) então {Parar()}
 
 
 
 
 