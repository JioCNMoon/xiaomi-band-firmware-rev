// ota_mass_data_page_handle @ 0xc9eee4c  (thumb)

undefined4 ota_mass_data_page_handle(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)device_is_active();
  iVar2 = FUN_0c6093a8(param_1,1);
  if (iVar2 < 1) {
    uVar3 = *puVar1;
  }
  else {
    uVar3 = EVENT_BLE_BONDED_FAIL(param_1);
    FUN_0c609128(param_1,1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
  }
  uVar3 = func_0x0ca01348(uVar3,0);
  iVar2 = AsynchDNS(param_1,uVar3);
  *(undefined1 *)(iVar2 + 4) = 1;
  iVar2 = FUN_0c6093a8(param_1,0xfffffffe);
  if (iVar2 != 5) {
    return 1;
  }
  FUN_0c609128(param_1,0xfffffffe,1);
  burial_point_page_view_event(param_1,0xfffffffe,0x2cc1f970);
  iVar2 = FUN_0c60c93c(param_1,0xffffffff,0x2cc05524);
  if (iVar2 == 0) {
    iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  }
  else {
    iVar2 = FUN_0c6093a8(param_1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
  }
  if (iVar2 != 6) {
    FUN_0c6090bc(param_1,0xfffffffd);
    FUN_0c609d88(param_1);
    while (iVar2 = mesure_ill_clicked(param_1,0xfffffffe), iVar2 != 0) {
      iVar2 = FUN_0c609598(param_1,0xfffffffe);
      if (iVar2 != 0) {
        emitEvent(param_1,uVar3);
      }
      FUN_0c6090bc(param_1,0xfffffffe);
    }
    return 1;
  }
  FUN_0c609128(param_1,0xfffffffd,1);
  FUN_0c60abb4(param_1,2,0,0,0);
  FUN_0c609f5c(param_1,uVar3);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  return 1;
}


