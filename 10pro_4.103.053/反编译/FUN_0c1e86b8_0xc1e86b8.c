// FUN_0c1e86b8 @ 0xc1e86b8  (thumb)

void FUN_0c1e86b8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cStack_1b;
  undefined2 uStack_1a;
  
  uVar1 = FUN_0c347c5c(param_2);
  if (param_3 == 1) {
    FUN_0ca4ef40(4,0,0x2cbd0454,0x2cbcb8a4,0x2ccd019c,0x2cd7a4a0,uVar1,0x2cd653dc,param_4);
    cStack_1b = '\0';
    if (param_4 == 1) {
      FUN_0c1db514(param_2,1,1);
      FUN_0c1df018(param_2,1,0,5);
    }
    else if (param_4 == 3) {
      FUN_0c1dcf58(param_2,1,1);
      FUN_0c1ddfa8(param_2);
      FUN_0c1db514(param_2,1,3);
      FUN_0c1df018(param_2,1,0,6);
    }
    else if (param_4 == 0) {
      FUN_0c1dda68(param_2,1);
      FUN_0c1db514(param_2,1,0);
      FUN_0c1df018(param_2,1,0,4);
      FUN_0c1dd3d0(param_2,1,1);
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cbd0454,0x2cbcb8a4,0x2ccd019c,0x2cd7a4a0,uVar1,0x2cd5610c,param_4);
    cStack_1b = '\0';
    if (param_4 == 3) {
      iVar2 = FUN_0c1ec570(param_2);
      if (iVar2 == 0) {
        iVar2 = FUN_0c1dcf58(param_2,param_3);
        if (iVar2 != 0xffff) {
          FUN_0c1dd898(param_2,0,1);
        }
        FUN_0c1db514(param_2,param_3,3);
      }
      else {
        cStack_1b = '\x01';
        uStack_1a = 0;
        FUN_0c1dcf58(param_2,param_3);
        FUN_0c1dd1a8(param_2,param_3,cStack_1b);
        FUN_0c1ec55c(param_2,&uStack_1a);
        FUN_0c1dd6e8(param_2,param_3,uStack_1a);
      }
      uVar1 = FUN_0c1d9c60();
      FUN_0c34ab58(uVar1,param_2,0);
      return;
    }
    if (param_4 == 5) {
      FUN_0c1db2d4(0x10,param_2);
      return;
    }
    if (param_4 == 0) {
      FUN_0c1dda68(param_2,param_3);
      FUN_0c1dd560(param_2,param_3,&cStack_1b);
      if (cStack_1b == '\0') {
        FUN_0c1db514(param_2,param_3);
        iVar2 = FUN_0c1e25bc(param_2);
        if (iVar2 != 0) {
          FUN_0c1dadfc(1);
        }
      }
      FUN_0c1dd3d0(param_2,param_3,1);
    }
  }
  return;
}


