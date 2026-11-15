// maxWidth @ 0xc3eb264  (FUN_0c3a2658)

bool maxWidth(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
    return iVar1 == 1;
  }
  return true;
}


