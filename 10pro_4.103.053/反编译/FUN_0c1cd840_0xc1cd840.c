// FUN_0c1cd840 @ 0xc1cd840  (thumb)

undefined4 FUN_0c1cd840(void)

{
  int iVar1;
  int iVar2;
  int iStack_28;
  int aiStack_24 [2];
  
  FUN_0c1cca78(0x2cbc5e40);
  iStack_28 = 0;
  aiStack_24[0] = 0;
  iVar1 = FUN_0c37ad3c(&iStack_28,aiStack_24);
  if (iVar1 == 0) {
    FUN_0ca4688c(0x2cbc5e60,aiStack_24[0]);
    if (0 < aiStack_24[0]) {
      iVar1 = 0;
      iVar2 = 0;
      do {
        FUN_0ca4688c(0x2cc85c38,iVar2);
        FUN_0ca4688c(0x2cbc5e74,iStack_28 + iVar1 + 0x44);
        FUN_0ca4688c(0x2cbc5e84,iStack_28 + iVar1 + 4);
        FUN_0ca4688c(0x2cbc5e98,*(undefined4 *)(iStack_28 + iVar1));
        FUN_0ca4688c(0x2cbc5eac,*(undefined4 *)(iStack_28 + iVar1 + 0x50));
        FUN_0ca4688c(0x2cbc5ecc,*(undefined4 *)(iStack_28 + iVar1 + 0x54));
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x58;
      } while (iVar2 < aiStack_24[0]);
    }
  }
  else {
    FUN_0ca46bb8(0x2cbc5ee8);
  }
  if (iStack_28 != 0) {
    FUN_0ca57f88();
  }
  return 0;
}


