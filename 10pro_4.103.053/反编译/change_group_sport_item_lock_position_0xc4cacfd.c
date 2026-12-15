// change_group_sport_item_lock_position @ 0xc4cacfd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void change_group_sport_item_lock_position
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piStack_14;
  undefined4 uStack_10;
  
  if (((*(int *)(param_1 + 4) == 0) || (iVar2 = *(int *)(*(int *)(param_1 + 4) + 4), iVar2 == 0)) ||
     (uStack_10 = param_4, func_0x0c4ce518(iVar2), *(char *)(iVar2 + 0x38) != '\x04')) {
    return;
  }
  *(undefined1 *)(iVar2 + 0x38) = 2;
  if (((int)(*(uint *)(iVar2 + 0x34) << 0x1c) < 0) || (*(int *)(iVar2 + 0x24) == 0)) {
    return;
  }
  *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 8;
  uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x148);
  if (iVar2 == 0) {
    return;
  }
  if (4 < *(byte *)(iVar2 + 0x38)) {
    *(undefined4 *)(*(int *)(iVar2 + 0xc) + 4) = 0;
  }
  piStack_14 = (int *)func_0x0c9c1e5c(8);
  if (piStack_14 != (int *)0x0) {
    *piStack_14 = _DAT_0c4ee354;
    piStack_14[1] = iVar2;
  }
  func_0x0c4edd64(uVar1,&piStack_14);
  if (piStack_14 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4ee340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piStack_14 + 4))();
  return;
}


