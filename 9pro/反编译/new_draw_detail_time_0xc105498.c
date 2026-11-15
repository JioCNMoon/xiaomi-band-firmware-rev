// new_draw_detail_time @ 0xc105498  (thumb)

undefined8
new_draw_detail_time(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_4,param_3);
  iVar1 = FUN_0c0ffea4();
  if (0 < iVar1) {
    uVar2 = calculate_whether_have_fes(param_1,param_2);
  }
  return uVar2;
}


