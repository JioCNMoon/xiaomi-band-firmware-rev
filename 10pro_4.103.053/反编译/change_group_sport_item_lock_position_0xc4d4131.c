// change_group_sport_item_lock_position @ 0xc4d4131  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void change_group_sport_item_lock_position(int param_1)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x18) == 0) ||
     (piVar1 = *(int **)(*(int *)(param_1 + 0x18) + 4), piVar1 == (int *)0x0)) {
    return;
  }
  if (*(byte *)(piVar1 + 0xe) < 5) {
                    /* WARNING: Could not recover jumptable at 0x0c4d4162. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x30))
              (piVar1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14));
    return;
  }
  func_0x0ca4ef40(4,0,_DAT_0c4d4180,_DAT_0c4d417c,0x61);
  return;
}


