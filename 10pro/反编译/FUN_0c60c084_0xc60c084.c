// FUN_0c60c084 @ 0xc60c084  (thumb)

undefined4 FUN_0c60c084(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = burial_point_page_view_event(param_1,0xfff0b9d8,param_2,param_4,param_4);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  FUN_0c60a3cc(param_1,0,2);
  FUN_0c609e20(param_1,param_2);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc049e4);
  FUN_0c609338(param_1,0xffffffff);
  FUN_0c60a6d8(param_1,0xfff0b9d8,param_2);
  return 1;
}


