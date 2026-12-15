// FUN_0c915af4 @ 0xc915af4  (thumb)

undefined4 FUN_0c915af4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [2];
  
  iVar5 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  aiStack_24[0] = 0;
  iVar1 = FUN_0c9158f4(&iStack_30,&iStack_28,0);
  if (iVar1 == 0) {
    *param_2 = *param_2 + iStack_28;
    iVar5 = iStack_30;
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccdaef0,0x2ccdad88,0x2ce07ee0);
  }
  iVar1 = iStack_30;
  iVar2 = FUN_0c9158f4(&iStack_2c,aiStack_24,1);
  iVar3 = iStack_2c;
  if (iVar2 == 0) {
    if ((iStack_28 < 1) || (iVar5 == 0)) {
      iVar5 = aiStack_24[0] + *param_2;
      *param_2 = iVar5;
      goto LAB_0c915bba;
    }
    *param_2 = aiStack_24[0] + -0x18 + *param_2;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + *(int *)(iStack_2c + 0x10);
    if (*param_2 < 1) {
      if (iVar1 != 0) {
        FUN_0ca57f88(iVar1);
      }
      goto LAB_0c915c60;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccdaf10,0x2ccdad88,0x2ce07ee0);
    iVar5 = *param_2;
LAB_0c915bba:
    iVar3 = iStack_2c;
    if (iVar5 < 1) {
      if (iVar1 != 0) {
        FUN_0ca57f88(iVar1);
      }
      if (iVar3 == 0) {
        return 0xfffffff1;
      }
LAB_0c915c60:
      FUN_0ca57f88(iVar3);
      return 0xfffffff1;
    }
  }
  iVar5 = iStack_2c;
  iVar3 = FUN_0ca57fd4();
  *param_1 = iVar3;
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdae94,0x2ccdad88,0x2ce07ee0,*puVar4);
    if (iVar1 != 0) {
      FUN_0ca57f88(iVar1);
    }
    if (iVar5 != 0) {
      FUN_0ca57f88(iVar5);
    }
    return 0xfffffffe;
  }
  func_0x0c596e18(iVar3,0,*param_2);
  iVar3 = iStack_28;
  if (iVar1 == 0) {
    if (iVar5 == 0) {
      return 0;
    }
    if (0 < aiStack_24[0]) {
      if (iStack_28 < 1) {
        func_0x0c595e30(*param_1,iVar5);
      }
      else {
        func_0x0c595e30(*param_1 + iStack_28,iVar5 + 0x18,aiStack_24[0] + -0x18);
      }
    }
  }
  else {
    if (iStack_28 < 1) {
      if (iVar5 == 0) goto LAB_0c915c42;
      if (0 < aiStack_24[0]) {
        func_0x0c595e30(*param_1,iVar5);
        FUN_0ca57f88(iVar1);
        goto LAB_0c915ba6;
      }
    }
    else {
      func_0x0c595e30(*param_1,iVar1,iStack_28);
      if (iVar5 == 0) {
LAB_0c915c42:
        FUN_0ca57f88(iVar1);
        return 0;
      }
      if (0 < aiStack_24[0]) {
        func_0x0c595e30(*param_1 + iVar3,iVar5 + 0x18,aiStack_24[0] + -0x18);
      }
    }
    FUN_0ca57f88(iVar1);
  }
LAB_0c915ba6:
  FUN_0ca57f88(iVar5);
  return 0;
}


