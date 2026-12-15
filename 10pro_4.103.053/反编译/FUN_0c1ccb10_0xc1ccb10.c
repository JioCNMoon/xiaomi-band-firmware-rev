// FUN_0c1ccb10 @ 0xc1ccb10  (thumb)

undefined4 FUN_0c1ccb10(int param_1,undefined4 *param_2)

{
  int iVar1;
  int aiStack_1c [2];
  
  if ((param_1 == 1) && (*(char *)*param_2 != '\0')) {
    aiStack_1c[0] = 0;
    iVar1 = FUN_0c3799b8(0,(char *)*param_2,0x200fde74,aiStack_1c);
    if (iVar1 == 0) {
      FUN_0ca4688c(0x2cbc5680,*param_2);
      FUN_0ca46bb8(0x2cbc5694);
      if (0 < aiStack_1c[0]) {
        iVar1 = 0;
        do {
          FUN_0ca4688c(0x2cbc56a0,*(undefined4 *)(iRam200fde74 + iVar1 * 4));
          iVar1 = iVar1 + 1;
        } while (iVar1 < aiStack_1c[0]);
      }
      FUN_0ca46bb8(0x2cbc56ac);
    }
    else {
      FUN_0ca4688c(0x2cbc5660,iVar1);
    }
    return 0;
  }
  FUN_0ca46bb8(0x2cbc5648);
  return 0xffffffff;
}


