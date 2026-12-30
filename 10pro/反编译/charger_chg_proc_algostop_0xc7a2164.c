// charger_chg_proc_algostop @ 0xc7a2164  (thumb)

undefined4 charger_chg_proc_algostop(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc88724,0x111);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      uVar1 = (**(code **)(*param_1 + 8))();
      return uVar1;
    }
    FUN_0c7a1978(3,0x2cc8868c,0x2cc88724,0x111);
  }
  return 0;
}


