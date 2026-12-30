// FUN_0c9edc48 @ 0xc9edc48  (thumb)

undefined4 FUN_0c9edc48(undefined4 param_1)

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
  burial_point_page_view_event(param_1,0xffffffff,0x2ccbab00);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar2) {
    iVar2 = FUN_0c609608(param_1,0xffffffff);
    if (iVar2 == 0) {
      uVar3 = FUN_0c609a48(param_1,0xffffffff,0);
    }
    else {
      uVar3 = FUN_0c609bd8(param_1,0xffffffff);
    }
    func_0x0ca00230(uVar1,uVar3);
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  FUN_0c609d88(param_1);
  while (iVar2 = mesure_ill_clicked(param_1,0xfffffffe), iVar2 != 0) {
    iVar2 = FUN_0c609598(param_1,0xfffffffe);
    if (iVar2 != 0) {
      FUN_0c9eda88(param_1,uVar1);
    }
    FUN_0c6090bc(param_1,0xfffffffe);
  }
  return 0;
}


