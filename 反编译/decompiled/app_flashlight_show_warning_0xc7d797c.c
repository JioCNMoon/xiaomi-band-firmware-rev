/* app_flashlight_show_warning @ 0xc7d797c */

undefined4 app_flashlight_show_warning(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  char in_ZR;
  undefined4 uStack00000000;
  
  if ((in_ZR == '\0') && (param_2 != 3)) {
    uStack00000000 = 0;
    uVar1 = func_0x0c1d4660();
    if (0xfffffff4 < param_2) {
      func_0x0c21484c();
      iVar2 = *param_1;
      *param_1 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        func_0x0c1bade8();
      }
    }
    return uVar1;
  }
  return *(undefined4 *)(unaff_r7 + 0x1c);
}

