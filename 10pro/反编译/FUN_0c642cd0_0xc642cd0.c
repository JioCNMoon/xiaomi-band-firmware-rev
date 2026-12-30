// FUN_0c642cd0 @ 0xc642cd0  (thumb)

/* WARNING: Instruction at (ram,0x0c64308c) overlaps instruction at (ram,0x0c64308a)
    */

void FUN_0c642cd0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  code *pcVar15;
  undefined1 uVar16;
  int iVar17;
  undefined4 uVar18;
  uint *puVar19;
  undefined8 uVar20;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int iStack_198;
  uint uStack_18c;
  uint uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined1 *puStack_178;
  int iStack_174;
  uint uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined *puStack_15c;
  uint uStack_154;
  undefined1 auStack_150 [144];
  undefined4 uStack_c0;
  
  puVar19 = &uStack_160;
  if (*(char *)(param_1 + 1) == '\0') {
    FUN_0c130d20(6,0x2cc112b0,0x2cb9da58,0x2cd49b64);
    uVar3 = FUN_0c643d84();
  }
  else {
    FUN_0c130d20(6,0x2cc112e8,0x2cb9da58,0x2cd49b64);
    uVar3 = FUN_0c643d84();
  }
  if (uVar3 == 0xffffffff) {
    FUN_0c130d20(3,0x2cc11324,0x2cb9da58,0x2cd49b64);
    uVar6 = param_1[7];
    uVar7 = param_1[8];
    pcVar15 = (code *)param_1[10];
    uVar3 = FUN_0c644414(*(undefined1 *)(param_1 + 9));
    iVar4 = FUN_0c31afe0(0x2cb7af74,0xffffffff);
    if (iVar4 == 0) {
      puStack_15c = (undefined *)0x3000;
    }
    else {
      puStack_15c = (undefined *)0x1000;
    }
    uStack_160 = uVar3;
    (*pcVar15)(uVar6,0xffffffff,0,uVar7);
    return;
  }
  iVar12 = uVar3 * 0x2f0;
  iVar11 = 0x20125a00;
  FUN_0c643d44();
  *(undefined1 *)(iVar12 + 0x20125c5d) = *(undefined1 *)((int)param_1 + 5);
  uVar18 = *(undefined4 *)((int)param_1 + 10);
  uVar6 = *(undefined4 *)((int)param_1 + 0xe);
  uVar7 = *(undefined4 *)((int)param_1 + 0x12);
  *(undefined4 *)(iVar12 + 0x20125c5e) = *(undefined4 *)((int)param_1 + 6);
  *(undefined4 *)(iVar12 + 0x20125c62) = uVar18;
  *(undefined4 *)(iVar12 + 0x20125c66) = uVar6;
  *(undefined4 *)(iVar12 + 0x20125c6a) = uVar7;
  iVar4 = FUN_0c643d64(0);
  if (((iVar4 == 1) && (iVar4 = FUN_0c643d64(), iVar4 == 1)) &&
     (iVar4 = FUN_0c130b48(0x20125c5e,0x20125f4e,0x10), iVar4 == 0)) {
    FUN_0c130d20(3,0x2cc11368,0x2cb9da58,0x2cd49b64);
    uVar6 = param_1[7];
    uVar7 = param_1[8];
    pcVar15 = (code *)param_1[10];
    uVar13 = FUN_0c644414(*(undefined1 *)(param_1 + 9));
    iVar4 = FUN_0c31afe0(0x2cb7af74,0xffffffff);
    if (iVar4 == 0) {
      puStack_15c = (undefined *)0x3000;
    }
    else {
      puStack_15c = (undefined *)0x1000;
    }
    uStack_160 = uVar13;
    (*pcVar15)(uVar6,0xfffffffe,0,uVar7);
    FUN_0c643bf0(uVar3);
    return;
  }
  uStack_154 = uVar3 & 0xff;
  uVar6 = FUN_0c643e6c(uStack_154,param_1);
  uStack_160 = (uint)*(byte *)(param_1 + 1);
  if (uStack_160 == 0) {
    uVar7 = FUN_0c641480();
    iVar4 = FUN_0c222af8(uVar7,auStack_150,uVar6,0);
    if (-1 < iVar4) {
      uVar13 = qrcode_click_handler(uVar6,param_1[6]);
      if (uVar13 < 0xfffffffe) goto LAB_0c642d62;
      FUN_0c130d20(3,0x2cc113a4,0x2cb9da58,0x2cd49b64);
      FUN_0c643dc0(uVar6);
    }
  }
  else {
    FUN_0c643dc0();
  }
  uVar13 = 0;
LAB_0c642d62:
  uStack_160 = uVar13;
  FUN_0c130d20(6,0x2cc113e8,0x2cb9da58,0x2cd49b64);
  iVar4 = FUN_0c6440f4(param_1[6] - uVar13);
  if (*(byte *)(uVar3 * 0x2f0 + 0x20125c5d) >> 4 == 2) {
    FUN_0c130d20(3,0x2cc11408,0x2cb9da58,0x2cd49b64);
    FUN_0c643e6c(uStack_154,param_1);
    FUN_0c643ecc();
    iVar4 = FUN_0c6440f4(param_1[6] - uVar13);
  }
  if (iVar4 != 0) {
    FUN_0c130d20(3,0x2cbd5bcc,0x2cb9da58,0x2cd49b64);
    uVar6 = param_1[7];
    uVar7 = param_1[8];
    pcVar15 = (code *)param_1[10];
    uVar13 = FUN_0c644414(*(undefined1 *)(param_1 + 9));
    iVar4 = FUN_0c31afe0(0x2cb7af74,0xffffffff);
    if (iVar4 == 0) {
      puStack_15c = (undefined *)0x3000;
    }
    else {
      puStack_15c = (undefined *)0x1000;
    }
    uStack_160 = uVar13;
    (*pcVar15)(uVar6,0xfffffffd,0,uVar7);
    FUN_0c643bf0(uVar3);
    return;
  }
  FUN_0c130d20(6,0x2cc11450,0x2cb9da58,0x2cd49b64);
  *(uint *)(uVar3 * 0x2f0 + 0x20125c58) = uVar13;
  uStack_160 = iVar12 + 0x20125c78;
  puStack_15c = (undefined *)uVar13;
  FUN_0c130d20(6,0x2cc11488,0x2cb9da58,0x2cd49b64);
  puVar5 = (undefined4 *)report_screen_on_count_power_event(0x2c);
  if (puVar5 != (undefined4 *)0x0) {
    puVar10 = param_1;
    puVar2 = puVar5;
    do {
      puVar14 = puVar2;
      puVar9 = puVar10;
      uVar7 = puVar9[1];
      uVar18 = puVar9[2];
      uVar8 = puVar9[3];
      puVar10 = puVar9 + 4;
      *puVar14 = *puVar9;
      puVar14[1] = uVar7;
      puVar14[2] = uVar18;
      puVar14[3] = uVar8;
      puVar2 = puVar14 + 4;
    } while (puVar10 != param_1 + 8);
    uVar7 = puVar9[5];
    uVar18 = puVar9[6];
    puVar14[4] = *puVar10;
    puVar14[5] = uVar7;
    puVar14[6] = uVar18;
    *(undefined4 **)(uVar3 * 0x2f0 + 0x20125a00) = puVar5;
    FUN_0c643968(uVar3);
    FUN_0c6439a8(uVar3);
    *(undefined1 *)(uVar3 * 0x2f0 + 0x20125cb8) = 1;
    uVar7 = FUN_0c641480();
    uStack_160 = 0x180;
    puStack_15c = &UNK_0c703015;
    FUN_0c222e48(uVar7,iVar12 + 0x20125a00,uVar6,0x16);
    return;
  }
  uVar7 = 0xc642fd3;
  uVar20 = FUN_0c124180(0x2cc114b8,0x1bf,0);
  if ((int)param_1 < 0xd4) {
    puStack_178 = &stack0x00000070;
    uStack_184 = (uint)*(ushort *)(puStack_178 + (int)((ulonglong)uVar20 >> 0x20));
    puVar5 = (undefined4 *)((int)puStack_178 >> 0x12);
    uStack_17c = 0x20125a00;
    uStack_180 = uVar3;
    iStack_174 = iVar12;
    uStack_170 = uVar13;
    iStack_16c = iVar4;
    uStack_168 = uVar6;
    uStack_164 = uVar7;
    FUN_0c221d24();
    param_1 = (undefined4 *)*puVar5;
    if (param_1 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cc11500,0x2cb9da58,0x2cd49b54);
      return;
    }
    uVar16 = *(undefined1 *)(param_1 + 9);
    iVar11 = FUN_0c643cfc((int)param_1 + 6);
    if (iVar11 == -1) {
      FUN_0c130d20(3,0x2cc1152c,0x2cb9da58,0x2cd49b54);
      aod_alarm_cb(param_1);
      return;
    }
    uStack_19c = param_1[7];
    uStack_1a0 = puVar5[0xb];
    iStack_198 = iVar11;
    FUN_0c130d20(6,0x2cc1156c,0x2cb9da58,0x2cd49b54);
    iVar12 = puVar5[0xb];
    if (iVar12 < 0) {
      uStack_1a0 = FUN_0c21e1b4(iVar12);
      FUN_0c130d20(3,0x2cc115b8,0x2cb9da58,0x2cd49b54);
      FUN_0c643a28(iVar11);
      FUN_0c643bf0(iVar11);
      iVar12 = -0xff;
      iVar4 = param_1[8];
    }
    else {
      iVar1 = iVar11 * 0x2f0;
      *(int *)(iVar1 + 0x20125c54) = iVar12;
      uStack_18c = (uint)*(byte *)(param_1 + 1);
      if (uStack_18c == 0) {
        iVar17 = *(int *)(iVar1 + 0x20125c58);
        iVar4 = param_1[8];
        if (iVar17 != 0) {
          uVar16 = *(undefined1 *)(param_1 + 9);
          if (iVar4 != 0) {
            aod_alarm_cb();
            param_1[8] = uStack_18c;
            iVar12 = *(int *)(iVar1 + 0x20125c54);
            iVar17 = *(int *)(iVar1 + 0x20125c58);
          }
          uVar7 = param_1[7];
          pcVar15 = (code *)param_1[10];
          uVar6 = FUN_0c644414(uVar16);
          iVar4 = FUN_0c31afe0(0x2cb7af74,0xffffffff);
          if (iVar4 == 0) {
            uStack_19c = 0x3000;
          }
          else {
            uStack_19c = 0x1000;
          }
          uStack_1a0 = uVar6;
          (*pcVar15)(uVar7,iVar12,iVar17);
          return;
        }
      }
      else {
        iVar4 = param_1[8];
      }
    }
    uVar3 = 0x20125a00;
    puVar19 = &uStack_1a0;
    if (iVar4 != 0) {
      aod_alarm_cb();
      param_1[8] = 0;
      puVar19 = &uStack_1a0;
    }
  }
  else {
    uVar16 = 0;
    uStack_c0 = (int)uVar20;
  }
  pcVar15 = (code *)param_1[10];
  uVar18 = *(undefined4 *)(iVar11 * 0x2f0 + uVar3 + 600);
  uVar7 = param_1[7];
  uVar6 = FUN_0c644414(uVar16);
  iVar4 = FUN_0c31afe0(0x2cb7af74,0xffffffff);
  *puVar19 = uVar6;
  if (iVar4 == 0) {
    uVar6 = 0x3000;
  }
  else {
    uVar6 = 0x1000;
  }
  puVar19[1] = uVar6;
  (*pcVar15)(uVar7,iVar12,uVar18,0);
  aod_alarm_cb(param_1);
  return;
}


