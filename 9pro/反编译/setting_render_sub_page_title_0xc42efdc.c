// setting_render_sub_page_title @ 0xc42efdc  (thumb)

uint setting_render_sub_page_title(byte *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  if ((int)((uint)*param_1 << 0x19) < 0) {
    func_0x0c2fef74(param_1,param_3);
    if (param_2 != 0) {
      uVar2 = func_0x0c06b470(0);
      *(undefined8 *)(param_1 + 0x60) = uVar2;
    }
    uVar1 = FUN_0c42eca4(param_1,0,0,0,0);
    uVar1 = ~uVar1 >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


