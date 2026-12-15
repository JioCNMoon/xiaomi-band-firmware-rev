// FUN_0c287a2c @ 0xc287a2c  (thumb)

undefined4
FUN_0c287a2c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c287a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c));
    return uVar1;
  }
  if (param_4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c287a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x1c),param_2,param_3,param_5);
    return uVar1;
  }
  return 0xffffffff;
}


