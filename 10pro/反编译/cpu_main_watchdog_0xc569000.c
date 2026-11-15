// cpu_main_watchdog @ 0xc569000  (FUN_0c3a2658)

void cpu_main_watchdog(void)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_30 = uRam2cd37a0c;
  uStack_2c = uRam2cd37a10;
  uStack_28 = uRam2cd37a14;
  uStack_24 = uRam2cd37a18;
  uStack_20 = uRam2cd37a1c;
  uStack_1c = uRam2cd37a20;
  uStack_18 = uRam2cd37a24;
  uStack_14 = uRam2cd37a28;
  (*pcRam200eb660)(0x200daa14,&uStack_30,8);
  return;
}


