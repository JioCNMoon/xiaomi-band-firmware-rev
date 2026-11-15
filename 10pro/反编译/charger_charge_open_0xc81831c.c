// charger_charge_open @ 0xc81831c  (FUN_0c3a2658)

void charger_charge_open(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x70) + 0x20))(*(int **)(param_1 + 0x70),1);
  *(undefined4 *)(param_1 + 0x70) = 0;
  func_0x0c863288(*(undefined4 *)(param_1 + 0x6c));
  func_0x0c861ed0(*(undefined4 *)(param_1 + 0x6c));
  func_0x0c86211c(*(undefined4 *)(param_1 + 0x6c),0,1);
  return;
}


