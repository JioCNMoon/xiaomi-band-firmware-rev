// updateTitleBar @ 0xc3d6d18  (FUN_0c3a2658)

void updateTitleBar(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if ((*param_2 == '\a') && (param_2[8] == '\x15')) {
    uVar1 = (uint)bRam2010a173;
    if (uVar1 == 0) {
      func_0x0c130d20(7,0x2cb7ec80,0x2cb7eb94,param_4,param_4);
      func_0x0c360ec8(param_1,0x2cd46404,1);
      func_0x0c360ec8(param_1,0x2cd46404,0);
      uRam200ce800 = 0xffffffff;
      uRam2010b968 = 1;
      uRam200ce7fc = 0xffffffff;
      func_0x0c360e74(param_1,0x2ccf2e2c,0x19,0);
      func_0x0c360e74(param_1,0x2ccf2fc4,0x19,1);
      func_0x0c360e74(param_1,0x2ccf2fc4,0x19,2);
      func_0x0c360e74(param_1,0x2cd46454,0,0);
      if (uRam2010b984 != 0) {
        func_0x0c3d6bfc(param_1);
        uRam2010b984 = uVar1;
        return;
      }
    }
    else if (uVar1 == 1) {
      func_0x0c130d20(7,0x2cb7ec94,0x2cb7eb94,param_4,param_4);
      uRam200ce800 = func_0x0c360e9c(param_1,0x2cd46404,1,3);
      uRam200ce7fc = func_0x0c360e9c(param_1,0x2cd46404,0,3);
      uRam2010b968 = 0;
      return;
    }
  }
  return;
}


