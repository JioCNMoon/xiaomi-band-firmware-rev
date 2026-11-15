// miwear_power_event_history_init @ 0xc1f55e8  (thumb)

void miwear_power_event_history_init(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = func_0x0c1bae32();
  if (iVar1 < unaff_r5) {
    iVar1 = unaff_r5;
  }
  func_0x0c1be9dc(*(undefined4 *)(unaff_r4 + 0x24),(int)(short)iVar1);
  func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x28),2);
  func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x28));
  iVar1 = func_0x0c1bae32(*(undefined4 *)(unaff_r4 + 0x24),0);
  iVar2 = func_0x0c1ba7f6(*(undefined4 *)(unaff_r4 + 0x28),0);
  func_0x0c1be9dc(*(undefined4 *)(unaff_r4 + 0x28),
                  (int)(short)(*(short *)(iVar2 + 10) + (short)(iVar1 << 1)));
  iVar1 = func_0x0c1baf34();
  if (iVar1 == 1) {
    FUN_0c1ef778();
  }
  return;
}


