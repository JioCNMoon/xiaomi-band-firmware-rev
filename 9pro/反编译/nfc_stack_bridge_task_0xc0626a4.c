// nfc_stack_bridge_task @ 0xc0626a4  (thumb)

undefined4 nfc_stack_bridge_task(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5e24e4,0x7e0,0);
  }
  func_0x0c06b0e8(6,0x2c5e25e5);
  if (param_2 - 4U < 2) {
    *(char *)(param_1 + 4) = (char)param_2;
    uVar1 = FUN_0c05f3ca(param_1,8,0xfc,0);
  }
  else {
    func_0x0c06b0e8(3,0x2c5e2606,param_2);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


