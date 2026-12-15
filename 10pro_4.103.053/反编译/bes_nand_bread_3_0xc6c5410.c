// bes_nand_bread_3 @ 0xc6c5410  (thumb)

undefined4 bes_nand_bread_3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (pbRam20108e94 != (byte *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c5432. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)((uint)*pbRam20108e94 * 0xc + 0x2cdd1a40))(param_2,param_3);
    return uVar1;
  }
  return 0;
}


