// FUN_0c3d8534 @ 0xc3d8534  (FUN_0c3a2658)

void FUN_0c3d8534(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*param_2 == '\a') && (param_2[8] == '\x15')) {
    if (cRam2010a173 == '\0') {
      func_0x0c360ec8(param_1,0x2cd46404,1,0x2010a138,param_4);
      func_0x0c360ec8(param_1,0x2cd46404,0);
      uRam200ce808 = 0xffffffff;
      uRam200ce804 = 0xffffffff;
      func_0x0c360e74(param_1,0x2ccf2e2c,0x19,0);
      func_0x0c360e74(param_1,0x2ccf2fc4,0x19,1);
      func_0x0c360e74(param_1,0x2ccf2fc4,0x19,2);
      uRam2010b9b4 = 1;
      return;
    }
    if (cRam2010a173 == '\x01') {
      uRam200ce808 = func_0x0c360e9c(param_1,0x2cd46404,1,3);
      uRam200ce804 = func_0x0c360e9c(param_1,0x2cd46404,0,3);
      uRam2010b9b4 = 0;
      return;
    }
  }
  return;
}


