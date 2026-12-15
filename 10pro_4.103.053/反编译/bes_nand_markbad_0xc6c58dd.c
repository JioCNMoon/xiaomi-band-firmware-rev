// bes_nand_markbad @ 0xc6c58dd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_nand_markbad(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((byte *)*_LAB_0c6c5900 == (byte *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(_LAB_0c6c5904 + (uint)*(byte *)*_LAB_0c6c5900 * 0xc + 8))(param_2);
  return uVar1;
}


