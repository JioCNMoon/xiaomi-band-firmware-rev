//  @ 0xc352760  (thumb)

float FUN_0c352760(float param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 8) {
    uVar4 = func_0x0c486028((param_1 - 1.0) * (param_1 - 1.0));
    uVar2 = func_0x0c485d68(0,0x3ff00000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar4 = func_0x0c489214(uVar2);
  }
  else {
    if (sVar1 != 9) {
      if (sVar1 == 7) {
        uVar4 = func_0x0c486028(param_1 * param_1);
        uVar2 = func_0x0c485d68(0,0x3ff00000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
        uVar4 = func_0x0c489214(uVar2);
        func_0x0c485d68((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff00000);
        fVar3 = (float)func_0x0c4866c8();
        return -fVar3;
      }
      return 1.0;
    }
    param_1 = param_1 + param_1;
    if ((int)((uint)(param_1 < 1.0) << 0x1f) < 0) {
      uVar4 = func_0x0c486028(param_1 * param_1);
      uVar2 = func_0x0c485d68(0,0x3ff00000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      uVar4 = func_0x0c489214(uVar2);
      uVar4 = func_0x0c485d68((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff00000);
      uVar2 = 0xbfe00000;
    }
    else {
      uVar4 = func_0x0c486028((param_1 - 2.0) * (param_1 - 2.0));
      uVar2 = func_0x0c485d68(0,0x3ff00000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      uVar4 = func_0x0c489214(uVar2);
      uVar4 = func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff00000);
      uVar2 = 0x3fe00000;
    }
    uVar4 = func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,uVar2);
  }
  fVar3 = (float)func_0x0c4866c8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  return fVar3;
}


