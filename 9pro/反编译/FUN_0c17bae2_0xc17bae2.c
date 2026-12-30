// FUN_0c17bae2 @ 0xc17bae2  (thumb)

void FUN_0c17bae2(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c17b934();
  if (iVar1 != 0) {
    piVar2 = *(int **)(*(int *)(iVar1 + 0x28) + 0xc);
    *piVar2 = *piVar2 + 1;
  }
  return;
}


