// FUN_0c3f3cc8 @ 0xc3f3cc8  (thumb)

void FUN_0c3f3cc8(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(short *)(param_1 + 2) != 0) {
      iVar1 = *(int *)(param_1 + 4);
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x1c);
        FUN_0c17fdac(iVar1);
        iVar1 = iVar2;
      }
    }
    (*pcRam200a08f4)(param_1);
    return;
  }
  return;
}


