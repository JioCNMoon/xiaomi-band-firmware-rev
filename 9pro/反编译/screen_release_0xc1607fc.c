// screen_release @ 0xc1607fc  (thumb)

undefined4 screen_release(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_s16;
  
  func_0x0c4349c0(param_1 + param_4);
  iVar1 = *(int *)(*(int *)(unaff_r4 + 0x40) + 0x124);
  *(int *)(iVar1 + unaff_s16 * 0x14) = *(int *)(iVar1 + unaff_s16 * 0x14) + -1;
  return 0;
}


