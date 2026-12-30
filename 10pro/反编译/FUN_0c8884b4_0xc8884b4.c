// FUN_0c8884b4 @ 0xc8884b4  (thumb)

undefined4 FUN_0c8884b4(void)

{
  int iVar1;
  int in_r3;
  int *piVar2;
  int unaff_r7;
  
  if (in_r3 << 0x1f < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  }
  piVar2 = *(int **)(unaff_r7 + 0x54);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      if (piVar2[2] == iVar1) {
        *(undefined4 *)(iVar1 + 4) = 0;
        break;
      }
      iVar1 = *(int *)(iVar1 + 8);
      aod_alarm_cb();
      *piVar2 = iVar1;
    }
    if (piVar2[4] != 0) {
      FUN_0c688864(piVar2[4],1);
    }
    FUN_0c688864(piVar2,0x14);
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
  if (*(int *)(unaff_r7 + 0x5c) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x5c),1);
  }
  return 1;
}


