// FUN_0c1091f8 @ 0xc1091f8  (thumb)

void FUN_0c1091f8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c0ffea4();
  if (iVar1 == 5) {
    return;
  }
  iVar1 = draw_status_bar(param_1,param_2);
  if (iVar1 == 0) {
LAB_0c109270:
    FUN_0c0ffec8(param_1,param_2,5);
  }
  else {
    if (param_3 << 0x1f < 0) {
      update_bar_color(param_1,0x2c64ae2e);
      iVar1 = create_compass_view(param_1,0xfffffffe);
      if (iVar1 == 0) goto LAB_0c109270;
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    if (param_3 << 0x1e < 0) {
      update_bar_color(param_1,0x2c64ae36);
      iVar1 = create_compass_view(param_1,~uVar2);
      if (iVar1 == 0) goto LAB_0c109270;
      uVar2 = uVar2 + 1;
    }
    if (param_3 << 0x1d < 0) {
      update_bar_color(param_1,0x2c64ae48);
      iVar1 = create_compass_view(param_1,~uVar2);
      if (iVar1 == 0) goto LAB_0c109270;
      uVar2 = uVar2 + 1;
    }
    FUN_0c0ffd16(param_1,~uVar2);
  }
  return;
}


