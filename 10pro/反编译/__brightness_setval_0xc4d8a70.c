// __brightness_setval @ 0xc4d8a70  (FUN_0c3a2658)

void __brightness_setval(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  if (cRam20114bc9 != '\0') {
    func_0x0c130d20(3,0x2cbb8b30,0x2cb7aa24,0x2cd2a518,param_4);
    return;
  }
  func_0x0c420d14();
  if (param_3 == 0) {
    return;
  }
  func_0x0c420e08();
  return;
}


