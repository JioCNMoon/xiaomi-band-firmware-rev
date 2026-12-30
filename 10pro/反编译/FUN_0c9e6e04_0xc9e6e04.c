// FUN_0c9e6e04 @ 0xc9e6e04  (thumb)

undefined4 FUN_0c9e6e04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  
  uVar1 = FUN_0c609a48(param_1,1,0,param_4,param_4);
  iVar2 = FUN_0c6093a8(param_1,2);
  if (iVar2 == 4) {
    uVar3 = FUN_0c609a48(param_1,2,0);
    iVar2 = draw_detail_description(param_1,0x10,1);
    *(undefined1 *)(iVar2 + 0xc) = 0;
    iVar4 = FUN_0c130bb0(uVar3,0x72);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar5 = iVar4 << 1;
    iVar4 = FUN_0c130bb0(uVar3,0x77);
    if (iVar4 != 0) {
      iVar2 = func_0x0ca00a08(iVar2,uVar1,uVar5 | 1);
      goto joined_r0x0c9e6eaa;
    }
  }
  else {
    iVar2 = draw_detail_description(param_1,0x10,1);
    uVar5 = 2;
    *(undefined1 *)(iVar2 + 0xc) = 0;
  }
  iVar2 = func_0x0ca00a08(iVar2,uVar1,uVar5);
joined_r0x0c9e6eaa:
  if (iVar2 == 0) {
    burial_point_page_view_event(param_1,0xfff0b9d8,0x2ccb95f4);
    create_messura(param_1,0xfffffffe);
    return 1;
  }
  FUN_0c609d88(param_1);
  FUN_0c609e7c(param_1,0x2ccb95d8,uVar1);
  FUN_0c609dbc(param_1,extraout_r1,iVar2,0);
  return 3;
}


