// set_charger_voltage @ 0xc825620  (thumb)

void set_charger_voltage(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    (*(code *)0x1c065829)(*(int *)(param_1 + 0xc) + 0x314,*(undefined4 *)(param_1 + 8));
    return;
  }
  return;
}


