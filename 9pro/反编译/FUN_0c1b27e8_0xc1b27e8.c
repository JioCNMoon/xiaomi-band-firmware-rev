// FUN_0c1b27e8 @ 0xc1b27e8  (thumb)

void FUN_0c1b27e8(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c1811f4(0x40);
  if (iVar2 == 0) {
    uVar3 = 7;
    uVar4 = 0x2c67af6f;
  }
  else {
    uVar3 = 3;
    uVar4 = 0x2c67af89;
  }
  FUN_0c06b0e8(uVar3,uVar4,0x2c67af66);
  *(undefined1 *)(param_1 + 0x91) = 0;
  cVar1 = cRam200be441;
  *(char *)(param_1 + 0xd) = cRam200be441;
  if (cVar1 == '\0') {
    FUN_0c1879ac(param_1,0x2c5eba9c,0x19);
    FUN_0c1879ac(param_1,0x2c5ebb84,0x19,1);
    FUN_0c1879ac(param_1,0x2c5ebb84,0x19,2);
  }
  FUN_0c06b0e8(6,0x2c67afa3,0x2c67af66,uRam200bedb4,uRam200bee04,uRam200bedf8);
  draw_today_report_point();
  sleep_setting_topic_push(param_1,1,0x2c67afca);
  uRam200bedb4 = 0;
  uRam200bee04 = 0;
  uRam200bedf8 = 0;
  return;
}


