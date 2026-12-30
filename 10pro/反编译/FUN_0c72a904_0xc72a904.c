// FUN_0c72a904 @ 0xc72a904  (thumb)

void FUN_0c72a904(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0c4c85b0();
  uVar2 = *(byte *)(param_1 + iVar1 + -1) - 0x20 & 0xff;
  if ((uVar2 < 0x1c) && ((int)((0x8001001U >> uVar2) << 0x1f) < 0)) {
    *(undefined1 *)(param_1 + iVar1 + -1) = 0;
  }
  return;
}


