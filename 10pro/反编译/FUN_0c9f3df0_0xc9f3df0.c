// FUN_0c9f3df0 @ 0xc9f3df0  (thumb)

void FUN_0c9f3df0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c6093a8(param_2,0xffffffff,param_3,param_4,param_4);
  if (iVar1 != 5) {
    FUN_0c60b8d8(param_2,0xffffffff,0x2ccb963c);
    return;
  }
  burial_point_page_view_event(param_2,0xffffffff,0x2cb62c78);
  uVar2 = FUN_0c609928(param_2,0xffffffff,0);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2cca5d90);
  uVar3 = FUN_0c609928(param_2,0xffffffff,0);
  FUN_0c6090bc(param_2,0xfffffffe);
  FUN_0c991bb0(param_1,uVar2,uVar3);
  return;
}


