// FUN_0c9e7060 @ 0xc9e7060  (thumb)

void FUN_0c9e7060(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c6093a8(param_2,0xffffffff);
  if (iVar1 != 5) {
    FUN_0c60b8d8(param_2,0xffffffff,0x2ccb9608);
    return;
  }
  burial_point_page_view_event(param_2,0xffffffff,0x2cc06084);
  uVar2 = FUN_0c609928(param_2,0xffffffff,0);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2cbdc0d0);
  uVar3 = FUN_0c609928(param_2,0xffffffff,0);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2cbe3cf8);
  uVar4 = FUN_0c609928(param_2,0xffffffff,0);
  FUN_0c6090bc(param_2,0xfffffffe);
  func_0x0ca01098(param_1,uVar2,uVar3,uVar4);
  return;
}


