// PRESS_LOCK @ 0xc3f3478  (thumb)

undefined4 PRESS_LOCK(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    SELECTED();
    return 0;
  }
  FUN_0c5ed170(1,0x2cb84814,0x2cd187a4);
  return 0xffffffff;
}


