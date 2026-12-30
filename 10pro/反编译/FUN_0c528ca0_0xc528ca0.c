// FUN_0c528ca0 @ 0xc528ca0  (thumb)

float FUN_0c528ca0(void)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c345420();
  if (iVar1 == 0) {
    fVar2 = (float)FUN_0c31bcfc();
    if (iRam20119098 == 1) {
      uVar3 = FUN_0c67ddfc(fVar2);
      FUN_0c130d20(6,0x2cbc8b30,0x2cbae980,0x2cd2e37c,uVar3);
      uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x3d70a3d7,0x3febd70a);
      fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x400c0000);
      fVar2 = (float)FUN_0c67e49c();
    }
    uVar3 = FUN_0c67ddfc(fVar2);
    FUN_0c130d20(6,0x2cbc8b60,0x2cbae980,0x2cd2e37c,uVar3);
  }
  else {
    fVar2 = (float)(longlong)iRam200de724;
    if (iRam20119098 == 1) {
      uVar3 = FUN_0c67ddfc(fVar2);
      FUN_0c130d20(6,0x2cbc8ad4,0x2cbae980,0x2cd2e37c,uVar3);
      uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x3d70a3d7,0x3febd70a);
      fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x400c0000);
      fVar2 = (float)FUN_0c67e49c();
    }
    uVar3 = FUN_0c67ddfc(fVar2);
    FUN_0c130d20(6,0x2cbc8b04,0x2cbae980,0x2cd2e37c,uVar3);
  }
  fRam20118fd0 = fVar2;
  FUN_0c130d20(6,0x2cbc8b8c,0x2cbae980,0x2cd2e37c,uVar3,uVar3);
  fRam20119100 = fRam20118fd0;
  FUN_0c2297a0(uRam2011918c,0x201190f0,uRam2cd46470);
  return fVar2;
}


