// FUN_0c30771c @ 0xc30771c  (thumb)

int FUN_0c30771c(uint param_1)

{
  int iVar1;
  
  if (((param_1 < 100) && (0 < *(short *)(param_1 * 4 + 0x200d4992))) &&
     (*(ushort *)(param_1 * 4 + 0x200d4990) < 100)) {
    iVar1 = *(short *)(param_1 * 4 + 0x200d4990) * 0x10 + 0x200d4350;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


