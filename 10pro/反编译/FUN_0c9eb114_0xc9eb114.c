// FUN_0c9eb114 @ 0xc9eb114  (thumb)

undefined4 FUN_0c9eb114(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar2 = EVENT_BLE_BONDED_FAIL();
  iVar3 = FUN_0c6093a8(param_1,2);
  if (iVar3 == 1) {
    uVar4 = FUN_0c6099c8(param_1,2);
  }
  else {
    iVar3 = FUN_0c6094b0();
    if (iVar3 == 0) {
      uVar6 = FUN_0c609890(param_1,2,0);
      uVar4 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar4 = FUN_0c609928(param_1,2,0);
    }
  }
  iVar3 = FUN_0c6093a8(param_1,3);
  if (iVar3 == 1) {
    uVar5 = FUN_0c6099c8(param_1,3);
  }
  else {
    iVar3 = FUN_0c6094b0();
    if (iVar3 == 0) {
      uVar6 = FUN_0c609890(param_1,3,0);
      uVar5 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar5 = FUN_0c609928(param_1,3,0);
    }
  }
  iVar3 = FUN_0c6093a8(param_1,4);
  if (iVar3 == 1) {
    uVar1 = FUN_0c6099c8(param_1,4);
  }
  else {
    iVar3 = FUN_0c6094b0();
    if (iVar3 == 0) {
      uVar6 = FUN_0c609890(param_1,4,0);
      uVar1 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar1 = FUN_0c609928(param_1,4,0);
    }
  }
  func_0x0ca00340(uVar2,uVar4,uVar5,uVar1);
  return 0;
}


