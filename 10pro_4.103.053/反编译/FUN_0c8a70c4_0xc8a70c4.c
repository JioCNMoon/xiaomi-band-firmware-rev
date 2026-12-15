// FUN_0c8a70c4 @ 0xc8a70c4  (thumb)

void FUN_0c8a70c4(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int aiStack_28 [3];
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 == 0) {
    param_2 = param_1[0xc];
    aiStack_28[0] = param_2;
    if (param_1[0x67] == 0 && (uint)(5 < (uint)param_1[0x66]) <= (uint)param_1[0x67])
    goto joined_r0x0c8a7126;
  }
  else {
    aiStack_28[0] = param_2;
    if (param_1[0x67] == 0 && (uint)(5 < (uint)param_1[0x66]) <= (uint)param_1[0x67])
    goto joined_r0x0c8a7126;
  }
  FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
  FUN_0c8edbd8(param_1[0x66],param_1[0x67]);
  param_1[0x66] = 5;
  param_1[0x67] = 0;
  aiStack_28[0] = param_2;
joined_r0x0c8a7126:
  if (aiStack_28[0] == -1) {
    FUN_0ca4ef40(6,0,0x2ccc44dc,0x2cc8ce00,0x2cdfb818);
  }
  else {
    aiStack_28[2] = *param_1;
    puStack_1c = &UNK_0c8a8831;
    uStack_18 = 0;
    uStack_14 = 0;
    aiStack_28[1] = 0;
    uVar2 = FUN_0c8ed49c(aiStack_28);
    uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
    *(undefined8 *)(param_1 + 0x66) = uVar2;
    if (uVar1 != 0 || uVar1 < (5 < (uint)uVar2)) {
      FUN_0ca4ef40(6,0,0x2ccc452c,0x2cc8ce00,0x2cdfb818);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc44f4,0x2cc8ce00,0x2cdfb818);
    if (param_1[0x67] != 0 || (uint)param_1[0x67] < (uint)(5 < (uint)param_1[0x66])) {
      FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
      FUN_0c8edbd8(param_1[0x66],param_1[0x67]);
      param_1[0x66] = 5;
      param_1[0x67] = 0;
    }
  }
  return;
}


