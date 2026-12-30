// write_brightness @ 0xc41d944  (FUN_0c3a2658)

void write_brightness(undefined4 param_1)

{
  int iVar1;
  
  func_0x0c130d20(4,0x2cb8ead8,0x2cb8e884,0x2cd1d1c4);
  iRam2010e7a0 = iRam2010e7a0 + 1;
  uRam2010e7b4 = param_1;
  iVar1 = iRam2010e7a0;
  func_0x0c130d20(4,0x2cb91994,0x2cb8e884,0x2cd1d1c4,iRam2010e7a0);
  if (1 < iRam2010e7a0) {
    func_0x0c41d7f4();
  }
  func_0x0c130d20(4,0x2cb90bb4,0x2cb8e884,0x2cd1d1c4,iVar1);
  return;
}


