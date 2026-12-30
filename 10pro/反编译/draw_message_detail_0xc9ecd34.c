// draw_message_detail @ 0xc9ecd34  (thumb)

undefined4 draw_message_detail(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 0xfffffffe;
    piVar2 = (int *)func_0x0ca00608(&UNK_0caae965,0);
    puVar1 = (undefined4 *)draw_detail_description(param_1,4,1);
    *puVar1 = piVar2;
    burial_point_page_view_event(param_1,0xfff0b9d8,0x2ccb96c4);
    create_messura(param_1,0xfffffffe);
    FUN_0c609f5c(param_1,piVar2);
    FUN_0c609338(param_1,0xfffffffe);
    FUN_0c60a8d8(param_1,0xfff0b9d8);
    FUN_0c609d88(param_1);
    while (iVar3 = mesure_ill_clicked(param_1,1), iVar3 != 0) {
      iVar3 = FUN_0c609598(param_1,0xfffffffe);
      if (iVar3 != 0) {
        FUN_0c9ecb8c(param_1,piVar2,0x2cdc0c24);
      }
      FUN_0c6090bc(param_1,0xfffffffe);
    }
    FUN_0c609128(param_1,1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
    if (*piVar2 == 0) {
      func_0x0ca00aa0(piVar2);
    }
    return 1;
  }
  uVar4 = FUN_0c60b864(param_1,0x2ccb98bc);
  return uVar4;
}


