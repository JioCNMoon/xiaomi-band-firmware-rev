// brightness_stop_agc @ 0xc5eeca6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 brightness_stop_agc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iStack_c;
  
  iStack_c = param_4;
  if (param_1 != 0) {
    xcE(param_1,0x2cbbd668,&iStack_c);
    if (iStack_c != 0) {
      FUN_0c31af80(0x2cb5791c,1);
      FUN_0c31af80(0x2cb579c4,6);
      FUN_0c31af80(0x2cb57940,1);
      FUN_0c5ed29c(_FUN_0c5eed18);
      return 1;
    }
  }
  FUN_0c31af80(0x2cb5791c,0);
  FUN_0c31af80(0x2cb579c4,0);
  FUN_0c31af80(0x2cb57940,0);
  FUN_0c5ed29c(_mediumseagreen);
  return 1;
}


