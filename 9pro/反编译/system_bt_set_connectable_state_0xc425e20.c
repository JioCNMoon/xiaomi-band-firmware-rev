// system_bt_set_connectable_state @ 0xc425e20  (thumb)

undefined8 system_bt_set_connectable_state(void)

{
  int iVar1;
  int extraout_r1;
  int unaff_r4;
  int *piVar2;
  undefined4 unaff_r5;
  uint uVar3;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar4;
  
  func_0x0c4349c0();
  *(undefined4 *)(unaff_r7 + 0x40) = 0x100;
  *(int *)(unaff_r7 + 0x28) = unaff_r6;
  *(int *)(unaff_r7 + 0x2c) = unaff_r4 + unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r5;
  *(int *)(unaff_r7 + 0x24) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x30) = 0xd4;
  iVar1 = FUN_0c16a7a0(unaff_r7 + 0x20,unaff_r7 + 7);
  if (iVar1 == 0) {
    if (*(char *)(unaff_r7 + 7) != '\x01') {
      FUN_0c14d1d6(*(undefined4 *)(unaff_r7 + 0x20),0x2c709eea,*(char *)(unaff_r7 + 7),1);
      goto LAB_0c425e5a;
    }
    iVar1 = videography_bt_state(unaff_r7 + 0x20,unaff_r7 + 0x34);
    if (iVar1 != 0) goto LAB_0c425e5a;
    if (*(int *)(unaff_r7 + 0x34) != 0) {
      iVar1 = FUN_0c14e194(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(unaff_r7 + 0x34) << 2);
      *(int *)(unaff_r7 + 0x38) = iVar1;
      if (iVar1 == 0) {
LAB_0c425ea8:
        *(undefined4 *)(unaff_r7 + 0x3c) = 0xffffffff;
        goto LAB_0c425e5a;
      }
    }
    for (uVar3 = 0; uVar3 < *(uint *)(unaff_r7 + 0x34); uVar3 = uVar3 + 1) {
      iVar1 = destory_sport_end_anim_view(unaff_r7 + 0x20);
      if (iVar1 == 0) goto LAB_0c425e5a;
      iVar1 = FUN_0c14d0d8(*(undefined4 *)(unaff_r7 + 0x20),iVar1);
      if (iVar1 == 0) goto LAB_0c425ea8;
      *(int *)(*(int *)(unaff_r7 + 0x38) + uVar3 * 4) = iVar1;
      if ((*(char *)(unaff_r7 + 0x42) != '\0') && (iVar1 != *(int *)(unaff_r7 + 0x30) + uVar3)) {
        *(undefined1 *)(unaff_r7 + 0x42) = 0;
      }
    }
    uVar4 = new_record_audio_play(unaff_r7 + 0x20);
  }
  else {
LAB_0c425e5a:
    uVar4 = 0x600000000;
  }
  sport_report_data_get_src(unaff_r7 + 0x20);
  if ((int)((ulonglong)uVar4 >> 0x20) == -3) {
    iVar1 = render_sport_realtime_view();
    if (iVar1 < 0) {
      FUN_0c35baf8();
      FUN_0c35f0d4();
      piVar2 = (int *)0x0;
      uVar3 = 6;
      goto LAB_0c425df6;
    }
    sp_count_down_del_timer();
    if (extraout_r1 != 6) {
      if (0 < *(int *)((int)uVar4 + 0x20)) {
        iVar1 = *(int *)(*(int *)((int)uVar4 + 0x1c) + 4);
        piVar2 = *(int **)(iVar1 + 0x20);
        uVar3 = *(uint *)(iVar1 + 0x24);
        if (0xfffffff4 < uVar3) {
          *piVar2 = *piVar2 + 1;
        }
        goto LAB_0c425df6;
      }
      FUN_0c35e5e0(3,0x2c76b800,0x2c76b7e8,0x350);
    }
  }
  piVar2 = (int *)0x0;
  uVar3 = 3;
LAB_0c425df6:
  FUN_0c35d024(unaff_r7 + 8);
  return CONCAT44(uVar3,piVar2);
}


