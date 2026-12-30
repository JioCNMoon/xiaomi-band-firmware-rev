// FUN_0c5f7b04 @ 0xc5f7b04  (thumb)

undefined4 FUN_0c5f7b04(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  puVar1 = (undefined1 *)report_screen_on_count_power_event(0x204);
  if (puVar1 != (undefined1 *)0x0) {
    iVar2 = FUN_0c2297ac(0x2cd45180,0);
    if (-1 < iVar2) {
      FUN_0c130d20(4,0x2cc0011c);
      uStack_34 = 1;
      iStack_38 = iVar2;
      while (cRam2012531c != '\0') {
        iVar3 = FUN_0c110d1c(&iStack_38,1,0xffffffff);
        if (iVar3 < 1) {
          FUN_0c130d20(4,0x2cc00144);
        }
        else if (iStack_30 << 0x1f < 0) {
          func_0x0c4c8980(puVar1,0,0x204);
          iVar3 = FUN_0c2297c4(iStack_38,puVar1,0x204);
          if (iVar3 == 0x204) {
            FUN_0c130d20(4,0x2cc00190,*puVar1,*(undefined2 *)(puVar1 + 0x202));
            if (pcRam20125318 != (code *)0x0) {
              (*pcRam20125318)(*puVar1,puVar1 + 1,*(undefined2 *)(puVar1 + 0x202));
            }
          }
          else {
            FUN_0c130d20(4,0x2cc001c4);
          }
        }
        else {
          FUN_0c130d20(4,0x2cc00168);
        }
      }
      if (iVar2 != 0) {
        FUN_0c229650(iVar2);
        FUN_0c130d20(3,0x2cc001e4);
      }
      aod_alarm_cb(puVar1);
      return 0;
    }
    FUN_0c130d20(3,0x2cc000e4);
    aod_alarm_cb(puVar1);
  }
  return 0;
}


