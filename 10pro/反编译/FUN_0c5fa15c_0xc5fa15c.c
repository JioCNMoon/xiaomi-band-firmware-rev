// FUN_0c5fa15c @ 0xc5fa15c  (thumb)

undefined4 FUN_0c5fa15c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  
  FUN_0c130d20(param_1,0x2cc017f0,0x2cc01744,0x2cd45264);
  if (unaff_r8 == unaff_r4) {
    do {
      iVar1 = FUN_0c11129c();
      if (iVar1 != 0x328) goto LAB_0c5fa228;
      uVar2 = womenhealth_event_track_scroll_show_create_forcast
                        (*unaff_r5,0,(int)*(char *)(unaff_r5 + 1));
      FUN_0c130d20(6,0x2cc01810,0x2cc01744,0x2cd45264);
    } while ((uVar2 < unaff_r8) || (*(uint *)(unaff_r7 + 0xc) < uVar2));
    if (unaff_r5[5] != 0) {
      **(undefined4 **)(unaff_r7 + 4) = unaff_r5;
      FUN_0c130d20(6,0x2cc01594,0x2cc01744,0x2cd45264);
      *(undefined4 *)(unaff_r7 + 8) = 1;
      goto LAB_0c5fa1fa;
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    while (iVar1 = FUN_0c11129c(), iVar1 == 0x328) {
      uVar2 = womenhealth_event_track_scroll_show_create_forcast
                        (*unaff_r5,0,(int)*(char *)(unaff_r5 + 1));
      FUN_0c130d20(6,0x2cc01810,0x2cc01744,0x2cd45264);
      if (((unaff_r8 <= uVar2) && (uVar2 <= *(uint *)(unaff_r7 + 0xc))) && (unaff_r5[5] != 0)) {
        *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
        **(undefined4 **)(unaff_r7 + 4) = unaff_r5;
        FUN_0c130d20(6,0x2cc01594,0x2cc01744,0x2cd45264);
      }
    }
    if (*(int *)(unaff_r7 + 8) != 0) goto LAB_0c5fa1fa;
  }
LAB_0c5fa228:
  aod_alarm_cb();
  *(undefined4 *)(unaff_r7 + 8) = 0;
LAB_0c5fa1fa:
  FUN_0c0f9e48();
  return *(undefined4 *)(unaff_r7 + 8);
}


