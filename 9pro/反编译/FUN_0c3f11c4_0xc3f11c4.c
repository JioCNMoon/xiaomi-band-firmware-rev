// FUN_0c3f11c4 @ 0xc3f11c4  (thumb)

undefined4 FUN_0c3f11c4(float *param_1,float *param_2,int param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_3 != 0) {
    uVar6 = 0;
    pfVar2 = param_1 + param_3;
    do {
      fVar3 = *param_1;
      param_1 = param_1 + 1;
      fVar4 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = FUN_0c486028(fVar3 * fVar4);
      uVar6 = FUN_0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
    } while (param_1 != pfVar2);
    uVar1 = FUN_0c4866c8();
    return uVar1;
  }
  return 0;
}


