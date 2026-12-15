// FUN_0c1ccc50 @ 0xc1ccc50  (thumb)

undefined4 FUN_0c1ccc50(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_2c [2];
  
  if ((param_1 == 1) && (*(char *)*param_2 != '\0')) {
    uVar1 = FUN_0ca48520((char *)*param_2,0,0x10);
    aiStack_2c[0] = 0;
    iVar2 = FUN_0c379794(0,uVar1,0,0x200fde78,aiStack_2c);
    if (iVar2 == 0) {
      FUN_0ca4688c(0x2cbc57c4,uVar1);
      if (0 < aiStack_2c[0]) {
        iVar2 = 0;
        iVar3 = 0;
        do {
          while( true ) {
            FUN_0ca4688c(0x2cbc57dc,iVar2);
            iVar4 = iRam200fde78 + iVar3;
            if (iVar4 == 0) break;
            FUN_0ca4688c(0x2cbc5730,*(undefined4 *)(iRam200fde78 + iVar3));
            FUN_0ca4688c(0x2cbc573c,iVar4 + 0x44);
            FUN_0ca4688c(0x2cbc5748,iVar4 + 4);
            FUN_0ca4688c(0x2cbc5754,*(undefined4 *)(iVar4 + 0x58));
            FUN_0ca4688c(0x2cbc5770,*(undefined4 *)(iVar4 + 0x5c));
            iVar2 = iVar2 + 1;
            iVar3 = iVar3 + 100;
            if (aiStack_2c[0] <= iVar2) goto LAB_0c1cccec;
          }
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 100;
        } while (iVar2 < aiStack_2c[0]);
      }
LAB_0c1cccec:
      FUN_0c379954(iRam200fde78);
      iRam200fde78 = 0;
    }
    else {
      FUN_0ca4688c(0x2cbc57a4,iVar2);
    }
    uVar1 = 0;
  }
  else {
    FUN_0ca46bb8(0x2cbc578c);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


