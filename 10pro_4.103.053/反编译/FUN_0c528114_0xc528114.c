// FUN_0c528114 @ 0xc528114  (thumb)

void FUN_0c528114(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar1 = param_1;
    do {
      iVar2 = iVar1 + 0x10;
      *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 4;
      iVar1 = iVar2;
    } while (iVar2 != param_1 + param_2 * 0x10);
  }
  return;
}


