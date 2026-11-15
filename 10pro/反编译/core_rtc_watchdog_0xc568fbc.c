// core_rtc_watchdog @ 0xc568fbc  (FUN_0c3a2658)

void core_rtc_watchdog(void)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = uRam2cd37a00;
  uStack_18 = uRam2cd37a04;
  uStack_14 = uRam2cd37a08;
  (*pcRam200eb660)(0x200dab14,&uStack_1c,3);
  uStack_20 = 0x200dad04;
  (*pcRam200eb674)(0x200dab14,&uStack_20,1);
  return;
}


