// FUN_0cb5f904 @ 0xcb5f904  (thumb)

void FUN_0cb5f904(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0cbbb1f8();
  uVar2 = *(byte *)(iVar1 + param_1 + -1) - 0x20 & 0xff;
  if ((uVar2 < 0x1c) && ((int)((0x8001001U >> uVar2) << 0x1f) < 0)) {
    iVar1 = func_0x0cbbb1f8(param_1);
    *(undefined1 *)(param_1 + iVar1 + -1) = 0;
    return;
  }
  return;
}


