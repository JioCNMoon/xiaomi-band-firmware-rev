// FUN_0c471698 @ 0xc471698  (thumb)

void FUN_0c471698(undefined4 param_1,uint param_2)

{
  undefined1 auStack_30 [16];
  uint uStack_20;
  int iStack_18;
  
  func_0x0c4349c0(auStack_30,0,0x20);
  uStack_20 = param_2 / 1000;
  iStack_18 = (param_2 % 1000) * 1000000;
  sleep_trigger_reminder_for_pilling(param_1,0,auStack_30);
  return;
}


