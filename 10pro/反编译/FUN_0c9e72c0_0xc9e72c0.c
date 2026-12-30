// FUN_0c9e72c0 @ 0xc9e72c0  (thumb)

void FUN_0c9e72c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c6094b0(param_2,0xffffffff,param_3,param_4,param_4);
  if (iVar2 != 0) {
    uVar1 = FUN_0c609928(param_2,0xffffffff,0);
    func_0x0ca000e8(param_1,uVar1,0);
    return;
  }
  iVar2 = FUN_0c6093a8(param_2,0xffffffff);
  if (iVar2 == 5) {
    burial_point_page_view_event(param_2,0xffffffff,0x2cc96c58);
    uVar1 = FUN_0c609928(param_2,0xffffffff,0);
    FUN_0c6090bc(param_2,0xfffffffe);
    burial_point_page_view_event(param_2,0xffffffff,0x2ccb9688);
    uVar3 = FUN_0c609928(param_2,0xffffffff,0);
    FUN_0c6090bc(param_2,0xfffffffe);
    burial_point_page_view_event(param_2,0xffffffff,0x2ccb9690);
    uVar4 = FUN_0c609928(param_2,0xffffffff,0);
    FUN_0c6090bc(param_2,0xfffffffe);
    func_0x0ca000e8(param_1,uVar1,uVar3,uVar4);
    return;
  }
  FUN_0c60b8d8(param_2,0xffffffff,0x2ccb963c);
  return;
}


