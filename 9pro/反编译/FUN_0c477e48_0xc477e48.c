// FUN_0c477e48 @ 0xc477e48  (thumb)

void FUN_0c477e48(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 8))();
  }
  return;
}


