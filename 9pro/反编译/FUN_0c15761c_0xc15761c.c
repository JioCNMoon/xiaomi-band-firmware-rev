// FUN_0c15761c @ 0xc15761c  (thumb)

bool FUN_0c15761c(int param_1,int param_2)

{
  bool bVar1;
  
  if ((*(int *)(param_1 + 0x10) == -0x7d) && (*(int *)(param_1 + 0x20) == param_2)) {
    bVar1 = *(int *)(param_1 + 0x24) == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


