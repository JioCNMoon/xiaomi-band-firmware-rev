// FUN_0c676c48 @ 0xc676c48  (thumb)

void FUN_0c676c48(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uStack_122;
  undefined1 auStack_120 [256];
  
  func_0x0c4c8980(auStack_120,0,0xff);
  uStack_122 = 0;
  FUN_0c130d20(6,0x2cc1aeb8,0x2cd52740);
  FUN_0c65ee24(1);
  FUN_0c65e7e8(0x200e0bfc,0xf,auStack_120,0xff,&uStack_122,8000);
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0xff);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4c8980(0x20128d68,0,0xff);
    *(undefined1 *)((int)puVar1 + 5) = 0x4f;
    *puVar1 = uRam200e0bf4;
    *(char *)(puVar1 + 1) = (char)param_1 + '\x02';
    *(char *)((int)puVar1 + 6) = (char)param_1;
    uVar3 = param_1 + 6U & 0xffff;
    func_0x0c4c8db0((char *)((int)puVar1 + 6),param_2,param_1);
    FUN_0c674cf8(puVar1,uVar3);
    FUN_0c65e7e8(puVar1,uVar3,auStack_120,0xff,&uStack_122,8000);
    if ((auStack_120[uStack_122 - 1] == '\0') && (auStack_120[uStack_122 - 2] == -0x70)) {
      FUN_0c130d20(6,0x2cc1aee0,0x2cd52740);
      iVar2 = FUN_0c5b196c();
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cc1af08,0x2cd52730);
        if (iRam20128d24 != 0) {
          func_0x0c4c8980(iRam20128d24,0,0x40);
        }
      }
    }
    aod_alarm_cb(puVar1);
    if (iRam200e0ba0 == 0x502) {
      FUN_0c65e7e8(0x200e0bdc,5,0x20128d68,0xff,0x20128d66,8000);
      FUN_0c130d20(6,0x2cc1a85c,0x2cd52740);
    }
    FUN_0c65ee24(0);
  }
  return;
}


