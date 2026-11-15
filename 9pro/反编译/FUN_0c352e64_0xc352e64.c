//  @ 0xc352e64  (thumb)

float FUN_0c352e64(float param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 5) {
    fVar3 = (float)func_0x0c426078();
  }
  else if (sVar1 == 6) {
    if ((int)((uint)(param_1 < 0.5) << 0x1f) < 0) {
      fVar3 = (float)func_0x0c426078(-param_1 * 2.0 + 1.0);
      fVar3 = (1.0 - fVar3) * 0.5;
    }
    else {
      uVar4 = func_0x0c486028(param_1);
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uVar4 = func_0x0c485d6c((int)uVar4,uVar2,(int)uVar4,uVar2);
      func_0x0c485d68((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff00000);
      uVar2 = func_0x0c4866c8();
      uVar2 = func_0x0c426078(uVar2);
      uVar4 = func_0x0c486028(uVar2);
      uVar4 = func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
      func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
      fVar3 = (float)func_0x0c4866c8();
    }
  }
  else {
    fVar3 = 1.0;
    if (sVar1 == 4) {
      fVar3 = (float)func_0x0c426078(1.0 - param_1);
      fVar3 = 1.0 - fVar3;
    }
  }
  return fVar3;
}


