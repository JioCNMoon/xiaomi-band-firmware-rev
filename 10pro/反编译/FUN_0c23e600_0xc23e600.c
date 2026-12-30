// FUN_0c23e600 @ 0xc23e600  (thumb)

void FUN_0c23e600(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x1c);
    (*pcRam200c9aec)(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}


