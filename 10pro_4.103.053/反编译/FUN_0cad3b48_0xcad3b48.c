// FUN_0cad3b48 @ 0xcad3b48  (thumb)

void FUN_0cad3b48(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  iVar1 = 0;
  do {
    if (*(ushort *)(param_1 + iVar1 * 2) < *(ushort *)(param_1 + iVar2 * 2)) {
      iVar1 = iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 5);
  return;
}


