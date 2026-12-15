// FUN_0c19f3ec @ 0xc19f3ec  (thumb)

int FUN_0c19f3ec(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c1b1a1c();
  piVar2 = *(int **)(param_1 + 0xc);
  *(undefined1 *)(piVar2 + 2) = 0x47;
  *piVar2 = iVar1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    FUN_0c1aa764(param_1);
  }
  if (*(ushort *)(iVar1 + 6) != 0) {
    return (uint)*(ushort *)(iVar1 + 6) * 0x10 + 0x18 + iVar1;
  }
  return iVar1 + 0x10;
}


