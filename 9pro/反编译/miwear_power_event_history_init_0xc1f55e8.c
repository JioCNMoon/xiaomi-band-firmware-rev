// miwear_power_event_history_init @ 0xc1f55e8  (thumb)

void miwear_power_event_history_init(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = FUN_0c1bae32();
  if (iVar1 < unaff_r5) {
    iVar1 = unaff_r5;
  }
  FUN_0c1be9dc(*(undefined4 *)(unaff_r4 + 0x24),(int)(short)iVar1);
  FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x28),2);
  close_sync_timer(*(undefined4 *)(unaff_r4 + 0x28));
  iVar1 = FUN_0c1bae32(*(undefined4 *)(unaff_r4 + 0x24),0);
  iVar2 = FUN_0c1ba7f6(*(undefined4 *)(unaff_r4 + 0x28),0);
  FUN_0c1be9dc(*(undefined4 *)(unaff_r4 + 0x28),
               (int)(short)(*(short *)(iVar2 + 10) + (short)(iVar1 << 1)));
  iVar1 = watch_stress();
  if (iVar1 == 1) {
    FUN_0c1ef778();
  }
  return;
}


