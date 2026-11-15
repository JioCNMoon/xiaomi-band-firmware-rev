// swipeTo @ 0xc328d28  (thumb)

void swipeTo(int param_1)

{
  undefined4 *puVar1;
  
  func_0x0c30ea04(*piRam200d513c + 0x30,param_1);
  while (puVar1 = (undefined4 *)func_0x0c30e9ca(param_1), puVar1 != (undefined4 *)0x0) {
    func_0x0c070790(*puVar1);
    func_0x0c070790(puVar1 + -1);
  }
  func_0x0c070790(param_1 + -4);
  return;
}


