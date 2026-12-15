// bes_nand_markbad @ 0xc668a11  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bes_nand_markbad(void)

{
  int iVar1;
  
  iVar1 = *_LAB_0c668a34;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) == 0)) {
    return 2;
  }
  return *(byte *)(iVar1 + 0x10) + 2;
}


