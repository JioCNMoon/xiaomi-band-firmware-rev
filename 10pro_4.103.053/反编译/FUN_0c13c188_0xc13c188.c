// FUN_0c13c188 @ 0xc13c188  (thumb)

int FUN_0c13c188(void)

{
  int iVar1;
  
  iVar1 = FUN_0c175964(0x20101344);
  if (iVar1 != 0) {
    FUN_0c175948(iVar1,4);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) & 0xf0 | 0xc;
  }
  return iVar1;
}


