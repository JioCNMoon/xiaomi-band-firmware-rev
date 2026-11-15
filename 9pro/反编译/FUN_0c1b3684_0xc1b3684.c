//  @ 0xc1b3684  (thumb)

void FUN_0c1b3684(undefined4 param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = cRam200be42a;
  if ((*param_2 == '\a') && (param_2[8] == '\x11')) {
    if (cRam200be42a == '\x01') {
      if (cRam200bedd0 == '\0') {
        FUN_0c1b3590();
      }
    }
    else if ((cRam200be42a == '\0') && (cRam200bedd0 != '\0')) {
      func_0x0c41aaf8();
      func_0x0c41ab40();
      func_0x0c06b0e8(6,0x2c676892,0x2c67b259);
      cRam200bedd0 = cVar1;
      if (iRam200befc8 != 0) {
        func_0x0c187a16(param_1);
        iRam200befc8 = 0;
      }
      func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
    }
  }
  return;
}


