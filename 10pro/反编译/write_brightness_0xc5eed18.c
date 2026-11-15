// write_brightness @ 0xc5eed18  (FUN_0c3a2658)

undefined4 write_brightness(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = func_0x0c12bcd8();
    func_0x0c31b064(0x2cbfb580,(int)((ulonglong)uVar1 >> 0x20),(int)uVar1,(int)uVar1 >> 0x1f);
    func_0x0c31ac44();
    return 1;
  }
  return 0;
}


