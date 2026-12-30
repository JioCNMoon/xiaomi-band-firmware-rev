// lvx_reminder_notify_procedural_tasks_start @ 0xc420008  (thumb)

void lvx_reminder_notify_procedural_tasks_start(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(4,0x2cb92020,0x2cb91c34,0x2cd1d3e0,in_r3);
  FUN_0c421fe4();
  lvx_reminder_notify_procedural_tasks_start_specified_level();
  FUN_0c41eac0();
  backOut(&UNK_0c4dede1);
  FUN_0c7a063c(&UNK_0c4dfb99,0);
  uRam2010e88c = 0;
  uRam2010e7d0 = 0;
  SeApi_Set_DefaulCard_lower_layer(0x2cb9251c);
  FUN_0c131664(0);
  return;
}


