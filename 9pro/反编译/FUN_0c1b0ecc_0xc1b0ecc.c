//  @ 0xc1b0ecc  (thumb)

void FUN_0c1b0ecc(int param_1,char *param_2)

{
  char cVar1;
  
  if (*param_2 == '\a') {
    if (param_2[8] == '\x17') {
      if (cRam200be43f == '\0') {
        func_0x0c1879f6(param_1,0x2c6763d0,1);
        func_0x0c1879f6(param_1,0x2c6763d0,0);
        uRam200a1b50 = 0xffffffff;
        uRam200a1b48 = 0xffffffff;
        func_0x0c1879ac(param_1,0x2c5eba9c,0x19,0);
        func_0x0c1879ac(param_1,0x2c5ebb84,0x19,1);
        func_0x0c1879ac(param_1,0x2c5ebb84,0x19,2);
        uRam200bedc2 = 1;
      }
      else {
        if (cRam200be43f != '\x01') {
          return;
        }
        uRam200a1b50 = func_0x0c1879d0(param_1,0x2c6763d0,1,3);
        uRam200a1b48 = func_0x0c1879d0(param_1,0x2c6763d0,0,3);
        uRam200bedc2 = 0;
      }
    }
    if (param_2[8] == '\x19') {
      cVar1 = param_2[0x49];
      *(char *)(param_1 + 0xd) = cVar1;
      if (*(char *)(param_1 + 0x25) == '\x01') {
        if (cVar1 == '\0') {
          func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
          func_0x0c18795c(param_1,0x2c5ebb84,0x19,400000,1);
          func_0x0c18795c(param_1,0x2c5ebb84,0x19,400000,2);
        }
        else {
          func_0x0c1879ac(param_1,0x2c5eba9c,0x19,0);
          func_0x0c1879ac(param_1,0x2c5ebb84,0x19,1);
          func_0x0c1879ac(param_1,0x2c5ebb84,0x19,2);
        }
      }
    }
  }
  return;
}


