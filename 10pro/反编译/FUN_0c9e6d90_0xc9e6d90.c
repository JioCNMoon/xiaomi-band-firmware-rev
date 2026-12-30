// FUN_0c9e6d90 @ 0xc9e6d90  (thumb)

undefined4 FUN_0c9e6d90(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  
  uVar1 = FUN_0c609a48(param_1,1,0);
  iVar2 = draw_detail_description(param_1,0xc,1);
  *(undefined1 *)(iVar2 + 8) = 0;
  iVar2 = func_0x0ca006b8(iVar2,uVar1);
  if (iVar2 == 0) {
    burial_point_page_view_event(param_1,0xfff0b9d8,0x2ccb95ec);
    create_messura(param_1,0xfffffffe);
    return 1;
  }
  FUN_0c609d88(param_1);
  FUN_0c609e7c(param_1,0x2ccb95d8,uVar1);
  FUN_0c609dbc(param_1,extraout_r1,iVar2,0);
  return 3;
}


