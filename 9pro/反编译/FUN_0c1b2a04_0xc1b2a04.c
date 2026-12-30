// FUN_0c1b2a04 @ 0xc1b2a04  (thumb)

void FUN_0c1b2a04(int param_1)

{
  char cVar1;
  
  FUN_0c4bc140();
  FUN_0c06b0e8(7,0x2c67b039,0x2c67af66);
  cVar1 = cRam200be441;
  *(char *)(param_1 + 0xd) = cRam200be441;
  if (cVar1 == '\0') {
    FUN_0c1879ac(param_1,0x2c5eba9c,0x19,0);
    FUN_0c1879ac(param_1,0x2c5ebb84,0x19,1);
    FUN_0c1879ac(param_1,0x2c5ebb84,0x19,2);
    FUN_0c1879ac(param_1,0x2c5ebb84,0x19,0);
    FUN_0c1879ac(param_1,0x2c67c6e8,0,0);
  }
  FUN_0c06b0e8(6,0x2c67b04f,0x2c67af66,uRam200bedb8,uRam200bee08,uRam200bedfc,uRam200bef48);
  draw_today_report_point();
  sleep_setting_topic_push(param_1,1,0x2c67afca);
  uRam200bedb8 = 0;
  uRam200bee08 = 0;
  uRam200bedfc = 0;
  uRam200bef48 = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


