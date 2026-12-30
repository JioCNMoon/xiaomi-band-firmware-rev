// FUN_0c9fd630 @ 0xc9fd630  (thumb)

void FUN_0c9fd630(void)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  int *unaff_r5;
  int *unaff_r8;
  
  do {
    aod_alarm_cb();
    iVar1 = *unaff_r4;
    *(int *)unaff_r4[1] = iVar1;
    piVar2 = unaff_r4;
    unaff_r4 = unaff_r5;
    while( true ) {
      *(int *)(iVar1 + 4) = piVar2[1];
      aod_alarm_cb(piVar2);
      unaff_r5 = (int *)unaff_r4[1];
      if (unaff_r4 == unaff_r8) {
        aod_alarm_cb();
        return;
      }
      if (unaff_r4[4] != 0) break;
      iVar1 = *unaff_r4;
      *unaff_r5 = iVar1;
      piVar2 = unaff_r4;
      unaff_r4 = unaff_r5;
    }
  } while( true );
}


