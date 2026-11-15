// brightness_stop_agc @ 0xc5eeca6  (FUN_0c3a2658)

undefined4 brightness_stop_agc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iStack_c;
  
  iStack_c = param_4;
  if (param_1 != 0) {
    func_0x0c12ab90(param_1,0x2cbbd668,&iStack_c);
    if (iStack_c != 0) {
      func_0x0c31af80(0x2cb5791c,1);
      func_0x0c31af80(0x2cb579c4,6);
      func_0x0c31af80(0x2cb57940,1);
      func_0x0c5ed29c(0x2cbfb554);
      return 1;
    }
  }
  func_0x0c31af80(0x2cb5791c,0);
  func_0x0c31af80(0x2cb579c4,0);
  func_0x0c31af80(0x2cb57940,0);
  func_0x0c5ed29c(0x2cbfb568);
  return 1;
}


