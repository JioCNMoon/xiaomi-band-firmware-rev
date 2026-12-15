// index_start @ 0xc6d7d59  (thumb)

void index_start(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    iVar1 = func_0x0c596428(param_2);
    *(bool *)(iVar2 + 0xd) = iVar1 != 0;
  }
  return;
}


