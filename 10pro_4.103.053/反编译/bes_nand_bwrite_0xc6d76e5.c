// bes_nand_bwrite @ 0xc6d76e5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 bes_nand_bwrite(undefined4 param_1,int param_2)

{
  if ((param_2 == 0) || (*(int *)(param_2 + 0x20) == 0)) {
    func_0x0ca4ef40(3,0,_LAB_0c6d7714,_DAT_0c6d7710,_DAT_0c6d770c);
    return 0;
  }
  return *(undefined2 *)(*(int *)(param_2 + 0x20) + 8);
}


