// get_vitality_monitor_cb @ 0xc19fc24  (thumb)

undefined4 get_vitality_monitor_cb(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = func_0x0c441070(0x2c63c580);
  *(undefined4 *)(param_1 + 8) = uVar2;
  topic_vitality_daily_remind_handler(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x10) = 1;
  uVar2 = func_0x0c181344();
  uVar1 = func_0x0c18135c(uVar2,7);
  *(undefined1 *)(param_1 + 0x19) = uVar1;
  return 0;
}


