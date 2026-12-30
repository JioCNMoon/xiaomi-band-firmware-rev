// FUN_0c0a6b70 @ 0xc0a6b70  (thumb)

void FUN_0c0a6b70(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  if (param_1[1] == 0) goto LAB_0c0a6b9e;
  bVar1 = *(byte *)(*param_1 + 4);
  switch(bVar1) {
  case 3:
    uVar2 = 0x58;
    goto code_r0x0c0a6b94;
  case 4:
    uVar2 = 0x5c;
code_r0x0c0a6b94:
    FUN_0c0a64b0(param_1[1],uVar2,param_3,bVar1 - 3,param_4);
    break;
  case 5:
  case 6:
    lv_disp_set_bg_color();
    break;
  case 7:
  case 8:
    lv_gradient_calculate();
  }
  FUN_0c070790(param_1[1]);
LAB_0c0a6b9e:
  if (param_1[2] != 0) {
    lv_disp_is_invalidation_enabled(param_1[2],(uint)*(byte *)(*param_1 + 6) << 1);
    FUN_0c070790(param_1[2]);
  }
  FUN_0c0a64b0(param_1,0xc);
  return;
}


