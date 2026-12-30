// FUN_0c1a36a8 @ 0xc1a36a8  (thumb)

undefined4 FUN_0c1a36a8(undefined4 param_1,int param_2)

{
  int unaff_r4;
  
  if (param_2 == 1) {
    FUN_0c06b0e8(6,0x2c677612,0x2c6764e7);
    FUN_0c1a34dc();
    topic_screen_off_handler();
  }
  else if ((*(int *)(unaff_r4 + 0x20) != -1) && (param_2 == 2)) {
    FUN_0c1a34dc();
    topic_screen_off_handler();
    FUN_0c06b0e8(6,0x2c677626,0x2c6764e7);
  }
  return 0;
}


