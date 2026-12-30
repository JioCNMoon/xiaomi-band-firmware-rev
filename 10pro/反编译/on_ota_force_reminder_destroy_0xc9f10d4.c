// on_ota_force_reminder_destroy @ 0xc9f10d4  (thumb)

undefined4 *
on_ota_force_reminder_destroy
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_0c6090bc(param_1,0xfffffffe,param_3,param_4,param_4);
  FUN_0c609f5c(param_1,0x2ccbaf58);
  puVar1 = (undefined4 *)draw_detail_description(param_1,4,1);
  *puVar1 = 0;
  uVar2 = FUN_0c79ee74();
  *puVar1 = uVar2;
  notice_button_event_cb();
  FUN_0c60c084(param_1,0x2ccbaf68);
  FUN_0c609eb4(param_1,&UNK_0cab147d,0);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc04c14);
  create_messura(param_1,0xfffffffe);
  FUN_0c60a8d8(param_1,0xfff0b9d8);
  return puVar1;
}


