// FUN_0c0fa8d8 @ 0xc0fa8d8  (thumb)

void FUN_0c0fa8d8(void)

{
  short sVar1;
  
  iRam200eefa4 = screen_init(0x20);
  if (iRam200eefa4 != 0) {
    sVar1 = sRam200eefa0 + 1;
    *(short *)(iRam200eefa4 + 0x14) = sRam200eefa0;
    sRam200eefa0 = sVar1;
    *(undefined2 *)(iRam200eefa4 + 0xc) = 1;
    *(undefined1 *)(iRam200eefa4 + 0x1c) = 0;
  }
  return;
}


