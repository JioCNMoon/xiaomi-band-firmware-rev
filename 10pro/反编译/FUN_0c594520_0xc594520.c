// FUN_0c594520 @ 0xc594520  (thumb)

void FUN_0c594520(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined2 uStack_150;
  undefined4 *puStack_14c;
  
  FUN_0c130d20(3,0x2cbe2ed0,0x2cbe266c,0x2cd3c580);
  func_0x0c4c8980(auStack_160,0,0x150);
  auStack_160[0] = 0xa4e08;
  uStack_158 = 0x3e;
  puVar3 = (undefined4 *)report_screen_on_count_power_event(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[4] = 4;
    uVar1 = uRam2011eb27;
    *puVar3 = 1;
    *(undefined1 *)(puVar3 + 5) = uVar1;
    uVar2 = uRam2011eb30;
    uVar1 = uRam2011eb1c;
    *(undefined1 *)(puVar3 + 1) = uRam2011eb39;
    puVar3[6] = 8;
    puVar3[2] = 2;
    *(undefined1 *)(puVar3 + 3) = uVar1;
    *(undefined1 *)(puVar3 + 7) = uVar2;
    iVar4 = FUN_0c31ae94(0x2cbe2c78,0);
    if (iVar4 == 0) {
      *(undefined1 *)(puVar3 + 3) = 0;
    }
    iVar4 = FUN_0c31ae94(0x2cbe2ef8,0);
    if (iVar4 == 0) {
      *(undefined1 *)(puVar3 + 1) = 0;
    }
    uStack_150 = 4;
    puStack_14c = puVar3;
    iVar4 = FUN_0c9e5204(auStack_160,0);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2cbe2f0c,0x2cbe266c,0x2cd3c580);
    }
    aod_alarm_cb(puVar3);
  }
  return;
}


