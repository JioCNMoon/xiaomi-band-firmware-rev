// FUN_0c627e98 @ 0xc627e98  (thumb)

undefined4 FUN_0c627e98(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c60c2cc(param_1,1,0);
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc05dcc);
  iVar2 = burial_point_page_view_event(param_1,0xffffffff,uVar1);
  if (iVar2 == 0) {
    FUN_0c609e7c(param_1,0x2cc05dd8,uVar1);
    return 1;
  }
  FUN_0c609e20(param_1,0x2cc05df8);
  return 2;
}


