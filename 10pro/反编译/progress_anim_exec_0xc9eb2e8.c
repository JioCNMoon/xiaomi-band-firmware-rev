// progress_anim_exec @ 0xc9eb2e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 progress_anim_exec(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c60b8d8(param_1,0xffffffff,0x2ccb9860);
  }
  burial_point_page_view_event(param_1,0xffffffff,_FUN_0c9eb3fc);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 == 1) {
    iVar2 = FUN_0c6099c8(param_1,0xffffffff);
  }
  else {
    iVar2 = FUN_0c6094b0();
    if (iVar2 == 0) {
      uVar5 = FUN_0c609890(param_1,0xffffffff,0);
      iVar2 = FUN_0c67e40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    else {
      iVar2 = FUN_0c609928(param_1,0xffffffff,0);
    }
  }
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,0xffffffff,0x2cb62c78);
  iVar3 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar3 != 0) {
    uVar4 = FUN_0c609928(param_1,0xffffffff,0);
    func_0x0ca00948(uVar1,uVar4,iVar2);
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,0xffffffff,0x2cca5d90);
  iVar3 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar3 == 0) {
    FUN_0c6090bc(param_1,0xfffffffe);
    return 0;
  }
  uVar4 = FUN_0c609928(param_1,0xffffffff,0);
  func_0x0ca00948(uVar1,uVar4,iVar2);
  FUN_0c6090bc(param_1,0xfffffffe);
  return 0;
}


