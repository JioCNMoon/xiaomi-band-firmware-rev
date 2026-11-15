/* gui_destroy_context @ 0xc001abe */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gui_destroy_context(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 unaff_r4;
  
  *_DAT_0c001ad8 = unaff_r4;
  *(uint *)(param_3 + 0x70) = *(uint *)(param_3 + 0x70) & 0xfff9ffff;
  func_0x0c00227c();
  return;
}

