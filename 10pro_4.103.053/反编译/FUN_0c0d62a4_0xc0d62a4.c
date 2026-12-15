// FUN_0c0d62a4 @ 0xc0d62a4  (thumb)

void FUN_0c0d62a4(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x1c);
      (*pcRam200ef48c)(param_1);
      param_1 = iVar1;
    } while (iVar1 != 0);
  }
  return;
}


