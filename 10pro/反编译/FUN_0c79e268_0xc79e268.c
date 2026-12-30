// FUN_0c79e268 @ 0xc79e268  (thumb)

undefined4 FUN_0c79e268(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  sVar1 = *(short *)(param_1 + 0x10);
  if (sVar1 == 0x1d) {
    uVar3 = FUN_0c67ddfc();
    uVar2 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x54442d18,0x3ff921fb);
    uVar3 = FUN_0c6874a8(uVar2);
    uVar2 = FUN_0c67e49c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    return uVar2;
  }
  if (sVar1 != 0x1e) {
    if (sVar1 == 0x1c) {
      uVar3 = FUN_0c67ddfc();
      uVar2 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x54442d18,0x3ff921fb);
      uVar3 = FUN_0c682210(uVar2);
      FUN_0c67db3c(0,0x3ff00000,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      uVar2 = FUN_0c67e49c();
      return uVar2;
    }
    return 0x3f800000;
  }
  uVar3 = FUN_0c67ddfc();
  uVar2 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x54442d18,0x400921fb);
  uVar3 = FUN_0c682210(uVar2);
  uVar3 = FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000);
  _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0xbfe00000);
  uVar2 = FUN_0c67e49c();
  return uVar2;
}


