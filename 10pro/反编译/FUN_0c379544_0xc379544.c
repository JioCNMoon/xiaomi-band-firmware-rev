// FUN_0c379544 @ 0xc379544  (thumb)

undefined4 FUN_0c379544(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  lVar7 = CONCAT44(param_2,unaff_r6);
  do {
    iVar3 = (int)((ulonglong)lVar7 >> 0x20);
    FUN_0c131664(0);
    uVar8 = FUN_0c5f9e48();
    iVar2 = (int)((ulonglong)uVar8 >> 0x20);
    uVar1 = (uint)uVar8;
    iVar5 = (int)((ulonglong)(lVar7 + 0x72b280) >> 0x20);
    bVar6 = (uint)(lVar7 + 0x72b280) < uVar1;
    if ((int)((iVar5 - iVar2) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)bVar6))) {
      if (iVar2 < (int)(uint)(uVar1 < unaff_r9)) {
        iVar2 = 0;
        uVar1 = unaff_r9;
      }
      iVar2 = iVar2 - (uint)(uVar1 < 0x2a300);
      bVar6 = (uint)lVar7 < uVar1 - 0x2a300;
      iVar5 = (iVar3 - iVar2) - (uint)bVar6;
      if (iVar5 < 0 == (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar6)))
      goto LAB_0c379574;
      unaff_r10 = unaff_r10 + 1;
      iVar3 = *(int *)(unaff_r7 + 8);
      iVar2 = *(int *)(iVar3 + 0x10);
      if (iVar2 <= unaff_r8 + 1) goto LAB_0c37958a;
    }
    else {
      FUN_0c130d20(4,0x2cb732a8,0x2cb7325c);
LAB_0c379574:
      FUN_0c112640(*(undefined4 *)(unaff_r7 + 4));
      iVar3 = *(int *)(unaff_r7 + 8);
      iVar2 = *(int *)(iVar3 + 0x10);
      iVar5 = extraout_r1;
      if (iVar2 <= unaff_r8 + 1) {
LAB_0c37958a:
        iVar2 = iVar2 - unaff_r10;
        goto LAB_0c3794b8;
      }
    }
    unaff_r8 = unaff_r8 + 1;
    uVar8 = FUN_0c11129c(*(undefined4 *)(unaff_r7 + 0xc));
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 != unaff_r5) {
      iVar3 = *(int *)(unaff_r7 + 8);
      iVar2 = *(int *)(iVar3 + 0x10) - unaff_r10;
LAB_0c3794b8:
      uVar4 = *(undefined4 *)(unaff_r7 + 4);
      *(int *)(iVar3 + 0x10) = iVar2;
      FUN_0c110524(uVar4,iVar5,0,0);
      FUN_0c112640(uVar4,iVar3,0x18);
      FUN_0c0f9e48(uVar4);
      aod_alarm_cb();
      return 0;
    }
    lVar7 = womenhealth_event_track_scroll_show_destroy_forcast
                      (*(undefined4 *)(unaff_r4 + 4),0,(int)*(char *)(unaff_r4 + 8));
  } while( true );
}


