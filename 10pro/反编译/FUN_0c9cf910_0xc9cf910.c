// FUN_0c9cf910 @ 0xc9cf910  (thumb)

void FUN_0c9cf910(void)

{
  int iVar1;
  int *unaff_r4;
  uint unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      do {
        iVar1 = *unaff_r4;
        *(int *)unaff_r4[1] = iVar1;
        *(int *)(iVar1 + 4) = unaff_r4[1];
        *unaff_r4 = unaff_r10;
        unaff_r4[1] = unaff_r10;
        easeOut(unaff_r6 & 0xff,unaff_r4[4]);
        aod_alarm_cb(unaff_r4);
        unaff_r4 = (int *)unaff_r9[1];
      } while (unaff_r4 != unaff_r9);
    }
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r6 == 0xc) break;
    unaff_r4 = (int *)unaff_r9[3];
    in_ZR = unaff_r4 == unaff_r9 + 2;
    unaff_r9 = unaff_r9 + 2;
  }
  if (*(int *)(unaff_r8 + 4) != 0) {
    FUN_0c9d0140();
  }
  aod_alarm_cb();
  return;
}


