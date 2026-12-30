// FUN_0c117490 @ 0xc117490  (thumb)

int FUN_0c117490(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(byte *)(iVar1 * 8 + 0x2c65019c) == param_1) {
      return iVar1 * 8 + 0x2c65019c;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x13);
  return 0;
}


