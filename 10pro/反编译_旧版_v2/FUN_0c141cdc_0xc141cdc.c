// FUN_0c141cdc @ 0xc141cdc  (FUN_0c3a2658)

void FUN_0c141cdc(longlong *param_1)

{
  int iVar1;
  uint uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 uStack_3c;
  
  if (param_1 == (longlong *)0x0) {
    param_1 = &uStack_48;
    iVar1 = func_0x0c0ee838(param_1);
    if (-1 < iVar1) {
      lRam200f5870 = func_0x0c134b3c(param_1);
      iRam200f5878 = 0;
    }
    iStack_40 = iRam200f5878;
    uStack_3c = uRam200f587c;
    uStack_48 = lRam200f5870;
  }
  else {
    lRam200f5870 = *param_1;
    iRam200f5878 = (int)param_1[1];
    uRam200f587c = *(undefined4 *)((int)param_1 + 0xc);
    uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  }
  func_0x0c142194(&uStack_58);
  lRam200f5870 = lRam200f5870 - CONCAT44(uStack_54,uStack_58);
  iStack_50 = iRam200f5878 - iStack_50;
  iRam200f5878 = iStack_50;
  if (iStack_50 < 0) {
    iRam200f5878 = iStack_50 + 1000000000;
    if (iRam200f5878 < 0) {
      iRam200f5878 = iStack_50 + 2000000000;
      if (iRam200f5878 < 0) {
        iRam200f5878 = iStack_50 + -0x4d2fa200;
        lRam200f5870 = lRam200f5870 + -3;
      }
      else {
        lRam200f5870 = lRam200f5870 + -2;
      }
    }
    else {
      lRam200f5870 = lRam200f5870 + -1;
    }
  }
  func_0x0c141e18(0,param_1);
  return;
}


