// FUN_0c1b13f8 @ 0xc1b13f8  (thumb)

bool FUN_0c1b13f8(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return true;
  }
  if (*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0xc)) {
    return false;
  }
  iVar1 = FUN_0ca4ed90(param_1 + 0x10,param_2 + 0x10);
  return iVar1 == 0;
}


