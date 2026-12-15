// FUN_0c9225a0 @ 0xc9225a0  (thumb)

int FUN_0c9225a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [2];
  
  iStack_2c = 0;
  iVar2 = FUN_0c922f34(param_1,&iStack_2c);
  iVar1 = iStack_2c;
  if (iVar2 < 0) {
    return iVar2;
  }
  iStack_28 = iVar2;
  if (param_3 != 3) {
    if (iVar2 < 0x2a) {
      uVar3 = 0x2ccdcfc0;
      goto LAB_0c92279a;
    }
    uVar5 = (uint)*(byte *)(iStack_2c + 0x29);
    uVar6 = uVar5;
    FUN_0ca4ef40(6,0,0x2ccdcfe4,0x2cc91b88,0x2ce09488,uVar5);
    if (uVar5 == 7) {
      if (0x22d < iStack_28) {
        pcVar4 = (code *)&UNK_0c922b31;
LAB_0c922620:
        (*pcVar4)(iStack_2c,&iStack_28,param_2);
LAB_0c922602:
        FUN_0c92304c(iStack_2c);
        return iStack_28;
      }
      iVar2 = FUN_0ca58054(0x22e);
      if (iVar2 != 0) {
        func_0x0c595e30(iVar2,iStack_2c,iStack_28);
        FUN_0c92304c(iStack_2c);
        pcVar4 = (code *)&UNK_0c922b31;
LAB_0c92268e:
        (*pcVar4)(iVar2,&iStack_28,param_2);
LAB_0c92265c:
        FUN_0ca57f88(iVar2);
        return iStack_28;
      }
      iVar2 = 0x22e;
    }
    else if (uVar5 == 8) {
      if (0x25f < iStack_28) {
        pcVar4 = (code *)&UNK_0c922c95;
        goto LAB_0c922620;
      }
      iVar2 = FUN_0ca58054(0x260);
      if (iVar2 != 0) {
        func_0x0c595e30(iVar2,iStack_2c,iStack_28);
        FUN_0c92304c(iStack_2c);
        pcVar4 = (code *)&UNK_0c922c95;
        goto LAB_0c92268e;
      }
      iVar2 = 0x260;
    }
    else {
      if (-1 < iStack_28) {
        iStack_28 = -1;
        FUN_0ca4ef40(4,0,0x2ccdd040,0x2cc91b88,0x2ce09488,uVar6);
        goto LAB_0c922602;
      }
      iVar2 = FUN_0ca58054(0);
      if (iVar2 != 0) {
        func_0x0c595e30(iVar2,iStack_2c,iStack_28);
        FUN_0c92304c(iStack_2c);
        iStack_28 = -1;
        FUN_0ca4ef40(4,0,0x2ccdd040,0x2cc91b88,0x2ce09488,uVar6);
        goto LAB_0c92265c;
      }
    }
    uVar3 = 0x2ccdd018;
LAB_0c92279a:
    FUN_0ca4ef40(4,0,uVar3,0x2cc91b88,0x2ce09488,iVar2);
    FUN_0c92304c(iStack_2c);
    return -1;
  }
  aiStack_24[0] = iVar2;
  if (iVar2 < 0x29) {
    FUN_0ca4ef40(4,0,0x2ccdcf20,0x2cc91b88,0x2ce09468,iVar2);
  }
  else {
    uVar5 = (uint)*(byte *)(iStack_2c + 0x28);
    uVar6 = uVar5;
    FUN_0ca4ef40(6,0,0x2ccdcf44,0x2cc91b88,0x2ce09468,uVar5);
    if (uVar5 == 7) {
      if (0x210 < aiStack_24[0]) {
        pcVar4 = (code *)&UNK_0c9228b1;
LAB_0c922702:
        (*pcVar4)(iVar1,aiStack_24,param_2);
        iStack_28 = aiStack_24[0];
        goto LAB_0c9226ec;
      }
      iVar2 = FUN_0ca58054(0x211);
      if (iVar2 != 0) {
        func_0x0c595e30(iVar2,iVar1,aiStack_24[0]);
        pcVar4 = (code *)&UNK_0c9228b1;
LAB_0c922784:
        (*pcVar4)(iVar2,aiStack_24,param_2);
LAB_0c922762:
        FUN_0ca57f88(iVar2);
        iStack_28 = aiStack_24[0];
        goto LAB_0c9226ec;
      }
      iVar2 = 0x211;
    }
    else if (uVar5 == 8) {
      if (0x242 < aiStack_24[0]) {
        pcVar4 = (code *)&UNK_0c9229f1;
        goto LAB_0c922702;
      }
      iVar2 = FUN_0ca58054(0x243);
      if (iVar2 != 0) {
        func_0x0c595e30(iVar2,iVar1,aiStack_24[0]);
        pcVar4 = (code *)&UNK_0c9229f1;
        goto LAB_0c922784;
      }
      iVar2 = 0x243;
    }
    else {
      if (-1 < aiStack_24[0]) {
        aiStack_24[0] = -1;
        FUN_0ca4ef40(4,0,0x2ccdcf94,0x2cc91b88,0x2ce09468,uVar6);
        iStack_28 = aiStack_24[0];
        goto LAB_0c9226ec;
      }
      iVar2 = FUN_0ca58054(0);
      if (iVar2 != 0) {
        func_0x0c595e30(iVar2,iVar1,aiStack_24[0]);
        aiStack_24[0] = -1;
        FUN_0ca4ef40(4,0,0x2ccdcf94,0x2cc91b88,0x2ce09468,uVar6);
        goto LAB_0c922762;
      }
    }
    FUN_0ca4ef40(4,0,0x2ccdcf6c,0x2cc91b88,0x2ce09468,iVar2);
  }
  iStack_28 = -1;
LAB_0c9226ec:
  FUN_0c92304c(iStack_2c);
  return iStack_28;
}


