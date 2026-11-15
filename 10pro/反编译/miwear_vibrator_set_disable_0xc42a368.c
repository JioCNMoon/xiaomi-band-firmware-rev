// miwear_vibrator_set_disable @ 0xc42a368  (FUN_0c3a2658)

void miwear_vibrator_set_disable(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  
  func_0x0c9d9a94(0x1b0000);
  func_0x0c9d9b48(0x1b0000);
  bVar1 = *(char *)(param_3 + 0x30) + 1;
  uRam200cf690 = 5;
  *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + -10;
  *(byte *)(param_3 + 0x30) = bVar1;
  if (2 < bVar1) {
    dnd_rule_condition_to_json(param_3);
    return;
  }
  dnd_rule_from_json();
  if (*(char *)(param_3 + 0x30) != '\x02') {
    return;
  }
  dnd_rule_sleep_init();
  return;
}


