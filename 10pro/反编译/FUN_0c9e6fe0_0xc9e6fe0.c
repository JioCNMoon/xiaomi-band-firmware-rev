// FUN_0c9e6fe0 @ 0xc9e6fe0  (thumb)

void FUN_0c9e6fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c6093a8(param_2,0xffffffff,param_3,param_4,param_4);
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
  func_0x0ca01080(param_1,uVar2,uVar3);
  return;
}


