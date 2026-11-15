// data_proxy_cb_parse_data @ 0xc16b1dc  (thumb)

undefined8 data_proxy_cb_parse_data(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  if (*(int *)(unaff_r9 + 0x44) != 0) {
    for (iVar5 = 0; iVar5 < *(int *)(unaff_r9 + 0x44); iVar5 = iVar5 + 1) {
      iVar7 = *(int *)(unaff_r9 + 0x2c);
      *unaff_r7 = iVar5 << 3;
      iVar3 = FUN_0c16a81c();
      if ((iVar3 != 0) || (iVar3 = videography_bt_state(), iVar3 != 0)) goto LAB_0c16b2ea;
      *(short *)(iVar7 + iVar5 * 8 + 2) = (short)unaff_r7[7];
      iVar3 = lock_timeout_cb();
      if (iVar3 != 0) goto LAB_0c16b2ea;
      *(undefined1 *)(iVar7 + *unaff_r7) = *(undefined1 *)((int)unaff_r7 + 0x17);
    }
  }
  uVar8 = *(uint *)(unaff_r9 + 0x20);
  if (*(char *)((int)unaff_r4 + 0x22) == '\0') {
    iVar5 = unaff_r7[1] + unaff_r9;
    iVar3 = get_warmup_stretch_anim_period();
    if (iVar3 == 0) {
LAB_0c16b2fc:
      *(int *)(unaff_r9 + 0x1c) = iVar5;
      for (uVar9 = 0; uVar9 < uVar8; uVar9 = uVar9 + unaff_r7[1]) {
        uVar4 = (uint)*(byte *)(iVar5 + uVar9);
        if (0xb1 < uVar4) {
          uVar4 = uVar4 + 0xf;
        }
        bVar1 = *(byte *)(uVar4 * 4 + 0x2c662e58);
        unaff_r7[1] = (uint)*(byte *)(uVar4 * 4 + 0x2c662e55);
        if (bVar1 - 0x17 < 5) {
          cVar2 = *(char *)((int)unaff_r4 + 0x22);
          *unaff_r7 = iVar5 + uVar9 + 1;
          if (cVar2 == '\0') {
            iVar3 = end_anim_view_delete_cb();
            if (iVar3 != 0) {
              *(uint *)(unaff_r9 + 0x20) = uVar9;
              goto LAB_0c16b2ea;
            }
            *(int *)*unaff_r7 = unaff_r7[7];
          }
          else {
            FUN_0c14ae6c(*unaff_r4,*(undefined4 *)(iVar5 + uVar9 + 1));
          }
        }
      }
      goto LAB_0c16b308;
    }
LAB_0c16b2ea:
    FUN_0c14c0d0(unaff_r7[3]);
    unaff_r5 = 0;
    unaff_r6 = 6;
  }
  else {
    iVar5 = unaff_r4[2];
    if (uVar8 <= (uint)(unaff_r4[3] - iVar5)) {
      unaff_r4[2] = iVar5 + uVar8;
      goto LAB_0c16b2fc;
    }
    iVar5 = media_main_sport_on_create();
    if (iVar5 != 0) goto LAB_0c16b2ea;
LAB_0c16b308:
    if ((int)((uint)*(byte *)(unaff_r9 + 0x1a) << 0x1d) < 0) {
      iVar5 = FUN_0c16a81c();
      if (((iVar5 != 0) || (iVar5 = videography_bt_state(), iVar5 != 0)) ||
         (iVar5 = videography_bt_state(), iVar5 != 0)) goto LAB_0c16b2ea;
      if (*(int *)(unaff_r9 + 0x54) != 0) {
        iVar5 = FUN_0c14e194(unaff_r7[3]);
        *(int *)(unaff_r9 + 0x58) = iVar5;
        if ((iVar5 == 0) || (iVar5 = get_warmup_stretch_anim_period(), iVar5 != 0))
        goto LAB_0c16b2ea;
      }
    }
    if (*(int *)(unaff_r9 + 0x40) != 0) {
      while (unaff_r7[2] < *(int *)(unaff_r9 + 0x40)) {
        uVar10 = new_record_audio_play();
        iVar5 = (int)((ulonglong)uVar10 >> 0x20);
        if (iVar5 == 6) goto LAB_0c16b2ea;
        iVar7 = unaff_r7[2];
        iVar3 = *(int *)(unaff_r9 + 0x3c);
        *(int *)(iVar3 + iVar7 * 8) = (int)uVar10;
        *(int *)(iVar3 + iVar7 * 8 + 4) = iVar5;
        unaff_r7[2] = iVar7 + 1;
      }
    }
    piVar6 = (int *)unaff_r7[3];
    *piVar6 = *piVar6 + 1;
    *(int **)(unaff_r9 + 0x38) = piVar6;
  }
  return CONCAT44(unaff_r6,unaff_r5);
}


