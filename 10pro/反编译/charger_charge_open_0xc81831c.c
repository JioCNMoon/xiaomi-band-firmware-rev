// charger_charge_open @ 0xc81831c  (thumb)

void charger_charge_open(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x70) + 0x20))(*(int **)(param_1 + 0x70),1);
  *(undefined4 *)(param_1 + 0x70) = 0;
  FUN_0c863288(*(undefined4 *)(param_1 + 0x6c));
  FUN_0c861ed0(*(undefined4 *)(param_1 + 0x6c));
  FUN_0c86211c(*(undefined4 *)(param_1 + 0x6c),0,1);
  return;
}


