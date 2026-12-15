// FUN_0c737c64 @ 0xc737c64  (thumb)

void FUN_0c737c64(int param_1,undefined4 param_2,int param_3)

{
  if (((param_3 != 0) && (*(code **)(param_3 + 4) != (code *)0x0)) && (param_1 == 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c737c84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_3 + 4))(0,param_2,*(undefined4 *)(param_3 + 8));
    return;
  }
  return;
}


