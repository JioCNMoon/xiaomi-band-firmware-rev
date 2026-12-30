// gesture_ignore @ 0xc9f435c  (thumb)

void gesture_ignore(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c6093a8(param_2,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c60b8d8(param_2,0xffffffff,0x2ccb9608);
    return;
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  burial_point_page_view_event(param_2,0xffffffff,0x2ccbc3e4);
  uStack_34 = FUN_0c609928(param_2,0xffffffff,0);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2ccbc3f0);
  uStack_30 = FUN_0c609928(param_2,0xffffffff,0);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2cc9d440);
  uStack_2c = FUN_0c609928(param_2,0xffffffff,0);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2cb34fd4);
  uStack_28 = FUN_0c609928(param_2,0xffffffff,0);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2ccbb050);
  iStack_24 = FUN_0c609928(param_2,0xffffffff,0);
  iStack_24 = iStack_24 * 10;
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2ccbb05c);
  iStack_20 = FUN_0c609928(param_2,0xffffffff,0);
  iStack_20 = iStack_20 * 10;
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2ccbc3fc);
  uVar1 = FUN_0c609928(param_2,0xffffffff,0);
  uStack_1c = CONCAT31(uStack_1c._1_3_,uVar1);
  FUN_0c6090bc(param_2,0xfffffffe);
  FUN_0c992548(param_1,&uStack_34);
  return;
}


