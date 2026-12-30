// FUN_0c49186c @ 0xc49186c  (thumb)

void FUN_0c49186c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c490888();
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c491890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 8) + 0x18))(*(int **)(param_1 + 8),param_2,param_3,param_4);
    return;
  }
  return;
}


