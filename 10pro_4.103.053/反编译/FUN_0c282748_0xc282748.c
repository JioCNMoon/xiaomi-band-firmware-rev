// FUN_0c282748 @ 0xc282748  (thumb)

int FUN_0c282748(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 *in_stack_00000030;
  int in_stack_00000034;
  undefined1 auStack_3cc [8];
  undefined1 auStack_3bc [320];
  undefined1 auStack_27c [636];
  
  uStack00000028 = param_4;
  iVar1 = FUN_0ca83188();
  if (iVar1 == 0) {
    return -0x16;
  }
  FUN_0ca7fe94(auStack_27c);
  FUN_0ca79888(auStack_3bc);
  FUN_0ca8562c(auStack_3cc);
  uVar2 = func_0x0c5975d8(0x2cbe6044);
  iVar3 = FUN_0ca798d8(auStack_3bc,&UNK_0ca7ff11,auStack_27c,0x2cbe6044,uVar2);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2cbe604c,0x2cd,iVar3);
    goto LAB_0c2828a2;
  }
  iVar3 = FUN_0ca8757c(auStack_3cc,param_2,param_3 + 1,0,0,&UNK_0ca79ae1,auStack_3bc);
  if ((iVar3 != 0) && (iVar3 = FUN_0ca87914(auStack_3cc,param_2,param_3 + 1), iVar3 != 0)) {
    FUN_0ca4ef40(3,0,0x2cbe6080,0x2d8,-iVar3);
    goto LAB_0c2828a2;
  }
  if (in_stack_00000034 == 0) {
    iVar3 = FUN_0ca83188(param_1);
    if (iVar3 != 0) {
      iVar4 = FUN_0ca83168();
      unaff_r5 = FUN_0ca57fd4(iVar4 + 1);
      if (unaff_r5 == 0) {
        iVar3 = -0xc;
        goto LAB_0c282894;
      }
      iVar3 = FUN_0ca83090(iVar3,param_4,in_stack_0000002c,unaff_r5);
      if (iVar3 == 0) goto LAB_0c28280e;
      FUN_0ca57f88(unaff_r5);
    }
    unaff_r5 = 0;
    iVar3 = -0x16;
  }
  else {
    iVar3 = FUN_0c28260c(param_1,param_4,0x400,&stack0xfffffc3c);
    if (iVar3 == 0) {
LAB_0c28280e:
      uVar2 = FUN_0ca83178(iVar1);
      FUN_0ca4ef40(6,0,0x2cbe6130,0x2e7,param_1,uVar2);
      uVar2 = FUN_0ca57fd4(0x400);
      *in_stack_00000030 = uVar2;
      uVar2 = FUN_0ca83178(iVar1);
      iVar3 = FUN_0ca85958(auStack_3cc,uVar2,unaff_r5,0,*in_stack_00000030,0x400,
                           in_stack_00000030 + 1,&UNK_0ca79ae1,auStack_3bc);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cbe6158,0x2ed,-iVar3);
      }
      goto LAB_0c2828a2;
    }
  }
LAB_0c282894:
  FUN_0ca4ef40(3,0,0x2cbe6108,0x2e3);
LAB_0c2828a2:
  FUN_0ca57f88(unaff_r5);
  FUN_0ca85640(auStack_3cc);
  FUN_0ca798b0(auStack_3bc);
  FUN_0ca7fee4(auStack_27c);
  return iVar3;
}


