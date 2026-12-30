// FUN_0c688834 @ 0xc688834  (thumb)

void FUN_0c688834(undefined4 param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c689848();
  if ((iVar1 == 0) && (param_4 < 4)) {
                    /* WARNING: Could not recover jumptable at 0x0c688858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x14))(param_2,param_1,param_3);
    return;
  }
  return;
}


