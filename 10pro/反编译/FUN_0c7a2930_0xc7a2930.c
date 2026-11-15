// FUN_0c7a2930 @ 0xc7a2930  (FUN_0c3a2658)

undefined4 FUN_0c7a2930(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc88a08,0x20f);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      uVar1 = (**(code **)(*param_1 + 0x24))();
      return uVar1;
    }
    func_0x0c7a1978(3,0x2cc8868c,0x2cc88a08,0x20f);
  }
  return 0;
}


