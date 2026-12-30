// FUN_0c5df790 @ 0xc5df790  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5df790(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    FUN_0c130d20(6,0x2cbf7ec0,0x2cbf71b0,_FUN_0c5df7bc,*(int *)(iVar1 + 8));
    update_slot_config(*(undefined4 *)(iVar1 + 8));
    return;
  }
  return;
}


