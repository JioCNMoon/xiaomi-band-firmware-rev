// lv_vg_lite_draw_grad @ 0xc04a4d4  (FUN_0c3a2658)

void lv_vg_lite_draw_grad(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = 0x200f8abc;
  if (cRam200f8abc != '\0') {
    if (param_1 != 0) {
      func_0x0c026cd0(0x12,0x200c3518,0x200c34fe,param_1,param_4);
      iVar1 = 0x200c34db;
      param_1 = func_0x0c04ced4(0x200c34fe,0xcea);
    }
    *(int *)(iVar1 + 0x37c) = param_1;
  }
  return;
}


