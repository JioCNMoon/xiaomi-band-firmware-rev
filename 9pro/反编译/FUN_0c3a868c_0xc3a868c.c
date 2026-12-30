// FUN_0c3a868c @ 0xc3a868c  (thumb)

void FUN_0c3a868c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = color_filter_opa(param_2);
  if (iVar1 < 0) {
    FUN_0c398e48(2,0x2c748ab0,0x2c748a9b,param_2);
  }
  else {
    *(int *)(param_1 + 0x268) = iVar1;
    **(int **)(param_1 + 0x244) = iVar1;
  }
  return;
}


