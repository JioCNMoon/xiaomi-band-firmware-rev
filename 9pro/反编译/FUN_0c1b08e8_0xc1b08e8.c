// FUN_0c1b08e8 @ 0xc1b08e8  (thumb)

undefined4 FUN_0c1b08e8(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(byte *)(iVar1 * 8 + 0x200a1b5c) == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x200a1b60);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x2b);
  return 0x2c7a3c85;
}


