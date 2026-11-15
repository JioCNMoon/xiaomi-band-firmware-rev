// widget_12_draw_sun @ 0xc189654  (thumb)

int widget_12_draw_sun(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r6;
  
  if ((param_4 <= param_3) || (iVar1 = (**(code **)*param_1)(), iVar1 == 0)) {
    func_0x0c4349f0(unaff_r4[3] + unaff_r4[6]);
    iVar1 = unaff_r4[6];
    unaff_r4[6] = iVar1 + unaff_r6;
    if (iVar1 + unaff_r6 != unaff_r4[2]) {
      return unaff_r6;
    }
    iVar1 = (**(code **)*unaff_r4)();
    if (iVar1 == 0) {
      return unaff_r6;
    }
  }
  return -1;
}


