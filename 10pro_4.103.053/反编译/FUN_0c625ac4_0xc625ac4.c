// FUN_0c625ac4 @ 0xc625ac4  (thumb)

void FUN_0c625ac4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,0x2cdc7284,0x2cc8230c);
    return;
  }
  if (*(uint *)(param_1 + 0x2c) != 0 ||
      *(uint *)(param_1 + 0x2c) < (uint)(5 < *(uint *)(param_1 + 0x28))) {
    FUN_0c8edbd8();
    *(undefined4 *)(param_1 + 0x28) = 5;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if ((iRam20105d44 != 0) && (*(code **)(iRam20105d44 + 0x3c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c625ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20105d44 + 0x3c))(param_1);
    return;
  }
  return;
}


