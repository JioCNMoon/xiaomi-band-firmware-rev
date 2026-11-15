// get_supply_voltage @ 0xc7a2854  (FUN_0c3a2658)

undefined4 get_supply_voltage(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc88970,0x1d5);
  }
  else {
    if (-1 < *(char *)(param_1 + 0x13)) {
      uVar1 = func_0x0c7a4080();
      return uVar1;
    }
    func_0x0c7a1978(3,0x2cc8868c,0x2cc88970,0x1d5);
  }
  return 0;
}


