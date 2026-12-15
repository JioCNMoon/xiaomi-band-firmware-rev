// bes_nand_markbad @ 0xc6d7cfd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 bes_nand_markbad(undefined4 param_1,int param_2)

{
  if ((param_2 == 0) || (*(int *)(param_2 + 0x20) == 0)) {
    func_0x0ca4ef40(3,0,_LAB_0c6d7d2c,_DAT_0c6d7d28,_DAT_0c6d7d24);
    return 0;
  }
  return *(undefined2 *)(*(int *)(param_2 + 0x20) + 8);
}


