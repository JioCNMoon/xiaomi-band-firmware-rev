// SeApi_WiredEnable @ 0xc9d6c8e  (FUN_0c3a2658)

void SeApi_WiredEnable(void)

{
  if (cRam20140120 == '\0') {
    func_0x0c130d20(6,0x2ccb4b24,0x2ccb4b1c,0x2cdbf338,0x2ccb4b48);
    cRam20140120 = '\x01';
    func_0x0c981584(0x15,0,0);
  }
  return;
}


