// EVENT_BT_CTKD_BONDED_SUCCESS @ 0xc9e8a24  (thumb)

undefined4 EVENT_BT_CTKD_BONDED_SUCCESS(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  puVar2 = (undefined4 *)FUN_0c60c160(param_1,2,0x2ccb95ac);
  uVar5 = *puVar2;
  iVar3 = FUN_0c6093a8(param_1,3);
  uVar4 = 0;
  if (0 < iVar3) {
    uVar4 = FUN_0c609928(param_1,3,0);
  }
  func_0x0ca00b68(uVar1,uVar5,uVar4);
  return 0;
}


