// FUN_0c15caa0 @ 0xc15caa0  (FUN_0c3a2658)

undefined4 FUN_0c15caa0(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int in_lr;
  
  while( true ) {
    iVar1 = *param_3;
    if (iVar1 == param_4) {
      *param_3 = param_2;
      in_lr = 0;
    }
    if (iVar1 == param_4 && in_lr == 0) break;
    param_2 = iVar1 + 1;
    param_4 = iVar1;
    if (iVar1 == -1) {
      return 0;
    }
  }
  return param_1;
}


