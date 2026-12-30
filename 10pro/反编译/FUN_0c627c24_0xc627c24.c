// FUN_0c627c24 @ 0xc627c24  (thumb)

undefined4 FUN_0c627c24(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c60c2cc(param_1,1,0);
  FUN_0c6090bc(param_1,1);
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc04968);
  burial_point_page_view_event(param_1,2,uVar1);
  iVar2 = FUN_0c6099c8(param_1,0xffffffff);
  if (iVar2 == 0) {
    FUN_0c6090bc(param_1,0xfffffffe);
    FUN_0c627b28(param_1,uVar1);
    FUN_0c609128(param_1,0xfffffffe,1);
    FUN_0c609338(param_1,1);
    FUN_0c609338(param_1,0xfffffffd);
    FUN_0c60abb4(param_1,2,1,0,0);
    iVar2 = FUN_0c6093a8(param_1,0xffffffff);
    if (iVar2 == 0) {
      FUN_0c6090bc(param_1,0xfffffffe);
      iVar2 = burial_point_page_view_event(param_1,2,uVar1);
    }
    else {
      FUN_0c60a6d8(param_1,2,uVar1);
      iVar2 = burial_point_page_view_event(param_1,2,uVar1);
    }
    if (iVar2 == 0) {
      FUN_0c609f3c(param_1,1);
      FUN_0c60921c(param_1,0xffffffff,0xfffffffe);
      FUN_0c60a6d8(param_1,2,uVar1);
    }
    FUN_0c609128(param_1,0xfffffffe,1);
    return 2;
  }
  return 1;
}


