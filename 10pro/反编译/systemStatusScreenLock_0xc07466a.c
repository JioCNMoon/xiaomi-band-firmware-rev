// systemStatusScreenLock @ 0xc07466a  (FUN_0c3a2658)

undefined4 systemStatusScreenLock(int param_1,undefined4 param_2,undefined4 param_3)

{
  char in_NG;
  char in_ZR;
  char in_OV;
  
  if (in_ZR == '\0') {
    if (in_NG == in_OV) {
      if (param_1 == 0x28) {
        return 0x138d;
      }
    }
    else {
      if (param_1 == 5) {
        return 0x138a;
      }
      if (param_1 == 10) {
        return 0x138b;
      }
    }
    func_0x0c0c8010(0x43,0x2cccc00c,0x2ccd41c6,0x6d,param_1,param_2,param_3);
  }
  return 0x138c;
}


