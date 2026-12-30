// FUN_0c9f3334 @ 0xc9f3334  (thumb)

undefined4 FUN_0c9f3334(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0ca00c08(&uStack_44,0,0x2c);
  iVar3 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar3 == 5) {
    burial_point_page_view_event(param_1,0xffffffff,0x2ccbaea8);
    uVar1 = FUN_0c609928(param_1,0xffffffff,0);
    FUN_0c6090bc(param_1,0xfffffffe);
    burial_point_page_view_event(param_1,0xffffffff,0x2ccbaeb0);
    uVar2 = FUN_0c609928(param_1,0xffffffff,0);
    FUN_0c6090bc(param_1,0xfffffffe);
    puVar4 = (undefined4 *)report_screen_on_count_power_event(0x2c);
    if (puVar4 != (undefined4 *)0x0) {
      uStack_40 = CONCAT22(uVar1,uVar2);
      *puVar4 = uStack_44;
      puVar4[1] = uStack_40;
      puVar4[2] = uStack_3c;
      puVar4[3] = uStack_38;
      puVar4[4] = uStack_34;
      puVar4[5] = uStack_30;
      puVar4[6] = uStack_2c;
      puVar4[7] = uStack_28;
      puVar4[8] = uStack_24;
      puVar4[9] = uStack_20;
      puVar4[10] = uStack_1c;
      func_0x0ca009d8(&UNK_0cab3415,puVar4);
      return 0;
    }
    FUN_0c60b864(param_1,0x2ccb9c4c);
  }
  else {
    FUN_0c60b8d8(param_1,0xffffffff,0x2ccb963c);
  }
  return 0;
}


