// bes_nand_markbad @ 0xc668a10  (thumb)

int bes_nand_markbad(void)

{
  if ((iRam2010701c != 0) && (*(int *)(iRam2010701c + 0xc) != 0)) {
    return *(byte *)(iRam2010701c + 0x10) + 2;
  }
  return 2;
}


