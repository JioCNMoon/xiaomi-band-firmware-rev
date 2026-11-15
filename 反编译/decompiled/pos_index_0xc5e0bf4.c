/* pos_index @ 0xc5e0bf4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pos_index(void)

{
  int iVar1;
  undefined4 unaff_r7;
  char in_ZR;
  undefined4 in_cr2;
  
  coprocessor_store(8,in_cr2,unaff_r7);
  if ((in_ZR == '\0') || (iVar1 = func_0x0c5e0edc(), iVar1 != 7)) {
    func_0x0c5e10a0(*_DAT_0c5e0c44,0);
  }
  else {
    func_0x0c5e10a0(*_DAT_0c5e0c44,0x66);
  }
  return 1;
}

