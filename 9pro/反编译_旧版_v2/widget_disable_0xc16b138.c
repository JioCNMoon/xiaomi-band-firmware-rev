// widget_disable @ 0xc16b138  (thumb)

undefined8 widget_disable(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *unaff_r4;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *unaff_r7;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  
  if (param_1 != 0) {
    puVar3 = (undefined4 *)0x0;
    uVar9 = 3;
    goto LAB_0c16b2ea;
  }
  bVar1 = *(byte *)((int)unaff_r7 + 0x3a);
  if ((bVar1 & 4) == 0) {
    iVar8 = 0x48;
  }
  else {
    iVar8 = 0x60;
  }
  iVar10 = unaff_r7[6];
  iVar7 = iVar8 + unaff_r7[0x18] * 8;
  iVar12 = iVar7 + iVar10 * 0x10;
  bVar13 = -1 < (int)((uint)bVar1 << 0x1b);
  uVar5 = iVar12 + unaff_r7[0x19] * 8;
  uVar4 = uVar5;
  uVar11 = (uint)bVar1;
  if (bVar13) {
    uVar4 = unaff_r7[0x10];
    uVar11 = uVar5;
  }
  if (bVar13) {
    uVar4 = uVar4 + uVar11;
  }
  unaff_r7[1] = uVar5;
  puVar3 = (undefined4 *)FUN_0c14e194(unaff_r7[3],uVar4);
  if (puVar3 != (undefined4 *)0x0) {
    func_0x0c4349f0(puVar3,unaff_r7 + 8,0x48);
    *puVar3 = 1;
    if (iVar10 != 0) {
      puVar3[10] = iVar7 + (int)puVar3;
    }
    if (puVar3[0x11] != 0) {
      puVar3[0xb] = (int)puVar3 + iVar12;
    }
    if (puVar3[0x10] != 0) {
      puVar3[0xf] = iVar8 + (int)puVar3;
    }
    iVar8 = *(int *)(unaff_r7[3] + 0x18);
    *(undefined1 *)(puVar3 + 1) = 1;
    piVar6 = (int *)(iVar8 + 0x50);
    iVar7 = *piVar6;
    *(undefined4 **)(iVar7 + 4) = puVar3 + 2;
    uVar9 = 0xfffffffe;
    puVar3[2] = iVar7;
    puVar3[3] = piVar6;
    *(undefined4 **)(iVar8 + 0x50) = puVar3 + 2;
    if (iVar10 != 0) {
      for (iVar8 = 0; iVar8 < iVar10; iVar8 = iVar8 + 1) {
        iVar7 = puVar3[10] + iVar8 * 0x10;
        uVar14 = FUN_0c16a81c();
        param_2 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        uVar14 = videography_bt_state();
        param_2 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        uVar14 = videography_bt_state();
        param_2 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + -1;
        uVar14 = lock_timeout_cb();
        param_2 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        *(byte *)(iVar7 + 0xc) =
             (byte)((*(byte *)((int)unaff_r7 + 0x17) & 0xf) << 3) |
             (byte)(((uint)*(byte *)((int)unaff_r7 + 0x17) << 0x19) >> 0x1d) |
             *(byte *)(iVar7 + 0xc) & 0x80;
      }
    }
    if (puVar3[0x11] != 0) {
      for (iVar8 = 0; iVar8 < (int)puVar3[0x11]; iVar8 = iVar8 + 1) {
        iVar7 = puVar3[0xb];
        *unaff_r7 = iVar8 << 3;
        uVar14 = FUN_0c16a81c();
        param_2 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        uVar14 = videography_bt_state();
        param_2 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        *(short *)(iVar7 + iVar8 * 8 + 2) = (short)unaff_r7[7];
        uVar14 = lock_timeout_cb();
        param_2 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c16b2ea;
        *(undefined1 *)(iVar7 + *unaff_r7) = *(undefined1 *)((int)unaff_r7 + 0x17);
      }
    }
    uVar11 = puVar3[8];
    if (*(char *)((int)unaff_r4 + 0x22) == '\0') {
      iVar8 = unaff_r7[1] + (int)puVar3;
      uVar14 = get_warmup_stretch_anim_period();
      param_2 = (int)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 != 0) goto LAB_0c16b2ea;
LAB_0c16b2fc:
      puVar3[7] = iVar8;
      for (uVar4 = 0; uVar4 < uVar11; uVar4 = uVar4 + unaff_r7[1]) {
        uVar5 = (uint)*(byte *)(iVar8 + uVar4);
        if (0xb1 < uVar5) {
          uVar5 = uVar5 + 0xf;
        }
        bVar1 = *(byte *)(uVar5 * 4 + 0x2c662e58);
        unaff_r7[1] = (uint)*(byte *)(uVar5 * 4 + 0x2c662e55);
        if (bVar1 - 0x17 < 5) {
          cVar2 = *(char *)((int)unaff_r4 + 0x22);
          *unaff_r7 = iVar8 + uVar4 + 1;
          if (cVar2 == '\0') {
            uVar14 = end_anim_view_delete_cb();
            param_2 = (int)((ulonglong)uVar14 >> 0x20);
            if ((int)uVar14 != 0) {
              puVar3[8] = uVar4;
              goto LAB_0c16b2ea;
            }
            *(int *)*unaff_r7 = unaff_r7[7];
          }
          else {
            FUN_0c14ae6c(*unaff_r4,*(undefined4 *)(iVar8 + uVar4 + 1));
          }
        }
      }
    }
    else {
      iVar8 = unaff_r4[2];
      if (uVar11 <= (uint)(unaff_r4[3] - iVar8)) {
        unaff_r4[2] = iVar8 + uVar11;
        goto LAB_0c16b2fc;
      }
      uVar14 = media_main_sport_on_create();
      param_2 = (int)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 != 0) goto LAB_0c16b2ea;
    }
    if (-1 < (int)((uint)*(byte *)((int)puVar3 + 0x1a) << 0x1d)) goto LAB_0c16b310;
    uVar14 = FUN_0c16a81c();
    param_2 = (int)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == 0) {
      uVar14 = videography_bt_state();
      param_2 = (int)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 == 0) {
        uVar14 = videography_bt_state();
        param_2 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 == 0) {
          if (puVar3[0x15] == 0) {
LAB_0c16b310:
            if (puVar3[0x10] != 0) {
              while (unaff_r7[2] < (int)puVar3[0x10]) {
                uVar14 = new_record_audio_play();
                param_2 = (int)((ulonglong)uVar14 >> 0x20);
                if (param_2 == 6) goto LAB_0c16b2ea;
                iVar7 = unaff_r7[2];
                iVar8 = puVar3[0xf];
                *(int *)(iVar8 + iVar7 * 8) = (int)uVar14;
                *(int *)(iVar8 + iVar7 * 8 + 4) = param_2;
                unaff_r7[2] = iVar7 + 1;
              }
            }
            piVar6 = (int *)unaff_r7[3];
            *piVar6 = *piVar6 + 1;
            puVar3[0xe] = piVar6;
            goto LAB_0c16afc0;
          }
          param_2 = FUN_0c14e194(unaff_r7[3]);
          puVar3[0x16] = param_2;
          if (param_2 != 0) {
            uVar14 = get_warmup_stretch_anim_period();
            param_2 = (int)((ulonglong)uVar14 >> 0x20);
            if ((int)uVar14 == 0) goto LAB_0c16b310;
          }
        }
      }
    }
LAB_0c16b2ea:
    FUN_0c14c0d0(unaff_r7[3],param_2,puVar3,uVar9);
  }
  puVar3 = (undefined4 *)0x0;
  uVar9 = 6;
LAB_0c16afc0:
  return CONCAT44(uVar9,puVar3);
}


