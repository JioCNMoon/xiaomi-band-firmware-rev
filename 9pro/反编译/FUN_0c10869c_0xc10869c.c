// FUN_0c10869c @ 0xc10869c  (thumb)

int FUN_0c10869c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = calculate_whether_have_fes(param_1,2,param_3,param_4,param_4);
  FUN_0c0ffec8(param_1,1,6);
  if (param_2 == 0) {
    iVar2 = calendar_click_cb(param_1,1,uVar1);
  }
  else {
    iVar2 = draw_biglogo_page();
  }
  if (iVar2 != 0) {
    update_bar_color(param_1,iVar2);
    FUN_0c0ffd9e(param_1,~param_2,1);
    iVar2 = param_2 + 1;
  }
  return iVar2;
}


