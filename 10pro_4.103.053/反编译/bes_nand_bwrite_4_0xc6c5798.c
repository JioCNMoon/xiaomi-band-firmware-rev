// bes_nand_bwrite_4 @ 0xc6c5798  (thumb)

void bes_nand_bwrite_4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (((param_3 < 0) || (pbRam20108e94 == (byte *)0x0)) ||
       (iVar1 = (**(code **)((uint)*pbRam20108e94 * 0xc + 0x2cdd1a44))(param_4), iVar1 <= param_3))
    {
      FUN_0ca4ef40(3,0,0x2cc6c1d4,0x2cbd1080,0x2cdd19f0,param_3);
    }
    else if (pbRam20108e94 != (byte *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c57f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((uint)*pbRam20108e94 * 0xc + 0x2cdd1a3c))(param_1,param_2,param_3,param_4);
      return;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6c1b4,0x2cbd1080,0x2cdd1a04);
  return;
}


