// is_charging @ 0xc9edeac  (thumb)

undefined4 is_charging(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c60b864(param_1,0x2ccb9a88);
    return 0;
  }
  burial_point_page_view_event(param_1,0xffffffff,0x2cb49cc8);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 == 4) {
    uVar3 = FUN_0c609a48(param_1,0xffffffff,0);
    func_0x0ca00378(uVar1,uVar3);
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  FUN_0c609d88(param_1);
  while (iVar2 = mesure_ill_clicked(param_1,0xfffffffe), iVar2 != 0) {
    iVar2 = FUN_0c609598(param_1,0xfffffffe);
    if (iVar2 != 0) {
      FUN_0c9edd04(param_1,uVar1);
    }
    FUN_0c6090bc(param_1,0xfffffffe);
  }
  return 0;
}


