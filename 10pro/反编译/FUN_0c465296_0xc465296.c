// FUN_0c465296 @ 0xc465296  (thumb)

void FUN_0c465296(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (*param_2 != 0) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    if (iVar2 == iRam20110cdc && iVar1 == iRam20110cd8) {
      iVar1 = iRam20110cd8;
      iVar2 = iRam20110cdc;
      FUN_0c130d20(6,0x2cb9d708,0x2cb9d7e0,0x2cd212b8,iRam20110cd8,iRam20110cdc);
      if (iRam20110cd4 != 0) {
        func_0x0c4c8960(iRam20110cd4,1);
      }
      FUN_0c130d20(3,0x2cb9d730,0x2cb96930,0x2cd212b8,iVar1,iVar2);
      FUN_0c4033fc(1);
      iVar1 = *param_1;
      iVar2 = param_1[1];
    }
    FUN_0c9db360(iVar1,iVar2,param_1[2],0);
    if ((char)param_2[3] == '\0') {
      FUN_0c462524(param_1,param_2,0x7a);
    }
    else {
      FUN_0c465190(*param_2,1);
      FUN_0c462524(param_1,param_2,0x7b);
    }
    FUN_0c4635cc(param_2,*(undefined1 *)((int)param_1 + 0x52));
  }
  return;
}


