# Transforma texto em número

numero velocidade = 100

numero velocidade2 = 210

numero sensorD2 = 0

numero sensorE2 = 0

numero diferenca = 0

numero angulo = 6.15384615 #Cálculo proporcional angulo_antigo*vel_nova/vel_antiga

# Velocidades da garra

numero velocidadeG1 = 100

numero velocidadeG2 = 76


tarefa LevantarGarra  {

TravarMotor("MotorgarraD2", falso)

TravarMotor("MotorgarraE2", falso)

TravarMotor("MotorgarraM2", falso)

Motor("MotorgarraD2", velocidadeG1)

Motor("MotorgarraE2", velocidadeG1)

Motor("MotorgarraM2", velocidadeG1)

}

tarefa FecharGarra  {

TravarMotor("MotorGarraE", falso)

TravarMotor("MotorGarraD", falso)

Motor("MotorGarraE", 0-velocidadeG2)

Motor("MotorGarraD", 0-velocidadeG2)

Esperar(1100)

TravarMotor("MotorGarraE", verdadeiro)

TravarMotor("MotorGarraD", verdadeiro)

}

tarefa AbrirGarra  {

TravarMotor("MotorGarraE", falso)

TravarMotor("MotorGarraD", falso)

Motor("MotorGarraE", velocidadeG2)

Motor("MotorGarraD", velocidadeG2)

Esperar(800)

TravarMotor("MotorGarraE", verdadeiro)

TravarMotor("MotorGarraD", verdadeiro)

}

tarefa AbaixarGarra  {

TravarMotor("MotorgarraD2", falso)

TravarMotor("MotorgarraE2", falso)

TravarMotor("MotorgarraM2", falso)

Motor("MotorgarraD2", 0-velocidadeG1)

Motor("MotorgarraE2", 0-velocidadeG1)

Motor("MotorgarraM2", 0-velocidadeG1)

}

tarefa PararGarra {

TravarMotor("MotorgarraD2", verdadeiro)
 
TravarMotor("MotorgarraE2", verdadeiro)
 
TravarMotor("MotorgarraE2", verdadeiro)
 
TravarMotor("MotorGarraD", verdadeiro)
 
TravarMotor("MotorGarra2", verdadeiro)

}

tarefa EnGarra {

TravarMotor("MotorGarra2", falso)

Motor("MotorGarra2", velocidadeG1)

}

tarefa DesGarra {

TravarMotor("MotorGarra2", falso)

Motor("MotorGarra2", 0-velocidadeG1)

}

tarefa GarraD {

TravarMotor("MotorGarraD", falso)

Motor("MotorGarraD", velocidadeG1)

}

tarefa GarraDn {

TravarMotor("MotorGarraD", falso)

Motor("MotorGarraD", 0-velocidadeG1)

}

tarefa GarraE {

TravarMotor("MotorGarraE", falso)

Motor("MotorGarraE", velocidadeG1)

}

tarefa GarraEn {

TravarMotor("MotorGarraE", falso)

Motor("MotorGarraE", 0-velocidadeG1)

}

tarefa LevInicial {
 
Esperar(500)
 
TravarMotor("MotorgarraD2", falso)
 
TravarMotor("MotorgarraE2", falso)
 
TravarMotor("MotorgarraM2", falso)
 
LevantarGarra()
 
Esperar(3000)
 
EnGarra()
 
Esperar(400)
 
PararGarra()
 
Esperar(100)
 
EnGarra()
 
Esperar(2000)
 
PararGarra()
 
}
 
tarefa LevCap {
 
LevantarGarra()
 
Esperar(1500)
 
TravarMotor("MotorgarraD2", verdadeiro)
 
TravarMotor("MotorgarraE2", verdadeiro)
 
TravarMotor("MotorgarraM2", verdadeiro)
 
FecharGarra()
 
PararGarra()
 
}
 
tarefa PegarVitima {
 
Esperar(100)
 
AbaixarGarra()
 
Esperar(400)
 
DesGarra()
 
Esperar(100)
 
PararGarra()
 
Esperar(10)
 
AbrirGarra()
 
Esperar(100)

AbaixarGarra()
 
Esperar(3420)
 
TravarMotor("MotorgarraD2", verdadeiro)
 
TravarMotor("MotorgarraE2", verdadeiro)
 
TravarMotor("MotorgarraE2", verdadeiro)
 
Esperar(100) 
DesGarra()
 
Esperar(800)

PararGarra()
Esperar(100)
 
FecharGarra()
 
LevCap()
 
}
 
tarefa IgnorarVitima {
 
Esperar(10)
 
LevInicial()
 
FecharGarra()
 
}
 
# Esta tarefa faz o robô Seguir Linha

tarefa SeguirLinha {

sensorD2 = Luz("sensorD2")-150

sensorE2 = Luz("sensorE2")-150

diferenca = (sensorD2 - sensorE2)*angulo

Motor("motorDfrente", velocidade+diferenca)

Motor("motorDmeio", velocidade+diferenca)

Motor("motorEfrente", velocidade-diferenca)

Motor("motorEmeio", velocidade-diferenca)

}

# Esta tarefa faz o robô Andar para Frente

tarefa AndarFrente {

Motor("motorDfrente", velocidade)

Motor("motorDmeio", velocidade)

Motor("motorEfrente", velocidade)

Motor("motorEmeio", velocidade)

}

# Esta tarefa faz o robô Andar para Frente com uma velocidade maior

tarefa AndarFrente2 {

Motor("motorDfrente", velocidade2)

Motor("motorDmeio", velocidade2)

Motor("motorEfrente", velocidade2)

Motor("motorEmeio", velocidade2)

}

tarefa VelocidadeL {

Motor("motorDfrente", 30)

Motor("motorDmeio", 30)

Motor("motorEfrente", 30)

Motor("motorEmeio", 30)

}

# Esta tarefa faz o robô Andar para Tras

tarefa AndarTras {

Motor("motorDfrente", 0-(100))

Motor("motorDmeio", 0-(100))

Motor("motorEfrente", 0-(100))

Motor("motorEmeio", 0-(100))

}

# Esta tarefa faz o robô Parar

tarefa Parar {

TravarMotor("motorDfrente", verdadeiro)

TravarMotor("motorDmeio", verdadeiro)

TravarMotor("motorEfrente", verdadeiro)

TravarMotor("motorEmeio", verdadeiro)

}
 
tarefa DeixarVitima {
 
Parar()
 
Esperar(10)
 
AbaixarGarra()
 
Esperar(200)
 
TravarMotor("MotorgarraD2", verdadeiro)
 
TravarMotor("MotorgarraE2", verdadeiro)
 
TravarMotor("MotorgarraE2", verdadeiro)
 
AbrirGarra()
 
Esperar(100)
 
AbrirConsole()
 
Esperar(10)
 
}
 
# Esta tarefa faz o robô virar para a Direita em uma intercessão marcada

tarefa InterDireita {

Motor("motorDfrente",0-(70))

Motor("motorDmeio", 0-(70))

Motor("motorEfrente",250)

Motor("motorEmeio", 250)

}

# Esta tarefa faz o robô virar para a Esquerda em uma intercessão marcada

tarefa InterEsquerda {

Motor("motorDfrente",250)

Motor("motorDmeio", 250)

Motor("motorEfrente",0-(100))

Motor("motorEmeio", 0-(100))

}

# Esta tarefa faz o robô Virar para a Direita

tarefa VirarDireita {

Motor("motorDfrente",0-(100))

Motor("motorDmeio", 0-(100))

Motor("motorEfrente",100)

Motor("motorEmeio", 100)

}

# Esta tarefa faz o robô virar para a esquerda

tarefa VirarEsquerda {

Motor("motorDfrente",260)

Motor("motorDmeio", 260)

Motor("motorEfrente",0-(220))

Motor("motorEmeio", 0-(220))

}

# Esta tarefa faz o robô virar para a Esquerda em 90°

tarefa Esquerda90 {

Motor("motorDfrente",250)

Motor("motorDmeio",250)

Motor("motorEfrente",0-250)

Motor("motorEmeio",0-250)

}

# Tarefa para virar para a direita no obstáculo

tarefa VirarDdesvio {

Motor("motorDfrente",0-250)

Motor("motorDmeio",0-250)

Motor("motorEfrente",250)

Motor("motorEmeio",250)

}

# Tarefa para virar à esquerda no obstáculo

tarefa VirarEdesvio {

Motor("motorDfrente",200)

Motor("motorDmeio",200)

Motor("motorEfrente",0-250)

Motor("motorEmeio",0-250)

}
 
tarefa CurvaESala {
 
Motor("motorDfrente",150)

Motor("motorDmeio", 150)

Motor("motorEfrente",0-(67))

Motor("motorEmeio", 0-(67))
 
}
 
tarefa CurvaDSala {
 
Motor("motorDfrente",0-(67))

Motor("motorDmeio", 0-(67))

Motor("motorEfrente",150)

Motor("motorEmeio", 150)
 
}
 
# Tarefa para desviar de um obstáculo

tarefa DesvioObstaculo {

Motor("motorDfrente",40)

Motor("motorDmeio",40)

Motor("motorEfrente",250)

Motor("motorEmeio",250)

}
 
# Tarefa do código

tarefa CodigoCompleto {

# Faz o robô passar direto numa intercessão caso a linha preta apareça antes do verde

se(CorVermelho("sensorD2") < 10 e

CorVerde("sensorD2") < 10 e

CorAzul("sensorD2") < 10 e

CorVermelho("sensorM2") < 10 e

CorVerde("sensorM2") < 10 e

CorAzul("sensorM2") < 10 e

CorVermelho("sensorE2") < 10 e

CorVerde("sensorE2") < 10 e

CorAzul("sensorE2") < 10) entao {

Esperar(1)

AndarFrente()

Esperar(2500)

SeguirLinha()

}

# Faz o robô executar um beco sem saída

se(CorVermelho("sensorE2") > 10 e

CorVermelho("sensorE2") < 55 e

CorVerde("sensorE2") > 60 e

CorAzul("sensorE2") > 30 e

CorAzul("sensorE2") < 90 e

CorVermelho("sensorD2") > 10 e

CorVermelho("sensorD2") < 55 e

CorVerde("sensorD2") > 60 e

CorAzul("sensorD2") > 30 e

CorAzul("sensorD2") < 90 ou

CorVermelho("sensorD2") > 40 e

CorVermelho("sensorD2") < 90 e

CorVerde("sensorD2") > 90 e

CorAzul("sensorD2") > 75 e

CorAzul("sensorD2") < 130 e

CorVermelho("sensorE2") > 10 e

CorVermelho("sensorE2") < 55 e

CorVerde("sensorE2") > 60 e

CorAzul("sensorE2") > 30 e

CorAzul("sensorE2") < 90 ou

CorVermelho("sensorE2") > 40 e

CorVermelho("sensorE2") < 90 e

CorVerde("sensorE2") > 90 e

CorAzul("sensorE2") > 75 e

CorAzul("sensorE2") < 130 e

CorVermelho("sensorE2") > 23 e

CorVermelho("sensorD2") > 23 e

CorVermelho("sensorD2") > 10 e

CorVermelho("sensorD2") < 55 e

CorVerde("sensorD2") > 60 e

CorAzul("sensorD2") > 30 e

CorAzul("sensorD2") < 90 ou

Cor("sensorD2") == "Verde" e

Cor("sensorE2") == "Verde") entao {

Esperar(1)

AbrirConsole()

Escrever("Beco Sem saída")

Esquerda90()

Esperar(3000)

SeguirLinha()

}

# Faz o robô virar numa intercessão marcada para a direita

se(CorVermelho("sensorD2") > 10 e

CorVermelho("sensorD2") < 40 e

CorVerde("sensorD2") > 60 e

CorAzul("sensorD2") > 30 e

CorAzul("sensorD2") < 70 ou

CorVermelho("sensorD2") > 40 e

CorVermelho("sensorD2") < 90 e

CorVerde("sensorD2") > 90 e

CorAzul("sensorD2") > 70 e

CorAzul("sensorD2") < 100 ou

CorVermelho("sensorD2") > 10 e

CorVermelho("sensorD2") < 50 e

CorVermelho("sensorD2") > 23 e

CorVerde("sensorD2") > 90 e

CorAzul("sensorD2") > 30 e

CorAzul("sensorD2") < 70) entao {

Esperar(1)

AbrirConsole()

Escrever("Intercessão Direita")

InterDireita()

Esperar(1700)

SeguirLinha()

}

# Faz o robô virar numa intercessão marcada para a esquerda

se(CorVermelho("sensorE2") > 10 e

CorVermelho("sensorE2") < 40 e

CorVerde("sensorE2") > 60 e

CorAzul("sensorE2") > 30 e

CorAzul("sensorE2") < 70 ou

CorVermelho("sensorE2") > 40 e

CorVermelho("sensorE2") < 90 e

CorVerde("sensorE2") > 90 e

CorAzul("sensorE2") > 75 e

CorAzul("sensorE2") < 100 ou

CorVermelho("sensorE2") > 10 e

CorVermelho("sensorE2") < 50 e

CorVermelho("sensorE2") > 23 e

CorVerde("sensorE2") > 90 e

CorAzul("sensorE2") > 30 e

CorAzul("sensorE2") < 70) entao {

Esperar(1)

AbrirConsole()

Escrever("Intercessão Esquerda")

InterEsquerda()

Esperar(1700)

SeguirLinha()

}

# Desvio de obstáculo

se(Ultra("sensorUltra")> 0 e Ultra("sensorUltra")< 1 e Inclinacao() < 2 ou Inclinacao() > 330 e Ultra("sensorUltra")> 0 e Ultra("sensorUltra")< 1) entao {

AndarTras()

Esperar(500)

AbrirConsole()

Escrever("Desvio Obstáculo")

VirarEdesvio()

Esperar(1500)

AndarFrente2()

Esperar(700)

enquanto(Cor("sensorD2")=="Branco" ou Cor("sensorE2")=="Branco") farei {

DesvioObstaculo()

se(Cor("sensorD2")=="Preto" ou Cor("sensorE2")=="Preto") entao {

Esperar(350)

VirarEsquerda()

Esperar(1000)

SeguirLinha()

Interromper()

}

}

}

}

inicio

# O esperar faz o sbotics evitar erros

Esperar(450)

se(verdadeiro) entao {

# Faz a garra levantar para evitar problemas com o peso

LevInicial()

}

# Destrava os motores inferiores do robô

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

# Faz o robô Seguir Linha

Esperar(150)

enquanto(verdadeiro) farei {

SeguirLinha()

# Serve para o robô seguir linha e passar por gaps com uma maior precisão

se(Cor("sensorD2")=="Branco" e

Cor("sensorE2")=="Branco") entao {

AndarFrente()

}

senao se(Cor("sensorD2")=="Branco" e

Cor("sensorE2")=="Branco" e

Inclinacao() > 5 e Inclinacao() < 30) entao {

VelocidadeL()

}

se(verdadeiro) entao {

CodigoCompleto()

}

# Faz o robô entrar e sair da área de resgate

se(CorVermelho("sensorM2") > 70  e

CorVermelho("sensorM2") < 85 e

CorAzul("sensorD2") > 90 e

CorAzul("sensorD2") < 105 e

CorVerde("sensorE2") < 110 e

CorVerde("sensorE2") > 70) entao {

AbrirConsole()

Escrever("Achei a sala de resgate!!")

Parar()

Esperar(2000)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)AndarFrente2()

Esperar(10500)

Parar()

se(Cor("sensorF2") == "Verde" ou Cor("sensorF2") == "Preto" ) entao {

AbrirConsole()

Escrever("VERDE, está no lado superior esquerdo, está decorado para resgate das vítimas")

}

senao {

Esperar(1000)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterDireita()

Esperar(2600)

Parar()

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarFrente2()

Esperar(8200)

Parar()

se(Cor("sensorF2") == "Verde" ou Cor("sensorF2") == "Preto") entao {

Parar()

AbrirConsole()

Escrever("VERDE, está no lado superior direito, está decorado para resgate das vítimas")

}

senao {

Esperar(1000)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarTras()

Esperar(3000)

Parar()

Esperar(1000)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterDireita()

Esperar(3000)

Parar()

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarFrente2()

Esperar(8500)

Parar()

se(Cor("sensorF2") == "Verde" ou Cor("sensorF2") == "Preto") entao {

Parar()

AbrirConsole()

Escrever("VERDE, está no lado inferior direito, está decorado para resgate das vítimas")

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarTras()

Esperar(3000)

Parar()

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)
 
Esperar(100)
 
enquanto(Ultra("SensorUltraT") > 10 ou Ultra("SensorUltraT") < 0 ) farei {

AbrirConsole()

Escrever("Procurando vítimas")

CurvaESala()

}

se(Ultra("SensorUltraT") < 10 e Ultra("SensorUltraT") > 0) entao {

Parar()	
 
Esperar(100)
 
TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)Esperar(100)
 
}


enquanto(Ultra("SensorUltraT") > 1) farei {

AbrirConsole()

Escrever("Indo atrás da vítima")


AndarTras()

}

se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0-1

) entao {

Parar()

}

se(CorVerde("SensorCabeca") > 1) entao {

PegarVitima()Esperar(1000)
se(Cor("SG1") == "Preto" ou Cor("SG2") == "Preto" ou Cor("SG3") == "Preto") entao {TravarMotor("motorDfrente", falso)
TravarMotor("motorDmeio", falso)
TravarMotor("motorEfrente", falso)
TravarMotor("motorEmeio", falso)
Esperar(100)AbrirConsole()Escrever("MORTA")Esperar(100)InterEsquerda()Esperar(2500)DeixarVitima()Esperar(100)Parar()Esperar(100)LevantarGarra()Esperar(1000)TravarMotor("motorDfrente", falso)
TravarMotor("motorDmeio", falso)
TravarMotor("motorEfrente", falso)
TravarMotor("motorEmeio", falso)InterDireita()Esperar(2500)Parar()Esperar(100)TravarMotor("motorDfrente", falso)
TravarMotor("motorDmeio", falso)
TravarMotor("motorEfrente", falso)
TravarMotor("motorEmeio", falso)Esperar(100)
enquanto(Ultra("SensorUltraT") > 15 ou Ultra("SensorUltraT") < 0) farei {

AbrirConsole()

Escrever("Procurando vítimas")

CurvaESala()

}

se(Ultra("SensorUltraT") < 15 e Ultra("SensorUltraT") > 0) entao {

Parar()
 
}


enquanto(Ultra("SensorUltraT") > 1 ou Ultra("SensorUltraT") < 0 ) farei {

AbrirConsole()

Escrever("Indo atrás da vítima")

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarTras()

}

se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0

) entao {

Parar()

}

se(CorVerde("SensorCabeca") > 1) entao {

PegarVitima()
 
InterEsquerda()
 
Esperar(800)
 
Parar()
 
Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()
 
Escrever("Giro 180")
 
Esperar(3490)
 
Parar() ## Giro180

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(100)

enquanto(Ultra("SensorUltraT") > 1 ou Ultra("SensorUltraT") < 0 ) farei {

AbrirConsole()

Escrever("Indo até a área de resgate verde vitima 2")

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(100)

AndarTras()

}

se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0 ) entao {

DeixarVitima()
 
AbrirConsole()
 
Esperar(10)
 
Escrever("Deixei a segunda vítima viva!")

LevInicial()

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(10)

InterDireita()

Esperar(1800)Parar()
 
Esperar(1000)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)
 
AndarFrente2()


Esperar(6000)

Parar()

se (CorVermelho("sensorF2") > 170 ou CorAzul("sensorF2") > 23) entao {

Parar()

AbrirConsole()

Escrever("VERMELHO, está no lado superior direito, está decorado para resgate das vítimas")
 
TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)
 
Esperar(100)
 
Motor("motorDfrente", 0-velocidade2)
 
Motor("motorDmeio", 0-velocidade2)
 
Motor("motorEfrente", 0-velocidade2)
 
Motor("motorEmeio", 0-velocidade2)
 
Escrever("67")
 
Esperar(1800)
 
Parar()
 
Esperar(100)
 
TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)
 
Esperar(10)

InterDireita()

Esperar(600)
Parar()
Esperar(100)
TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)
Esperar(10)
enquanto(Ultra("SensorUltraT") > 10 ou Ultra("SensorUltraT")<0)farei {

AbrirConsole()

Escrever("Procurando vítima morta")

CurvaDSala()

} 

se(Ultra("SensorUltraT") > 10 ou Ultra("SensorUltraT") !=0-1) entao {Escrever("ACHEI A VERM")Parar()}

Esperar(100)

enquanto(Ultra("SensorUltraT") > 1 ou Ultra("SensorUltraT") < 0 ) farei { 

AbrirConsole()

Escrever("Indo atrás da vítima")

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarTras()

}
 
se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0

) entao { 

Parar()

}

se(CorVerde("SensorCabeca") > 1) entao {

PegarVitima()

InterEsquerda()

Esperar(800)

Parar()

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Escrever("Giro 180")

Esperar(3650)

Parar() ## Giro180 

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(100)

enquanto(Ultra("SensorUltraT") > 1 ou Ultra("SensorUltraT") < 0 ) farei {

AbrirConsole()

Escrever("Indo até a área de resgate vermelha")

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(100)

AndarTras()

}

se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0 ) entao {

DeixarVitima()
 
AbrirConsole()

Esperar(10)

Escrever("Deixei a vítima morta!")

Esperar(100)

FecharGarra()

Esperar(100)

LevInicial()

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(10)

InterEsquerda()

Esperar(5000)

Parar()

}
}
 Esperar(100)
TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Escrever("Giro 180")

Esperar(3490)
 
Parar() ## Giro180

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(100)

enquanto(Ultra("SensorUltraT") > 1 ou Ultra("SensorUltraT") < 0 ) farei {

AbrirConsole()

Escrever("Indo até a área de resgate verde vitima 1")

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(100)

AndarTras()

}

se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0 ) entao {

DeixarVitima()
 
AbrirConsole()

Esperar(10)

Escrever("Deixei a vítima viva!")

LevInicial()

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(5000)

Parar()

}

Parar()

Esperar(100)


}

}

FecharGarra()

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

enquanto(Ultra("SensorUltraT") > 15 ou Ultra("SensorUltraT") < 0) farei {

AbrirConsole()

Escrever("Procurando vítimas")

CurvaESala()

}

se(Ultra("SensorUltraT") < 15 e Ultra("SensorUltraT") > 0) entao {

Parar()
 
}


enquanto(Ultra("SensorUltraT") > 1 ou Ultra("SensorUltraT") < 0 ) farei {

AbrirConsole()

Escrever("Indo atrás da vítima")

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarTras()

}

se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0

) entao {

Parar()

}

se(CorVerde("SensorCabeca") > 1) entao {

PegarVitima()
 
InterEsquerda()
 
Esperar(800)
 
Parar()
 
Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()
 
Escrever("Giro 180")
 
Esperar(3490)
 
Parar() ## Giro180

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(100)

enquanto(Ultra("SensorUltraT") > 1 ou Ultra("SensorUltraT") < 0 ) farei {

AbrirConsole()

Escrever("Indo até a área de resgate verde vitima 2")

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(100)

AndarTras()

}

se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0 ) entao {

DeixarVitima()
 
AbrirConsole()
 
Esperar(10)
 
Escrever("Deixei a segunda vítima viva!")

LevInicial()

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(10)

InterDireita()

Esperar(1800)Parar()
 
Esperar(1000)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)
 
AndarFrente2()


Esperar(6000)

Parar()

se (CorVermelho("sensorF2") > 170 ou CorAzul("sensorF2") > 23) entao {

Parar()

AbrirConsole()

Escrever("VERMELHO, está no lado superior direito, está decorado para resgate das vítimas")
 
TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)
 
Esperar(100)
 
Motor("motorDfrente", 0-velocidade2)
 
Motor("motorDmeio", 0-velocidade2)
 
Motor("motorEfrente", 0-velocidade2)
 
Motor("motorEmeio", 0-velocidade2)
 
Escrever("67")
 
Esperar(1800)
 
Parar()
 
Esperar(100)
 
TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)
 
Esperar(10)

InterDireita()

Esperar(600)
Parar()
Esperar(100)
TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)
Esperar(10)
enquanto(Ultra("SensorUltraT") > 10 ou Ultra("SensorUltraT")<0)farei {

AbrirConsole()

Escrever("Procurando vítima morta")

CurvaDSala()

} 

se(Ultra("SensorUltraT") > 10 ou Ultra("SensorUltraT") !=0-1) entao {Escrever("ACHEI A VERM")Parar()}

Esperar(100)

enquanto(Ultra("SensorUltraT") > 1 ou Ultra("SensorUltraT") < 0 ) farei { 

AbrirConsole()

Escrever("Indo atrás da vítima")

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarTras()

}
 
se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0

) entao { 

Parar()

}

se(CorVerde("SensorCabeca") > 1) entao {

PegarVitima()

InterEsquerda()

Esperar(800)

Parar()

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Escrever("Giro 180")

Esperar(3650)

Parar() ## Giro180 

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(100)

enquanto(Ultra("SensorUltraT") > 1 ou Ultra("SensorUltraT") < 0 ) farei {

AbrirConsole()

Escrever("Indo até a área de resgate vermelha")

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(100)

AndarTras()

}

se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0 ) entao {

DeixarVitima()
 
AbrirConsole()

Esperar(10)

Escrever("Deixei a vítima morta!")

Esperar(100)

FecharGarra()

Esperar(100)

LevInicial()

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

Esperar(10)

InterEsquerda()

Esperar(5000)

Parar()

}


## IDENTIFICAR AS VITIMAS
 
# Se a saída estiver em outro posicionamento


# Faz o robô parar quando chega na linha vermelha

se(CorVermelho("sensorE2") > 170 e

CorVermelho("sensorE2") < 200 e

CorVerde("sensorE2") > 10 e

CorVerde("sensorE2") < 30 e

CorAzul("sensorE2") > 15 e

CorAzul("sensorE2") < 30 e

CorVermelho("sensorM2") > 170 e

CorVermelho("sensorM2") < 200 e

CorVerde("sensorM2") > 10 e

CorVerde("sensorM2") < 30 e

CorAzul("sensorM2") > 15 e

CorAzul("sensorM2") < 30 e

CorVermelho("sensorD2") > 170 e

CorVermelho("sensorD2") < 200 e

CorVerde("sensorD2") > 10 e

CorVerde("sensorD2") < 30 e

CorAzul("sensorD2") > 15 e

CorAzul("sensorD2") < 30) entao {

Esperar(1000)

AbrirConsole()

Escrever("Fim da Arena")

Parar()

}

}}}}}}}}}}}}

fim