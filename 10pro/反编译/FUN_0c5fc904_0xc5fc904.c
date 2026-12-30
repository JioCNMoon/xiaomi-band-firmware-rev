// FUN_0c5fc904 @ 0xc5fc904  (thumb)

int FUN_0c5fc904(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int *unaff_r11;
  int *piVar5;
  char in_ZR;
  undefined8 uVar6;
  
  do {
    if (in_ZR == '\0') {
      uVar2 = FUN_0c67e7f8(unaff_r7[2] - unaff_r6,
                           (unaff_r5 - unaff_r8) - (uint)((uint)unaff_r7[2] < unaff_r6),0x15180,0);
      if (uVar2 < 0x1e) {
        piVar5 = (int *)(*unaff_r7 + uVar2 * 0x14);
        iVar1 = unaff_r7[6];
        iVar3 = unaff_r7[7];
        iVar4 = unaff_r7[8];
        *piVar5 = unaff_r7[5];
        piVar5[1] = iVar1;
        piVar5[2] = iVar3;
        piVar5[3] = iVar4;
        piVar5[4] = unaff_r7[9];
        FUN_0c130d20(4,0x2cc02428,0x2cc02290,0x2cd45510);
        unaff_r7[1] = unaff_r7[1] + 1;
      }
      else {
        FUN_0c130d20(4,0x2cc02408,0x2cc02290,0x2cd45510);
      }
    }
    do {
      iVar1 = FUN_0c11129c(unaff_r7[3],unaff_r7 + 5);
      if (iVar1 != 0x14) {
        iVar1 = unaff_r7[1];
        FUN_0c130d20(6,0x2cc02440,0x2cc02290,0x2cd45510);
        if (iVar1 < 1) {
          aod_alarm_cb(*unaff_r7);
        }
        else {
          unaff_r7[1] = 0x1e;
          *unaff_r11 = *unaff_r7;
        }
        FUN_0c0f9e48(unaff_r7[3]);
        return unaff_r7[1];
      }
      uVar6 = womenhealth_event_track_scroll_show_destroy_forcast
                        (unaff_r7[6],0,(int)(char)unaff_r7[7]);
      unaff_r5 = (uint)((ulonglong)uVar6 >> 0x20);
      uVar2 = (uint)uVar6;
      unaff_r7[2] = uVar2;
      FUN_0c130d20(6,0x2cc023c0,0x2cc02290,0x2cd45510);
    } while ((unaff_r5 <= unaff_r8 && (uint)(unaff_r6 <= uVar2) <= unaff_r5 - unaff_r8) ||
            (unaff_r9 <= unaff_r5 && (uint)(uVar2 <= unaff_r10) <= unaff_r9 - unaff_r5));
    in_ZR = *(char *)((int)unaff_r7 + 0x1d) == '\0';
  } while( true );
}


