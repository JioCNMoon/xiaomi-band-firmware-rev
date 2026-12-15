// index_start_2 @ 0xc6d7d58  (thumb)

void index_start_2(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)(iVar2 + 0xd) = (char)iVar1;
  }
  return;
}


