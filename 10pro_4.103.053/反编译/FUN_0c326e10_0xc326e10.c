// FUN_0c326e10 @ 0xc326e10  (thumb)

void FUN_0c326e10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined *puVar1;
  
  if (3 < param_5 - 1U) {
    return;
  }
  if (*(int *)(param_1 + 0x2e4) == 0) {
    *(undefined **)(param_1 + 0x2e4) = &UNK_0c323a41;
    if ((int)(*(byte *)(param_1 + 0x17e) + 7) >> 3 == 1) {
      puVar1 = &UNK_0c323c09;
    }
    else {
      puVar1 = &UNK_0c323c79;
    }
    *(undefined **)(param_1 + 0x2e8) = &UNK_0c323b05;
    *(undefined **)(param_1 + 0x2f0) = puVar1;
    *(undefined **)(param_1 + 0x2ec) = &UNK_0c323bad;
  }
                    /* WARNING: Could not recover jumptable at 0x0c326e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + param_5 * 4 + 0x2e0))(param_2,param_3,param_4);
  return;
}


