// change_group_sport_item_lock_position_5 @ 0xc4d4130  (thumb)

void change_group_sport_item_lock_position_5(int param_1)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x18) != 0) &&
     (piVar1 = *(int **)(*(int *)(param_1 + 0x18) + 4), piVar1 != (int *)0x0)) {
    if (*(byte *)(piVar1 + 0xe) < 5) {
                    /* WARNING: Could not recover jumptable at 0x0c4d4162. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x30))
                (piVar1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14));
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc210f8,0x2cbc6670,0x61);
    return;
  }
  return;
}


