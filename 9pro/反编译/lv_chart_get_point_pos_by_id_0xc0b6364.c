// lv_chart_get_point_pos_by_id @ 0xc0b6364  (thumb)

int lv_chart_get_point_pos_by_id(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 1) {
    if (param_2 == 0) {
      uVar2 = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      uVar2 = 6;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 4))();
    if (iVar1 == 0) {
      uVar2 = 0x40;
    }
    else {
      func_0x0c4349c0(iVar1,0,param_2);
      uVar2 = 0;
    }
  }
  *param_3 = uVar2;
  return iVar1;
}


