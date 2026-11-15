/* lv_timer_handler @ 0xc3f835c */

void lv_timer_handler(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint unaff_r4;
  
  iVar1 = (int)*(short *)(param_3 + param_4);
  if (0xb8 < unaff_r4) {
    iVar1 = 0x10;
  }
  iVar1 = func_0x0c4c93fc(iVar1);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) {
    *puRam0c3f837c = *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x10);
  }
  return;
}

