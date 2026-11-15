// draw_detail_description @ 0xc60b0b0  (FUN_0c3a2658)

int draw_detail_description(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c61d83c();
  piVar2 = *(int **)(param_1 + 0xc);
  *(undefined1 *)(piVar2 + 2) = 0x47;
  *piVar2 = iVar1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    func_0x0c6165e4(param_1);
  }
  if (*(ushort *)(iVar1 + 6) != 0) {
    return (uint)*(ushort *)(iVar1 + 6) * 0x10 + 0x18 + iVar1;
  }
  return iVar1 + 0x10;
}


