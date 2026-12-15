// bes_nand_isbad @ 0xc6c58b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_nand_isbad(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((byte *)*_LAB_0c6c58d4 == (byte *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(_LAB_0c6c58d8 + (uint)*(byte *)*_LAB_0c6c58d4 * 0xc + 8))(param_2);
  return uVar1;
}


