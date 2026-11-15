// system_snap_mode_init @ 0xc42a2c2  (FUN_0c3a2658)

void system_snap_mode_init(void)

{
  int iVar1;
  byte bVar2;
  
  if (iRam2010ed6c == 0) {
    func_0x0c130d20(3,0x2cb93b08,0x2cb9406c,0x2cd1de58);
    return;
  }
  func_0x0c9d9a94(0x1b0000);
  func_0x0c9d9b48(0x1b0000);
  iVar1 = iRam2010ed6c;
  bVar2 = *(char *)(iRam2010ed6c + 0x30) + 1;
  *(int *)(iRam2010ed6c + 0x18) = *(int *)(iRam2010ed6c + 0x18) + -10;
  *(byte *)(iVar1 + 0x30) = bVar2;
  if (bVar2 < 3) {
    dnd_rule_from_json();
    if (uRam200cf694 != 0 || uRam200cf694 < (5 < uRam200cf690)) {
      func_0x0c980a70();
      uRam200cf690 = 5;
      uRam200cf694 = 0;
    }
    if (*(char *)(iRam2010ed6c + 0x30) != '\x02') {
      return;
    }
    dnd_rule_sleep_init();
    return;
  }
  dnd_rule_condition_to_json();
  func_0x0c9dabbc(uRam2010ed70,uRam2010ed74,uRam2010ed78);
  func_0x0c9d9860(0x140000);
  return;
}


