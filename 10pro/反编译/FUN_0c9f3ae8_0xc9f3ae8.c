// FUN_0c9f3ae8 @ 0xc9f3ae8  (thumb)

void FUN_0c9f3ae8(undefined4 param_1,undefined4 param_2)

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
  burial_point_page_view_event(param_2,0xffffffff,0x2cc0608c);
  uVar2 = device_wrist_on(param_2,0xffffffff);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2cc9abc8);
  uVar3 = device_wrist_on(param_2,0xffffffff);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2ccbc284);
  uVar4 = device_wrist_on(param_2,0xffffffff);
  FUN_0c6090bc(param_2,0xfffffffe);
  FUN_0c987284(param_1,uVar2,uVar3,uVar4);
  return;
}


