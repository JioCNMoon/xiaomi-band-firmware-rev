// FUN_0c256ebc @ 0xc256ebc  (thumb)

int FUN_0c256ebc(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(ushort *)(iVar1 * 0xc + 0x200a28c4) == param_1) {
      return iVar1 * 0xc + 0x200a28c4;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 6);
  return 0;
}


