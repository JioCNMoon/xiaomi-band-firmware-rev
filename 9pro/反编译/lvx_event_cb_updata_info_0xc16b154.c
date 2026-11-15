// lvx_event_cb_updata_info @ 0xc16b154  (thumb)

undefined8 lvx_event_cb_updata_info(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  undefined4 uVar9;
  int *unaff_r7;
  int unaff_r10;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  
  iVar8 = unaff_r6 + unaff_r5 * 8;
  iVar11 = iVar8 + unaff_r10 * 0x10;
  bVar13 = -1 < param_4 << 0x1b;
  iVar5 = iVar11 + param_3 * 8;
  iVar4 = iVar5;
  if (bVar13) {
    iVar4 = unaff_r7[0x10];
    param_4 = iVar5;
  }
  if (bVar13) {
    iVar4 = iVar4 + param_4;
  }
  unaff_r7[1] = iVar5;
  puVar3 = (undefined4 *)FUN_0c14e194(unaff_r7[3],iVar4);
  if (puVar3 != (undefined4 *)0x0) {
    func_0x0c4349f0(puVar3,unaff_r7 + 8,0x48);
    *puVar3 = 1;
    if (unaff_r10 != 0) {
      puVar3[10] = iVar8 + (int)puVar3;
    }
    if (puVar3[0x11] != 0) {
      puVar3[0xb] = (int)puVar3 + iVar11;
    }
    if (puVar3[0x10] != 0) {
      puVar3[0xf] = unaff_r6 + (int)puVar3;
    }
    iVar4 = *(int *)(unaff_r7[3] + 0x18);
    *(undefined1 *)(puVar3 + 1) = 1;
    piVar7 = (int *)(iVar4 + 0x50);
    iVar5 = *piVar7;
    *(undefined4 **)(iVar5 + 4) = puVar3 + 2;
    uVar9 = 0xfffffffe;
    puVar3[2] = iVar5;
    puVar3[3] = piVar7;
    *(undefined4 **)(iVar4 + 0x50) = puVar3 + 2;
    if (unaff_r10 != 0) {
      for (iVar4 = 0; iVar4 < unaff_r10; iVar4 = iVar4 + 1) {
        iVar8 = puVar3[10] + iVar4 * 0x10;
        uVar14 = FUN_0c16a81c();
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        uVar14 = videography_bt_state();
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        uVar14 = videography_bt_state();
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -1;
        uVar14 = lock_timeout_cb();
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        *(byte *)(iVar8 + 0xc) =
             (byte)((*(byte *)((int)unaff_r7 + 0x17) & 0xf) << 3) |
             (byte)(((uint)*(byte *)((int)unaff_r7 + 0x17) << 0x19) >> 0x1d) |
             *(byte *)(iVar8 + 0xc) & 0x80;
      }
    }
    if (puVar3[0x11] != 0) {
      for (iVar4 = 0; iVar4 < (int)puVar3[0x11]; iVar4 = iVar4 + 1) {
        iVar8 = puVar3[0xb];
        *unaff_r7 = iVar4 << 3;
        uVar14 = FUN_0c16a81c();
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        uVar14 = videography_bt_state();
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        *(short *)(iVar8 + iVar4 * 8 + 2) = (short)unaff_r7[7];
        uVar14 = lock_timeout_cb();
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        *(undefined1 *)(iVar8 + *unaff_r7) = *(undefined1 *)((int)unaff_r7 + 0x17);
      }
    }
    uVar10 = puVar3[8];
    if (*(char *)((int)unaff_r4 + 0x22) == '\0') {
      iVar4 = unaff_r7[1] + (int)puVar3;
      uVar14 = get_warmup_stretch_anim_period();
      iVar5 = (int)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 == 0) {
LAB_0c16b2fc:
        puVar3[7] = iVar4;
        for (uVar12 = 0; uVar12 < uVar10; uVar12 = uVar12 + unaff_r7[1]) {
          uVar6 = (uint)*(byte *)(iVar4 + uVar12);
          if (0xb1 < uVar6) {
            uVar6 = uVar6 + 0xf;
          }
          bVar1 = *(byte *)(uVar6 * 4 + 0x2c662e58);
          unaff_r7[1] = (uint)*(byte *)(uVar6 * 4 + 0x2c662e55);
          if (bVar1 - 0x17 < 5) {
            cVar2 = *(char *)((int)unaff_r4 + 0x22);
            *unaff_r7 = iVar4 + uVar12 + 1;
            if (cVar2 == '\0') {
              uVar14 = end_anim_view_delete_cb();
              iVar5 = (int)((ulonglong)uVar14 >> 0x20);
              if ((int)uVar14 != 0) {
                puVar3[8] = uVar12;
                goto LAB_0c16b2ea;
              }
              *(int *)*unaff_r7 = unaff_r7[7];
            }
            else {
              FUN_0c14ae6c(*unaff_r4,*(undefined4 *)(iVar4 + uVar12 + 1));
            }
          }
        }
        goto LAB_0c16b308;
      }
    }
    else {
      iVar4 = unaff_r4[2];
      if (uVar10 <= (uint)(unaff_r4[3] - iVar4)) {
        unaff_r4[2] = iVar4 + uVar10;
        goto LAB_0c16b2fc;
      }
      uVar14 = media_main_sport_on_create();
      iVar5 = (int)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 != 0) goto LAB_0c16b2ea;
LAB_0c16b308:
      if (-1 < (int)((uint)*(byte *)((int)puVar3 + 0x1a) << 0x1d)) goto LAB_0c16b310;
      uVar14 = FUN_0c16a81c();
      iVar5 = (int)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 == 0) {
        uVar14 = videography_bt_state();
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 == 0) {
          uVar14 = videography_bt_state();
          iVar5 = (int)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 == 0) {
            if (puVar3[0x15] == 0) {
LAB_0c16b310:
              if (puVar3[0x10] != 0) {
                while (unaff_r7[2] < (int)puVar3[0x10]) {
                  uVar14 = new_record_audio_play();
                  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
                  if (iVar5 == 6) goto LAB_0c16b2ea;
                  iVar8 = unaff_r7[2];
                  iVar4 = puVar3[0xf];
                  *(int *)(iVar4 + iVar8 * 8) = (int)uVar14;
                  *(int *)(iVar4 + iVar8 * 8 + 4) = iVar5;
                  unaff_r7[2] = iVar8 + 1;
                }
              }
              piVar7 = (int *)unaff_r7[3];
              *piVar7 = *piVar7 + 1;
              puVar3[0xe] = piVar7;
              goto LAB_0c16afc0;
            }
            iVar5 = FUN_0c14e194(unaff_r7[3]);
            puVar3[0x16] = iVar5;
            if (iVar5 != 0) {
              uVar14 = get_warmup_stretch_anim_period();
              iVar5 = (int)((ulonglong)uVar14 >> 0x20);
              if ((int)uVar14 == 0) goto LAB_0c16b310;
            }
          }
        }
      }
    }
LAB_0c16b2ea:
    FUN_0c14c0d0(unaff_r7[3],iVar5,puVar3,0xfffffffe);
  }
  puVar3 = (undefined4 *)0x0;
  uVar9 = 6;
LAB_0c16afc0:
  return CONCAT44(uVar9,puVar3);
}


