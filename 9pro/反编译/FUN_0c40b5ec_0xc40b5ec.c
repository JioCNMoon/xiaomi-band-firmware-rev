// FUN_0c40b5ec @ 0xc40b5ec  (thumb)

float FUN_0c40b5ec(float param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 in_r3;
  undefined8 uVar3;
  
  if (param_1 < 0.0 == NAN(param_1)) {
    uVar1 = func_0x0c486028(-param_1);
    uVar3 = func_0x0c489108(uVar1);
    uVar3 = func_0x0c485d6c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000,in_r3);
    func_0x0c48632c(0,0x3ff00000,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    fVar2 = (float)func_0x0c4866c8();
  }
  else {
    uVar1 = func_0x0c486028();
    uVar3 = func_0x0c489108(uVar1);
    fVar2 = (float)func_0x0c4866c8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    fVar2 = fVar2 / (fVar2 + 1.0);
  }
  return fVar2;
}


