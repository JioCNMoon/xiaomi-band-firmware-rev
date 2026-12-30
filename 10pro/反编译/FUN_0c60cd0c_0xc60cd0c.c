// FUN_0c60cd0c @ 0xc60cd0c  (thumb)

void FUN_0c60cd0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc04968);
  if (iVar1 != 5) {
    FUN_0c6090bc(param_1,0xfffffffe);
    uVar2 = FUN_0c609078(param_1,0xfff0b9d8);
    FUN_0c60a3cc(param_1,0);
    FUN_0c609338(param_1,0xffffffff);
    FUN_0c60a6d8(param_1,uVar2,0x2cc04968);
  }
  burial_point_page_view_event(param_1,0xffffffff,param_2);
  iVar1 = FUN_0c6099c8(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c6090bc(param_1,0xfffffffe);
    FUN_0c609eb4(param_1,param_3,0);
    FUN_0c609e20(param_1,param_2);
    FUN_0c60abb4(param_1,1,1,0,0);
    FUN_0c609338(param_1,0xffffffff);
    FUN_0c60a6d8(param_1,0xfffffffd,param_2);
  }
  FUN_0c609128(param_1,0xfffffffe,0xffffffff);
  FUN_0c6090bc(param_1,0xfffffffe);
  if (param_4 == 0) {
    return;
  }
  FUN_0c609338(param_1,0xffffffff);
  ox_chart_point_cb(param_1,param_2);
  return;
}


