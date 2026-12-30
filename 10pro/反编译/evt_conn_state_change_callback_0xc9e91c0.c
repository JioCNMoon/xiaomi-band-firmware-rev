// evt_conn_state_change_callback @ 0xc9e91c0  (thumb)

undefined4
evt_conn_state_change_callback
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccb95fc,param_4,param_4);
  if (*(char *)((int)puVar1 + 5) != '\0') {
    FUN_0c60b864(param_1,0x2ccb9730);
    puVar1 = (undefined4 *)0x0;
  }
  piVar2 = (int *)FUN_0c609bd8(param_1,2);
  if ((piVar2 != (int *)0x0) && (iVar3 = FUN_0c60a410(param_1,2), iVar3 != 0)) {
    burial_point_page_view_event(param_1,0xffffffff,0x2ccb9828);
    FUN_0c609e20(param_1,0x2ccb9830);
    iVar3 = FUN_0c609678(param_1,0xffffffff,0xfffffffe);
    if (iVar3 == 0) {
      FUN_0c6090bc(param_1,0xfffffffc);
    }
    else {
      FUN_0c6090bc(param_1,0xfffffffc);
      if (*piVar2 != 0) {
        func_0x0ca012a8(*puVar1);
        return 0;
      }
    }
  }
  FUN_0c60b8d8(param_1,2,0x2ccb983c);
  func_0x0ca012a8(*puVar1,0);
  return 0;
}


