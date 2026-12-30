// FUN_0c4a8e08 @ 0xc4a8e08  (thumb)

undefined4 FUN_0c4a8e08(int param_1,undefined4 param_2,undefined4 param_3)

{
  func_0x0c434630(0x43,0x2c7aae2b,0x2c7aae62,param_1,uRam200e9d9c,param_2,param_3);
  if (param_1 == 0) {
    if (cRam200e9da4 != '\0') {
      return 0;
    }
    if (cRam200e9dc0 != '\0') {
      return 0;
    }
    param_1 = 0;
  }
  miwear_companion_device_type(param_1,1);
  return 0;
}


