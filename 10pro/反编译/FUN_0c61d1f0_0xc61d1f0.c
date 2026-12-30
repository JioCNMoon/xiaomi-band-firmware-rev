// FUN_0c61d1f0 @ 0xc61d1f0  (thumb)

bool FUN_0c61d1f0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return true;
  }
  if (*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0xc)) {
    return false;
  }
  iVar1 = FUN_0c130b48(param_1 + 0x10,param_2 + 0x10);
  return iVar1 == 0;
}


