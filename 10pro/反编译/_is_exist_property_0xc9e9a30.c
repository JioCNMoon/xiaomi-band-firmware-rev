// _is_exist_property @ 0xc9e9a30  (thumb)

undefined4 _is_exist_property(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  iVar2 = FUN_0c6093a8(param_1,2);
  if (iVar2 == 1) {
    uVar3 = FUN_0c6099c8(param_1,2);
  }
  else {
    iVar2 = FUN_0c6094b0();
    if (iVar2 == 0) {
      uVar5 = FUN_0c609890(param_1,2,0);
      uVar3 = FUN_0c67e40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    else {
      uVar3 = FUN_0c609928(param_1,2,0);
    }
  }
  uVar4 = FUN_0c609a48(param_1,3,0);
  func_0x0ca00240(uVar1,uVar3,uVar4);
  return 0;
}


