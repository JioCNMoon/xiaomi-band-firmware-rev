// FUN_0c9e7de8 @ 0xc9e7de8  (thumb)

undefined4 FUN_0c9e7de8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x0ca00f78();
  if (iVar1 == 0) {
    FUN_0c609d88(param_1);
    return 1;
  }
  FUN_0c609f5c(param_1,iVar1);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar2) {
    return 1;
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  piVar3 = (int *)draw_detail_description(param_1,4,1);
  *piVar3 = iVar1;
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2ccb96f8);
  create_messura(param_1,0xfffffffe);
  FUN_0c609f5c(param_1,iVar1);
  FUN_0c609338(param_1,0xfffffffe);
  FUN_0c60a8d8(param_1,0xfff0b9d8);
  return 1;
}


