//  @ 0xc1b4194  (thumb)

void FUN_0c1b4194(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int unaff_r8;
  undefined4 in_cr2;
  undefined4 in_cr11;
  undefined4 in_cr12;
  
  coprocessor_function(0,0,0,in_cr2,in_cr12,in_cr11);
  coprocessor_storelong(0,in_cr2,unaff_r8 + 0x2c);
  if (*param_2 == '\a') {
    if (param_2[8] == '\x19') {
      cVar1 = param_2[0x49];
      *(char *)(param_1 + 0xd) = cVar1;
      if (*(char *)(param_1 + 0x3a) == '\x02') {
        if (cVar1 == '\0') {
          func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
          func_0x0c18795c(param_1,0x2c5ebb84,0x19,400000,0);
        }
        else {
          func_0x0c1879ac(param_1,0x2c5eba9c,0x19,0);
          func_0x0c1879ac(param_1,0x2c5ebb84,0x19,0);
        }
      }
    }
    if (param_2[8] == '\x17') {
      if (cRam200be43f == '\0') {
        func_0x0c06b0e8(7,0x2c67b610,0x2c67aeb3);
        func_0x0c1879f6(param_1,0x2c646fbc,0);
        func_0x0c1879f6(param_1,0x2c646fbc,1);
        func_0x0c1879f6(param_1,0x2c646fbc,2);
        func_0x0c1879f6(param_1,0x2c646fbc,3);
        *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
        func_0x0c1879ac(param_1,0x2c5eba9c,0x19,0);
        func_0x0c1879ac(param_1,0x2c5ebb84,0x19,0);
        uRam200bedb0 = 1;
      }
      else if (cRam200be43f == '\x01') {
        uVar2 = func_0x0c1879d0(param_1,0x2c646fbc,0,3);
        *(undefined4 *)(param_1 + 0x14) = uVar2;
        uVar2 = func_0x0c1879d0(param_1,0x2c646fbc,1,3);
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        uVar2 = func_0x0c1879d0(param_1,0x2c646fbc,2,3);
        *(undefined4 *)(param_1 + 0x1c) = uVar2;
        uVar2 = func_0x0c1879d0(param_1,0x2c646fbc,3);
        uRam200bedb0 = 0;
        *(undefined4 *)(param_1 + 0x20) = uVar2;
      }
    }
  }
  if (*param_2 == '\x01') {
    if (param_2[10] == '\x03') {
      func_0x0c06b0e8(6,0x2c67b621,0x2c67aeb3);
      *(undefined1 *)(param_1 + 0x39) = 0;
      if (*(char *)(param_1 + 0x3a) == '\x02') {
        func_0x0c06b0e8(6,0x2c67b633,0x2c67aeb3,*(undefined1 *)(param_1 + 0x28));
        FUN_0c1b26bc(param_1,*(undefined1 *)(param_1 + 0x28));
      }
      FUN_0c1b405c(param_1,0);
    }
    else if (param_2[10] == '\x02') {
      func_0x0c06b0e8(6,0x2c67b654,0x2c67aeb3);
      *(undefined1 *)(param_1 + 0x39) = 1;
      FUN_0c1b26bc(param_1,0);
    }
  }
  return;
}


