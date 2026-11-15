// timeout_timer_cb @ 0xc667abc  (FUN_0c3a2658)

void timeout_timer_cb(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 == 0x19) {
    uVar1 = (uint)uRam20128078;
    if ((int)(uint)uRam2012807a < (int)(param_2 + uVar1)) {
      func_0x0c4c8db0(iRam201281a8 + uVar1,param_1,uRam2012807a - uVar1);
      uRam20128078 = uRam2012807a;
      uRam2012806a = 1;
      bRam2012806c = bRam2012806c | 2;
      return;
    }
    func_0x0c4c8db0(iRam201281a8 + uVar1,param_1,param_2);
    uRam20128078 = uRam20128078 + (short)param_2;
    return;
  }
  if ((param_3 != 0x16) && (param_3 != 10)) {
    return;
  }
  uVar1 = (uint)uRam201281b0;
  if ((int)(uint)uRam201281b2 < (int)(param_2 + uVar1)) {
    func_0x0c4c8db0(iRam201281ac + uVar1,param_1,uRam201281b2 - uVar1);
    uRam201281b0 = uRam201281b2;
    uRam2012806a = 1;
    bRam2012806c = bRam2012806c | 1;
    return;
  }
  func_0x0c4c8db0(iRam201281ac + uVar1,param_1,param_2);
  uRam201281b0 = (short)param_2 + uRam201281b0;
  return;
}


