// FUN_0c624c7c @ 0xc624c7c  (thumb)

void FUN_0c624c7c(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc059dc);
  FUN_0c609f78(param_1);
  iVar1 = FUN_0c60a2a8(param_1,0xfffffffe);
  if (iVar1 != 6) {
    return;
  }
  FUN_0c609e20(param_1,*(undefined4 *)(*param_2 * 4 + 0x2cd47b80));
  if (param_2[6] < 0) {
    FUN_0c609d88(param_1);
  }
  else {
    FUN_0c609dbc();
  }
  FUN_0c60abb4(param_1,2,0,0,0);
  return;
}


