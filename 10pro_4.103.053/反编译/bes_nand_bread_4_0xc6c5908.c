// bes_nand_bread_4 @ 0xc6c5908  (thumb)

undefined4 bes_nand_bread_4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6c1f0,0x2cbd1080,0x2cdd19dc);
  }
  else if (((param_2 < 0) || (pbRam20108e94 == (byte *)0x0)) ||
          (iVar1 = (**(code **)((uint)*pbRam20108e94 * 0xc + 0x2cdd1a44))(param_3), iVar1 <= param_2
          )) {
    FUN_0ca4ef40(3,0,0x2cc6c1d4,0x2cbd1080,0x2cdd19f0,param_2);
  }
  else if (pbRam20108e94 != (byte *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c5960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)((uint)*pbRam20108e94 * 0xc + 0x2cdd1a3c))(param_1,0,param_2,param_3);
    return uVar2;
  }
  return 0;
}


