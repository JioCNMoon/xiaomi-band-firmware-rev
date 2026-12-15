// FUN_0c433048 @ 0xc433048  (thumb)

void FUN_0c433048(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *(char *)(param_1 + 0x12);
  if (cVar1 == '\0') {
    return;
  }
  if (cVar1 == '\x03') {
    func_0x0c5960e0(*(undefined4 *)(param_1 + 8),0);
    *(undefined1 *)(param_1 + 0x12) = 0;
    return;
  }
  if (cVar1 == '\x04') {
    func_0x0c597148(*(undefined4 *)(param_1 + 8),0);
    *(undefined1 *)(param_1 + 0x12) = 0;
    return;
  }
  if (cVar1 != '\x01') {
    *(undefined1 *)(param_1 + 0x12) = 0;
    return;
  }
  func_0x0c5974f0(*(undefined4 *)(param_1 + 8));
  iVar2 = func_0x0c596060(*(undefined4 *)(param_1 + 8));
  iVar3 = func_0x0c596ae8(*(undefined4 *)(param_1 + 8));
  func_0x0c596e38(*(undefined4 *)(param_1 + 8),0,-(iVar2 + iVar3 & ~(iVar2 + iVar3 >> 0x1f)));
  *(undefined1 *)(param_1 + 0x12) = 0;
  return;
}


