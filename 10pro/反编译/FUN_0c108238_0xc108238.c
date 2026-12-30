// FUN_0c108238 @ 0xc108238  (thumb)

undefined4 FUN_0c108238(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  iVar1 = FUN_0c124180(0x2cb265b0,0x109,0);
  *(int *)(unaff_r6 + 0x58) = iVar1;
  iVar2 = screen_init(0x208);
  if (iVar2 != 0) {
    *(int *)(iVar1 + 0x14) = iVar2;
    return 0;
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbf830);
  return 0xfffffff4;
}


