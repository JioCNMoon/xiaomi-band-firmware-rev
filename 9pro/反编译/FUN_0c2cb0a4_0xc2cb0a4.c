// FUN_0c2cb0a4 @ 0xc2cb0a4  (thumb)

undefined4 FUN_0c2cb0a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  FUN_0c06b0e8(param_1,param_2,0x2c6526b4);
  iVar1 = FUN_0c064ea8(0x2c6db608,0x2c6db7c2);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcac6);
    return 0xffffffff;
  }
  FUN_0c06a1e0();
  iVar1 = FUN_0c437c80(unaff_r7 + 4);
  if (iVar1 < 0) {
LAB_0c2cb0d6:
    uVar2 = 0x2c68ae73;
LAB_0c2cb112:
    FUN_0c06b0e8(3,uVar2,0x2c6526b4,0x2c6dcac6);
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(unaff_r7 + 4) == 0) {
      FUN_0c06b0e8(6,0x2c6db7c6,0x2c6526b4,0x2c6dcac6);
      iVar1 = proxy_request();
      *(int *)(unaff_r7 + 4) = iVar1;
      if (iVar1 == 0) {
        uVar2 = 0x2c63b1de;
        goto LAB_0c2cb112;
      }
      uVar2 = event_data_sync(0,0);
      FUN_0c477c12(iVar1,0x2c6daebf,uVar2);
      iVar1 = FUN_0c2ca898(iVar1);
      if (iVar1 < 0) goto LAB_0c2cb0d6;
    }
    uVar2 = 0;
  }
  if (*(int *)(unaff_r7 + 4) != 0) {
    FUN_0c0834a4();
  }
  return uVar2;
}


