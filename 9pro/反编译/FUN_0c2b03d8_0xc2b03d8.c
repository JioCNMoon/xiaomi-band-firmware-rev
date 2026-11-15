//  @ 0xc2b03d8  (thumb)

void FUN_0c2b03d8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*param_1 == 0x30001) {
    iVar1 = param_1[3];
    if ((char)param_1[2] == '\x01') {
      func_0x0c06b0e8(6,0x2c6d4033,0x2c6d2b51,0x2c6d4d1c,param_4);
      if (iVar1 != 0) {
        func_0x0c1c2cf2(iVar1);
        FUN_0c2a5c64();
      }
    }
    else {
      if ((char)param_1[2] != '\x03') {
        return;
      }
      if (iVar1 != 0) {
        func_0x0c1c2cf2(iVar1);
        FUN_0c2a5c64();
      }
      func_0x0c06b0e8(6,0x2c6d4059,0x2c6d2b51,0x2c6d4d1c,param_4);
    }
    FUN_0c2b03bc(iVar1);
  }
  return;
}


