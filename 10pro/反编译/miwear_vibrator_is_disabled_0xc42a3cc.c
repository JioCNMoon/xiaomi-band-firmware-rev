// miwear_vibrator_is_disabled @ 0xc42a3cc  (FUN_0c3a2658)

void miwear_vibrator_is_disabled(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 7) {
    iVar1 = func_0x0c4c8310(param_1);
    *(char *)(iVar1 + 0x30) = *(char *)(iVar1 + 0x30) + '\x01';
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -10;
    dnd_rule_from_json();
    if (*(char *)(iVar1 + 0x30) == '\x02') {
      dnd_rule_sleep_init();
      return;
    }
  }
  return;
}


