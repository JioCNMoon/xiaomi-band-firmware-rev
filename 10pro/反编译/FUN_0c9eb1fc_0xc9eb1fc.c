// FUN_0c9eb1fc @ 0xc9eb1fc  (thumb)

undefined4 FUN_0c9eb1fc(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar4 = EVENT_BLE_BONDED_FAIL();
  iVar5 = FUN_0c6093a8(param_1,2);
  if (iVar5 == 1) {
    uVar1 = FUN_0c6099c8(param_1,2);
  }
  else {
    iVar5 = FUN_0c6094b0();
    if (iVar5 == 0) {
      uVar6 = FUN_0c609890(param_1,2,0);
      uVar1 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar1 = FUN_0c609928(param_1,2,0);
    }
  }
  iVar5 = FUN_0c6093a8(param_1,3);
  if (iVar5 == 1) {
    uVar2 = FUN_0c6099c8(param_1,3);
  }
  else {
    iVar5 = FUN_0c6094b0();
    if (iVar5 == 0) {
      uVar6 = FUN_0c609890(param_1,3,0);
      uVar2 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar2 = FUN_0c609928(param_1,3,0);
    }
  }
  iVar5 = FUN_0c6093a8(param_1,4);
  if (iVar5 == 1) {
    uVar3 = FUN_0c6099c8(param_1,4);
  }
  else {
    iVar5 = FUN_0c6094b0();
    if (iVar5 == 0) {
      uVar6 = FUN_0c609890(param_1,4,0);
      uVar3 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar3 = FUN_0c609928(param_1,4,0);
    }
  }
  func_0x0ca007d8(uVar4,uVar1,uVar2,uVar3);
  return 0;
}


