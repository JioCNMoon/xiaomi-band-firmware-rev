// FUN_0c7821dc @ 0xc7821dc  (thumb)

void FUN_0c7821dc(void)

{
  undefined1 *puVar1;
  
  puVar1 = puRam2013c490;
  FUN_0c130d20(6,0x2cc846d8,0x2cda0c28,0x9f,0x2cda0c14);
  FUN_0c224330(*(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 8),&UNK_0c8420dd);
  *puVar1 = 1;
  FUN_0c130d20(6,0x2cc846f8,0x2cda0c28,0xa4);
  FUN_0c21b9a4(*(undefined4 *)(puVar1 + 4),0);
  *puVar1 = 0;
  FUN_0c130d20(6,0x2cc8471c,0x2cda0c28,0xa8,0x2cda0c14);
  FUN_0c21e860(*(undefined4 *)(puRam2013c490 + 4));
  puVar1 = puRam2013c490;
  aod_alarm_cb(*(undefined4 *)(puRam2013c490 + 8));
  if (*(int *)(puVar1 + 0x194) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(puVar1);
  puRam2013c490 = (undefined1 *)0x0;
  return;
}


