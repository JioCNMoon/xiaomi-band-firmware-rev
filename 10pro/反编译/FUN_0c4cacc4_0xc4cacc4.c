// FUN_0c4cacc4 @ 0xc4cacc4  (FUN_0c3a2658)

void FUN_0c4cacc4(uint param_1,uint param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if ((cRam200d4980 == '\0') || (cRam200d4981 == '\0')) {
      if (param_1 / param_2 < 0xf1) {
        uRam200d4985 = (undefined1)param_2;
        uRam200d4988 = param_1;
      }
      else {
        func_0x0c130d20(4,0x2cbb46a4,0x2cbb4648,0x2cd27ef4,param_1 / param_2,0xf0);
        uRam200d4988 = 0xf0;
        uRam200d4985 = 1;
      }
    }
    else {
      func_0x0c130d20(4,0x2cbb4670,0x2cbb4648,0x2cd27ef4);
    }
    return;
  }
  func_0x0c130d20(3,0x2cbb4658,0x2cbb4648,0x2cd27ef4);
  return;
}


