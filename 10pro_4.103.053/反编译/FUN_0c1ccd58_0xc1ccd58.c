// FUN_0c1ccd58 @ 0xc1ccd58  (thumb)

undefined4 FUN_0c1ccd58(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_2c [2];
  
  if (iRam200fde78 == 0) {
    aiStack_2c[0] = iRam200fde78;
    iVar1 = FUN_0c379874(0,0x200fde78,aiStack_2c);
    if (iVar1 == 0) {
      if (aiStack_2c[0] < 1) {
LAB_0c1ccde4:
        FUN_0c379954(iRam200fde78);
      }
      else {
        iVar1 = 0;
        iVar2 = 0;
        do {
          while( true ) {
            FUN_0ca4688c(0x2cbc57dc,iVar1);
            iVar3 = iRam200fde78 + iVar2;
            if (iVar3 == 0) break;
            FUN_0ca4688c(0x2cbc5730,*(undefined4 *)(iRam200fde78 + iVar2));
            FUN_0ca4688c(0x2cbc573c,iVar3 + 0x44);
            FUN_0ca4688c(0x2cbc5748,iVar3 + 4);
            FUN_0ca4688c(0x2cbc5754,*(undefined4 *)(iVar3 + 0x58));
            FUN_0ca4688c(0x2cbc5770,*(undefined4 *)(iVar3 + 0x5c));
            iVar1 = iVar1 + 1;
            iVar2 = iVar2 + 100;
            if (aiStack_2c[0] <= iVar1) goto LAB_0c1ccde4;
          }
          iVar1 = iVar1 + 1;
          iVar2 = iVar2 + 100;
        } while (iVar1 < aiStack_2c[0]);
        FUN_0c379954(iRam200fde78);
      }
      iRam200fde78 = 0;
      return 0;
    }
    FUN_0ca4688c(0x2cbc5814,iVar1);
  }
  else {
    FUN_0ca46bb8(0x2cbc57f0);
  }
  return 0;
}


