// real_time_screen_change_item_two @ 0xc1698c0  (thumb)

undefined8
real_time_screen_change_item_two(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  byte in_CY;
  undefined4 uStack00000000;
  int iStack0000000c;
  
  if ((param_2 & 0x7fffffff) < param_3 || param_3 - (param_2 & 0x7fffffff) < (uint)in_CY) {
    iStack0000000c = param_4 + -0x7ff8000c;
  }
  else {
    iStack0000000c = -0xc;
  }
  uStack00000000 = 0x32;
  iVar1 = FUN_0c14ac8a();
  if (iVar1 < 0) {
    FUN_0c14c0d0();
    unaff_r8 = 0;
    unaff_r6 = 6;
  }
  return CONCAT44(unaff_r6,unaff_r8);
}


