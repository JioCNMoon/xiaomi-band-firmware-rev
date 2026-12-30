// FUN_0c9f3e70 @ 0xc9f3e70  (thumb)

undefined4 FUN_0c9f3e70(undefined4 param_1)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar3 = is_temp_list_add_msg(param_1,1);
  iVar4 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar4 != 5) {
    FUN_0c60b864(param_1,0x2ccb9a88);
    return 0;
  }
  burial_point_page_view_event(param_1,0xffffffff,0x2cc87dd4);
  iVar4 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar4) {
    uVar5 = FUN_0c609a48(param_1,0xffffffff,0);
    FUN_0c991994(uVar3,uVar5);
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,0xffffffff,0x2cb4a14c);
  iVar4 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar4) {
    uVar5 = FUN_0c609a48(param_1,0xffffffff,0);
    FUN_0c991a08(uVar3,uVar5);
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,0xffffffff,0x2ccbc334);
  iVar4 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar4) {
    uVar5 = FUN_0c609a48(param_1,0xffffffff,0);
    FUN_0c991a1c(uVar3,uVar5);
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,0xffffffff,0x2ccba7dc);
  iVar4 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar4) {
    FUN_0c9f3df0(uVar3,param_1);
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,0xffffffff,0x2ccbb060);
  iVar4 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar4) {
    sVar2 = destroy_reminder_life_cb(param_1,0xffffffff);
    FUN_0c991a94(uVar3,(int)sVar2);
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,0xffffffff,0x2cc87868);
  iVar4 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar4) {
    uVar1 = destroy_reminder_life_cb(param_1,0xffffffff);
    FUN_0c991be0(uVar3,uVar1);
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,0xffffffff,0x2cbd4e2c);
  iVar4 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar4) {
    uVar5 = FUN_0c609a48(param_1,0xffffffff,0);
    FUN_0c991a30(uVar3,uVar5);
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  FUN_0c9ee32c(param_1,0xffffffff,&UNK_0cab3d71,uVar3);
  return 0;
}


