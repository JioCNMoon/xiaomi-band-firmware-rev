// FUN_0c2cb0cc @ 0xc2cb0cc  (thumb)

undefined4 FUN_0c2cb0cc(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  iVar1 = FUN_0c437c80();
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


