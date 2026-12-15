// bes_nand_bwrite_8 @ 0xc6d76e4  (thumb)

undefined2 bes_nand_bwrite_8(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_2 + 0x20) != 0)) {
    return *(undefined2 *)(*(int *)(param_2 + 0x20) + 8);
  }
  FUN_0ca4ef40(3,0,0x2cc6ec38,0x2cc6f35c,0x2cdd2af8);
  return 0;
}


