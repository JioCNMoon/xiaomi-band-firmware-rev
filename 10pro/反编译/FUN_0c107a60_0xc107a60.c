// FUN_0c107a60 @ 0xc107a60  (thumb)

undefined4 FUN_0c107a60(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  
  iVar1 = FUN_0c124180();
  *(int *)(unaff_r4 + 0x48) = unaff_r4;
  if (*(int *)(iVar1 + 0x14) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return 0;
  }
  iVar2 = FUN_0c124180(0x2cb264a4,0x88,0);
  *(int *)(iVar1 + 0x48) = iVar1;
  iVar1 = screen_init(4);
  if (iVar1 != 0) {
    *(int *)(iVar2 + 0x14) = iVar1;
    return 0;
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbf710);
  return 0xfffffff4;
}


