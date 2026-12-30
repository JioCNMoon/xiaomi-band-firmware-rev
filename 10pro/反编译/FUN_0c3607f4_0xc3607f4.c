// FUN_0c3607f4 @ 0xc3607f4  (thumb)

int FUN_0c3607f4(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  
  iVar1 = FUN_0c0e9c78();
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0c130d20(3,0x2cb70e48);
  piVar2 = *(int **)(unaff_r4 + 0x5c);
  if (*piVar2 != 0) {
    aod_alarm_cb();
    piVar2 = *(int **)(unaff_r4 + 0x5c);
    if (piVar2 == (int *)0x0) goto LAB_0c3606f4;
  }
  aod_alarm_cb(piVar2);
LAB_0c3606f4:
  aod_alarm_cb();
  return iVar1;
}


