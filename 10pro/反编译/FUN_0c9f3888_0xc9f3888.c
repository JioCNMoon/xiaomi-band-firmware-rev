// FUN_0c9f3888 @ 0xc9f3888  (thumb)

void FUN_0c9f3888(undefined4 param_1,undefined4 param_2)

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
  uVar2 = destroy_reminder_life_cb(param_2,0xffffffff);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2cc9abc8);
  uVar3 = destroy_reminder_life_cb(param_2,0xffffffff);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2ccbc284);
  uVar4 = destroy_reminder_life_cb(param_2,0xffffffff);
  FUN_0c6090bc(param_2,0xfffffffe);
  FUN_0c9874f8(param_1,uVar2,uVar3,uVar4);
  return;
}


