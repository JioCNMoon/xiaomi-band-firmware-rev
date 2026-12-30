// draw_stop_find @ 0xc417c90  (FUN_0c3a2658)

void draw_stop_find(int param_1,int param_2)

{
  uint uVar1;
  
  func_0x0c130d20(4,0x2cb8f964,0x2cb8e884,0x2cd1c824);
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb8f98c,0x2cb8e884,0x2cd1c824);
    return;
  }
  func_0x0c4c8a30(param_1);
  iRam2010e44c = func_0x0c9b2a54(0x2cb8f9ac);
  if (iRam2010e44c == 0) {
    func_0x0c130d20(3,0x2cb8f9b8,0x2cb8e884,0x2cd1c824);
  }
  else {
    func_0x0c130d20(3,0x2cb8f5c0,0x2cb8e884,0x2cd1c824);
    func_0x0c9b2b6c(iRam2010e44c,0);
  }
  uVar1 = (uint)bRam2010e55c;
  func_0x0c130d20(4,0x2cb8efcc,0x2cb8e884,0x2cd1c824,uVar1);
  if (param_2 == 0) {
    if (bRam2010e55c == 0) {
      uRam2010e3ac = 2;
      func_0x0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1c690,2);
      func_0x0c416bac(param_1);
      return;
    }
  }
  else {
    func_0x0c130d20(4,0x2cb8fa04,0x2cb8e884,0x2cd1c824,uVar1);
  }
  func_0x0c4177ec(param_1,0);
  return;
}


