// change_group_sport_item_lock_position_4 @ 0xc4d3fd4  (thumb)

void change_group_sport_item_lock_position_4(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  FUN_0ca4ef40(6,0,0x2cc210d0,0x2cbc6670,499,*(uint *)(param_1 + 0xc) & 0xfff);
  (**(code **)(**(int **)(param_1 + 8) + 0x30))
            (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x18),
             *(undefined4 *)(param_1 + 0x1c));
  if ((uint)(*(int *)(param_1 + 0xc) << 0x10) >> 0x1c != 8) {
    return;
  }
  uVar1 = FUN_0c4fff88(*(undefined4 *)(*(int *)(param_1 + 8) + 0x24),8,
                       *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0x10) + 0x10);
                    /* WARNING: Could not recover jumptable at 0x0c4d4032. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(int **)(param_1 + 0x10),UNRECOVERED_JUMPTABLE,(int)uVar1,
             (int)((ulonglong)uVar1 >> 0x20));
  return;
}


