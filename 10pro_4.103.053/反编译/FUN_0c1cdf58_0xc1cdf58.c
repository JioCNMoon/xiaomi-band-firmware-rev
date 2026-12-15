// FUN_0c1cdf58 @ 0xc1cdf58  (thumb)

undefined4 FUN_0c1cdf58(void)

{
  int iVar1;
  int iVar2;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined1 auStack_74 [64];
  undefined1 auStack_34 [24];
  
  FUN_0c1cca78(0x2cbc5f0c);
  iVar1 = FUN_0c37aba8(&iStack_78);
  if (iVar1 == 0) {
    FUN_0ca46bb8(0x2cbc5f24);
    FUN_0ca4688c(0x2cbc5e74,auStack_34);
    FUN_0ca4688c(0x2cbc5e84,auStack_74);
    FUN_0ca4688c(0x2cbc5f34,iStack_78);
  }
  FUN_0ca46b9c(10);
  iStack_80 = 0;
  iStack_7c = 0;
  iVar1 = FUN_0c37ad3c(&iStack_80,&iStack_7c);
  if (iVar1 == 0) {
    FUN_0ca4688c(0x2cbc5e60,iStack_7c);
    if (0 < iStack_7c) {
      iVar1 = 0;
      iVar2 = 0;
      do {
        FUN_0ca4688c(0x2cc85c38,iVar2);
        FUN_0ca4688c(0x2cbc5e74,iStack_80 + iVar1 + 0x44);
        FUN_0ca4688c(0x2cbc5e84,iStack_80 + iVar1 + 4);
        FUN_0ca4688c(0x2cbc5e98,*(undefined4 *)(iStack_80 + iVar1));
        FUN_0ca4688c(0x2cbc5eac,*(undefined4 *)(iStack_80 + iVar1 + 0x50));
        FUN_0ca4688c(0x2cbc5ecc,*(undefined4 *)(iStack_80 + iVar1 + 0x54));
        iStack_78 = iStack_80 + iVar1 + 0x44;
        FUN_0c1cd960(1,&iStack_78);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x58;
      } while (iVar2 < iStack_7c);
    }
  }
  else {
    FUN_0ca46bb8(0x2cbc5ee8);
  }
  if (iStack_80 != 0) {
    FUN_0ca57f88();
  }
  return 0;
}


