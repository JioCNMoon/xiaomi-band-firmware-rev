/* draw_page_list @ 0xc8c88b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void draw_page_list(int param_1,undefined4 param_2,code *param_3,int param_4)

{
  int *unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    (*param_3)();
    param_4 = *unaff_r4;
  }
  else if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0ca00324(*(int *)(param_1 + 0x14),_DAT_0c8c8900,0);
    param_4 = *unaff_r4;
  }
  (**(code **)(param_4 + 0x15c))();
  if (*(code **)(*unaff_r4 + 0x130) != pcRam0c8c8904) {
    (**(code **)(*unaff_r4 + 0x130))();
  }
  func_0x0c8f84f8(unaff_r4 + 0x8a);
  func_0x0c87529c(unaff_r4 + 0x37);
  return;
}

