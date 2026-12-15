// bes_nand_bread @ 0xc6c5411  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_nand_bread(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((byte *)*_LAB_0c6c5440 == (byte *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6c5432. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(_LAB_0c6c5444 + (uint)*(byte *)*_LAB_0c6c5440 * 0xc + 4))(param_2,param_3);
  return uVar1;
}


