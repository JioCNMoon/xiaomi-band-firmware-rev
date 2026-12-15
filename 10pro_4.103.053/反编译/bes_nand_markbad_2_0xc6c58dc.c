// bes_nand_markbad_2 @ 0xc6c58dc  (thumb)

undefined4 bes_nand_markbad_2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (pbRam20108e94 != (byte *)0x0) {
    uVar1 = (**(code **)((uint)*pbRam20108e94 * 0xc + 0x2cdd1a44))(param_2);
    return uVar1;
  }
  return 0;
}


