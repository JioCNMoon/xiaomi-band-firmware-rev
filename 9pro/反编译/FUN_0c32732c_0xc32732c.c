// FUN_0c32732c @ 0xc32732c  (thumb)

void FUN_0c32732c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    iVar1 = *(int *)(param_2 + -4);
  }
  for (; ((iVar1 != 0 && ((*(ushort *)(iVar1 + 2) & 7) != param_3)) &&
         ((param_3 != 1 || ((*(ushort *)(iVar1 + 2) & 7) != 0)))); iVar1 = *(int *)(iVar1 + -4)) {
  }
  return;
}


