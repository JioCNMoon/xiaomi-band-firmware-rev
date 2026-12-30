// FUN_0c9e947c @ 0xc9e947c  (thumb)

undefined4 FUN_0c9e947c(undefined4 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar3 = EVENT_BLE_BONDED_FAIL();
  iVar4 = FUN_0c6093a8(param_1,2);
  if (iVar4 != 5) {
    uVar3 = FUN_0c60b8d8(param_1,2,0x2ccb963c);
    return uVar3;
  }
  burial_point_page_view_event(param_1,2,0x2cc96c58);
  uVar2 = FUN_0c609928(param_1,0xffffffff,0);
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,2,0x2cb50bb4);
  piVar5 = (int *)FUN_0c609bd8(param_1,0xffffffff);
  if (piVar5 == (int *)0x0) {
    FUN_0c60b8d8(param_1,0xffffffff,0x2ccb980c);
  }
  else {
    iVar4 = *piVar5;
    if (iVar4 != 0) {
      FUN_0c6090bc(param_1,0xfffffffe);
      burial_point_page_view_event(param_1,2,0x2ccb9688);
      uVar6 = FUN_0c609928(param_1,0xffffffff,0);
      FUN_0c6090bc(param_1,0xfffffffe);
      burial_point_page_view_event(param_1,2,0x2ccb9690);
      uVar7 = FUN_0c609928(param_1,0xffffffff,0);
      FUN_0c6090bc(param_1,0xfffffffe);
      func_0x0ca00858(uVar3,iVar4,uVar2,uVar6,uVar7);
      return 0;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e9564);
  (*pcVar1)();
}


