// FUN_0c7f6dac @ 0xc7f6dac  (thumb)

void FUN_0c7f6dac(int param_1)

{
  if (*(uint *)(param_1 + 0x34) == 0 &&
      (uint)(5 < *(uint *)(param_1 + 0x30)) <= *(uint *)(param_1 + 0x34)) {
    if (*(uint *)(param_1 + 0x3c) != 0 ||
        *(uint *)(param_1 + 0x3c) < (uint)(5 < *(uint *)(param_1 + 0x38))) goto LAB_0c7f6dfc;
LAB_0c7f6dca:
    if (*(uint *)(param_1 + 0x44) == 0 &&
        (uint)(5 < *(uint *)(param_1 + 0x40)) <= *(uint *)(param_1 + 0x44)) goto LAB_0c7f6dd6;
  }
  else {
    FUN_0c8edbd8();
    *(undefined4 *)(param_1 + 0x30) = 5;
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(uint *)(param_1 + 0x3c) == 0 &&
        (uint)(5 < *(uint *)(param_1 + 0x38)) <= *(uint *)(param_1 + 0x3c)) goto LAB_0c7f6dca;
LAB_0c7f6dfc:
    FUN_0c8edbd8();
    *(undefined4 *)(param_1 + 0x38) = 5;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    if (*(uint *)(param_1 + 0x44) == 0 &&
        (uint)(5 < *(uint *)(param_1 + 0x40)) <= *(uint *)(param_1 + 0x44)) goto LAB_0c7f6dd6;
  }
  FUN_0c8edbd8();
  *(undefined4 *)(param_1 + 0x40) = 5;
  *(undefined4 *)(param_1 + 0x44) = 0;
LAB_0c7f6dd6:
  if (iRam20113d54 == param_1) {
    iRam20113d54 = 0;
  }
  return;
}


