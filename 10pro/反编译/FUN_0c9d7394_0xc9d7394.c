// FUN_0c9d7394 @ 0xc9d7394  (thumb)

void FUN_0c9d7394(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int aiStack_28 [3];
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 == 0) {
    param_2 = param_1[7];
    aiStack_28[0] = param_2;
    if (param_1[0x29] == 0 && (uint)(5 < (uint)param_1[0x28]) <= (uint)param_1[0x29])
    goto joined_r0x0c9d73ee;
  }
  else {
    aiStack_28[0] = param_2;
    if (param_1[0x29] == 0 && (uint)(5 < (uint)param_1[0x28]) <= (uint)param_1[0x29])
    goto joined_r0x0c9d73ee;
  }
  FUN_0c130d20(6,0x2ccb4e0c,0x2cb96930,0x2cdbf724);
  generate_other_slots_config(param_1[0x28],param_1[0x29]);
  param_1[0x28] = 5;
  param_1[0x29] = 0;
  aiStack_28[0] = param_2;
joined_r0x0c9d73ee:
  if (aiStack_28[0] == -1) {
    FUN_0c130d20(6,0x2ccb4e28,0x2cb96930,0x2cdbf524);
  }
  else {
    aiStack_28[2] = *param_1;
    puStack_1c = &UNK_0ca987d5;
    uStack_18 = 0;
    uStack_14 = 0;
    aiStack_28[1] = 0;
    uVar2 = FUN_0c980370(aiStack_28);
    uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    if (uVar1 != 0 || uVar1 < (5 < (uint)uVar2)) {
      FUN_0c130d20(6,0x2ccb4e78,0x2cb96930,0x2cdbf524);
      return;
    }
    FUN_0c130d20(3,0x2ccb4e40,0x2cb96930,0x2cdbf524);
    if (param_1[0x29] != 0 || (uint)param_1[0x29] < (uint)(5 < (uint)param_1[0x28])) {
      FUN_0c130d20(6,0x2ccb4e0c,0x2cb96930,0x2cdbf724);
      generate_other_slots_config(param_1[0x28],param_1[0x29]);
      param_1[0x28] = 5;
      param_1[0x29] = 0;
    }
  }
  return;
}


