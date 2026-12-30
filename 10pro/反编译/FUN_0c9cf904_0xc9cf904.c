// FUN_0c9cf904 @ 0xc9cf904  (thumb)

void FUN_0c9cf904(int param_1)

{
  int iVar1;
  int *piVar2;
  uint unaff_r6;
  int unaff_r8;
  int *piVar3;
  int unaff_r10;
  
  piVar3 = (int *)(param_1 + 8);
  do {
    piVar2 = (int *)piVar3[1];
    if (piVar2 != piVar3) {
      do {
        iVar1 = *piVar2;
        *(int *)piVar2[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar2[1];
        *piVar2 = unaff_r10;
        piVar2[1] = unaff_r10;
        easeOut(unaff_r6 & 0xff,piVar2[4]);
        aod_alarm_cb(piVar2);
        piVar2 = (int *)piVar3[1];
      } while (piVar2 != piVar3);
    }
    unaff_r6 = unaff_r6 + 1;
    piVar3 = piVar3 + 2;
  } while (unaff_r6 != 0xc);
  if (*(int *)(unaff_r8 + 4) != 0) {
    FUN_0c9d0140();
  }
  aod_alarm_cb();
  return;
}


