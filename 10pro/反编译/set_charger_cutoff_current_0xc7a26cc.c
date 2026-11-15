// set_charger_cutoff_current @ 0xc7a26cc  (FUN_0c3a2658)

void set_charger_cutoff_current(int *param_1)

{
  if (param_1 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc887e0,0x2cc888dc,0x1a9);
    return;
  }
  if (*(code **)(*param_1 + 0x18) == (code *)&UNK_0c86192d) {
    return;
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}


