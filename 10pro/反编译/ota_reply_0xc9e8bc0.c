// ota_reply @ 0xc9e8bc0  (thumb)

undefined4 ota_reply(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  uVar2 = FUN_0c609a48(param_1,2,0);
  uVar3 = FUN_0c609928(param_1,3,0);
  func_0x0ca00120(uVar1,uVar2,uVar3);
  return 0;
}


