/* draw_stop_find @ 0xc417c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void draw_stop_find(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  func_0x0c130d74(4,_DAT_0c417cbc,_DAT_0c417cb4,_DAT_0c417cb8,param_4);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *puRam0c417cc0 = 1;
  func_0x0c417840(uVar1,0);
  return;
}

