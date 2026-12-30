// FUN_0c79d228 @ 0xc79d228  (thumb)

float FUN_0c79d228(float param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 8) {
    uVar4 = FUN_0c67ddfc((param_1 - 1.0) * (param_1 - 1.0));
    uVar2 = FUN_0c67db3c(0,0x3ff00000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar4 = FUN_0c681464(uVar2);
    fVar3 = (float)FUN_0c67e49c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    return fVar3;
  }
  if (sVar1 != 9) {
    if (sVar1 == 7) {
      uVar4 = FUN_0c67ddfc(param_1 * param_1);
      uVar2 = FUN_0c67db3c(0,0x3ff00000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      uVar4 = FUN_0c681464(uVar2);
      FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff00000);
      fVar3 = (float)FUN_0c67e49c();
      return -fVar3;
    }
    return 1.0;
  }
  param_1 = param_1 + param_1;
  if (-1 < (int)((uint)(param_1 < 1.0) << 0x1f)) {
    uVar4 = FUN_0c67ddfc((param_1 - 2.0) * (param_1 - 2.0));
    uVar2 = FUN_0c67db3c(0,0x3ff00000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar4 = FUN_0c681464(uVar2);
    uVar4 = fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff00000);
    _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
    fVar3 = (float)FUN_0c67e49c();
    return fVar3;
  }
  uVar4 = FUN_0c67ddfc(param_1 * param_1);
  uVar2 = FUN_0c67db3c(0,0x3ff00000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar4 = FUN_0c681464(uVar2);
  uVar4 = FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff00000);
  _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0xbfe00000);
  fVar3 = (float)FUN_0c67e49c();
  return fVar3;
}


