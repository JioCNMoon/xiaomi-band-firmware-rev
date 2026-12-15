// FUN_0c8c1b1c @ 0xc8c1b1c  (thumb)

undefined1 FUN_0c8c1b1c(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar1 = iVar3 * 2;
    iVar3 = iVar3 + 6;
    if (*(ushort *)(iVar1 + 0x2cdfda9c) == param_1) {
      return *(undefined1 *)(iVar2 * 0xc + 0x2cdfdaa4);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xb1);
  return 0;
}


