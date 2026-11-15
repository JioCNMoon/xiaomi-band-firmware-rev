/* dnd_rule_manager_manual_set_dnd_on @ 0xc424bac */

undefined4 dnd_rule_manager_manual_set_dnd_on(void)

{
  int unaff_r4;
  undefined4 uVar1;
  int unaff_r7;
  
  if (unaff_r4 == 0x1e) {
    uVar1 = 10;
  }
  else if (*(int *)(unaff_r7 + 0x24) == 1) {
    if (*(int *)(unaff_r7 + 0x28) == 1) {
      uVar1 = 10;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

