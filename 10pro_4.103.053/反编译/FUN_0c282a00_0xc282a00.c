// FUN_0c282a00 @ 0xc282a00  (thumb)

int FUN_0c282a00(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_3f8 [8];
  int iStack_3f0;
  int iStack_3ec;
  undefined1 auStack_3e8 [320];
  undefined1 auStack_2a8 [636];
  
  iVar5 = 0;
  iStack_3f0 = 0;
  iStack_3ec = 0;
  iVar1 = FUN_0ca83188();
  if (iVar1 == 0) {
    return -0x16;
  }
  FUN_0ca7fe94(auStack_2a8);
  FUN_0ca79888(auStack_3e8);
  FUN_0ca8562c(auStack_3f8);
  uVar2 = func_0x0c5975d8(0x2cbe6044);
  iVar3 = FUN_0ca798d8(auStack_3e8,&UNK_0ca7ff11,auStack_2a8,0x2cbe6044,uVar2);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2cbe604c,0x344,iVar3);
    goto LAB_0c282b38;
  }
  iVar3 = FUN_0ca8757c(auStack_3f8,param_2,param_3 + 1,0,0,&UNK_0ca79ae1,auStack_3e8);
  if ((iVar3 != 0) && (iVar3 = FUN_0ca87914(auStack_3f8,param_2,param_3 + 1), iVar3 != 0)) {
    FUN_0ca4ef40(3,0,0x2cbe6080,0x34f,-iVar3);
    goto LAB_0c282b38;
  }
  if (param_8 == 0) {
    iVar3 = FUN_0ca83188(param_1);
    if (iVar3 != 0) {
      iVar4 = FUN_0ca83168();
      iStack_3ec = iVar4;
      iVar5 = FUN_0ca57fd4(iVar4 + 1);
      iStack_3f0 = iVar5;
      if (iVar5 == 0) {
        iVar3 = -0xc;
        goto LAB_0c282b2a;
      }
      iVar3 = FUN_0ca83090(iVar3,param_4,param_5,iVar5);
      if (iVar3 == 0) goto LAB_0c282ac4;
      FUN_0ca57f88(iVar5);
    }
    iVar3 = -0x16;
    iVar5 = 0;
  }
  else {
    iVar3 = FUN_0c28260c(param_1,param_4,0x400,&iStack_3f0);
    iVar4 = iStack_3ec;
    iVar5 = iStack_3f0;
    if (iVar3 == 0) {
LAB_0c282ac4:
      uVar2 = FUN_0ca83178(iVar1);
      FUN_0ca4ef40(6,0,0x2cbe6188,0x35e,param_1,uVar2);
      uVar2 = FUN_0ca83178(iVar1);
      iVar3 = FUN_0ca85744(auStack_3f8,uVar2,iVar5,iVar4,param_6,param_7);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cbe61b0,0x364,-iVar3);
      }
      goto LAB_0c282b38;
    }
  }
LAB_0c282b2a:
  FUN_0ca4ef40(3,0,0x2cbe6108,0x35a);
LAB_0c282b38:
  FUN_0ca57f88(iVar5);
  FUN_0ca85640(auStack_3f8);
  return iVar3;
}


