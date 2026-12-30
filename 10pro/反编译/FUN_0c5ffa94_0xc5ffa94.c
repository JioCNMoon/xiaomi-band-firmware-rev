// FUN_0c5ffa94 @ 0xc5ffa94  (thumb)

void FUN_0c5ffa94(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int unaff_r4;
  char *pcVar14;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint uVar15;
  uint unaff_r8;
  undefined1 *unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar16;
  float fVar17;
  float fVar18;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 uVar19;
  
  do {
    iVar8 = *(int *)(unaff_r6 + 0x11) + *(int *)(unaff_r4 + 0x194);
    *(int *)(unaff_r4 + 0x194) = iVar8;
    uVar7 = *(int *)(unaff_r6 + 0xd) + *(int *)(unaff_r4 + 0x4b4);
    *(uint *)(unaff_r4 + 0x4b4) = uVar7;
    if (*(ushort *)(unaff_r6 + 0x19) == 0) {
      uVar9 = FUN_0c5fd818(uVar7,iVar8,1000);
      pbVar12 = (byte *)unaff_r7[4];
      *(undefined4 *)(unaff_r4 + 0x324) = uVar9;
      param_3 = (uint)*pbVar12;
      uVar7 = *(uint *)(pbVar12 + param_3 * 4 + 0x4b4);
    }
    else {
      *(uint *)(unaff_r4 + 0x324) = (uint)*(ushort *)(unaff_r6 + 0x19);
    }
    pcVar14 = (char *)unaff_r7[4];
    *(float *)(pcVar14 + param_3 * 4 + 0x7d4) =
         (((float)uVar7 / 1000.0) / (float)*(uint *)(pcVar14 + param_3 * 4 + 0x194)) * 3600.0;
    *(int *)(pcVar14 + param_3 * 4 + 0x644) = unaff_r7[0x11];
    if ((*(byte *)(unaff_r7[9] + 0xc) & 0x7f) == 8) {
      if (*(uint *)(pcVar14 + param_3 * 4 + 0x194) < 10) {
        pcVar2 = pcVar14 + param_3 * 4 + 0x194;
        pcVar2[0] = '\0';
        pcVar2[1] = '\0';
        pcVar2[2] = '\0';
        pcVar2[3] = '\0';
        pcVar14 = pcVar14 + param_3 * 4 + 0x4b4;
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
      }
      else {
        *(char *)unaff_r7[4] = (char)param_3 + '\x01';
      }
    }
    else {
      *pcVar14 = (char)param_3 + '\x01';
    }
    unaff_r7[0x11] = 0;
    *unaff_r7 = 1;
LAB_0c5ff916:
    if ((unaff_r7[1] <= unaff_r7[7]) || ((uint)unaff_r7[8] <= unaff_r10)) {
      if (unaff_r7[10] == 0) {
        unaff_r7[8] = unaff_r10;
      }
      uVar5 = (undefined1)unaff_r7[8];
      unaff_r9[0x2f0] = uVar5;
      unaff_r9[0x270] = uVar5;
      unaff_r9[0xf8] = uVar5;
      *unaff_r9 = uVar5;
      unaff_r9[0x178] = uVar5;
      unaff_r9[0x438] = uVar5;
      unaff_r9[0x3b8] = uVar5;
      unaff_r9[0x4b8] = uVar5;
      unaff_r9[0x538] = uVar5;
      unaff_r9[0x5b8] = uVar5;
      FUN_0c130d20(6,0x2cc02d04,0x2cb3d264,0x2cd456e8);
      uVar13 = unaff_r7[6];
      iVar8 = unaff_r7[0xe];
      unaff_r9[0x334] = 0xff;
      *(uint *)(unaff_r9 + 0x330) = unaff_r8;
      *(uint *)(unaff_r9 + 0x2ec) = unaff_r8;
      *(uint *)(unaff_r9 + 0x174) = unaff_r8;
      *(uint *)(unaff_r9 + 0xf4) = unaff_r8;
      *(uint *)(unaff_r9 + 0x26c) = unaff_r8;
      *(uint *)(unaff_r9 + 0x534) = unaff_r8;
      *(uint *)(unaff_r9 + 0x5b4) = unaff_r8;
      *(uint *)(unaff_r9 + 0x634) = unaff_r8;
      FUN_0c5fd878(unaff_r9 + 0x2f0,uVar13,iVar8,unaff_r11);
      uVar7 = (uint)unaff_r7[0x10] / uVar13 & 0xff;
      uVar13 = (uint)unaff_r7[0xf] / uVar13 & 0xff;
      if (0x3a < uVar7) {
        uVar7 = 0x3b;
      }
      if (0x3a < uVar13) {
        uVar13 = 0x3b;
      }
      *(int *)(unaff_r9 + uVar7 * 4 + 0x17c) = (int)unaff_d8;
      iVar8 = unaff_r7[0x14];
      *(int *)(unaff_r9 + uVar13 * 4 + 0x17c) = (int)((ulonglong)unaff_d8 >> 0x20);
      lv_dropdown_get_selected_str(iVar8);
      return;
    }
    uVar9 = *(undefined4 *)(unaff_r7[3] + unaff_r5);
    iVar8 = unaff_r7[3] + unaff_r5;
    unaff_r7[7] = unaff_r5 + 0x1b;
    unaff_r7[9] = iVar8;
    FUN_0c5fd674(uVar9,0,0,1);
    FUN_0c5fd7c0(0,0,1);
    FUN_0c5fd6bc(0,0,1);
    FUN_0c5fd73c(0,0,1);
    if ((*(int *)(iVar8 + 4) != 0) && (unaff_r10 < (uint)unaff_r7[8])) {
      uVar7 = 0;
      pbVar12 = (byte *)(unaff_r5 + 0x23 + unaff_r7[2]);
      unaff_r7[5] = unaff_r7[8] - 1U & 0xff;
      while( true ) {
        unaff_r7[0xd] = (int)(short)unaff_r10;
        unaff_r7[0xb] = unaff_r10 + 0x5e;
        unaff_r7[0xc] = (int)(unaff_r9 + unaff_r10);
        while( true ) {
          uVar15 = unaff_r8;
          uVar13 = uVar7;
          iVar8 = unaff_r7[0xd];
          bVar3 = *pbVar12;
          *(undefined2 *)(unaff_r9 + iVar8 * 2 + 0xfa) = *(undefined2 *)(pbVar12 + 0xb);
          bVar4 = pbVar12[10];
          unaff_r7[0x11] = unaff_r7[0x11] + (bVar3 & 0xf);
          *(ushort *)(unaff_r9 + iVar8 * 2 + 0x272) = (ushort)bVar4;
          fVar6 = unaff_s18;
          if (*(short *)(pbVar12 + 0xb) != 0) {
            uVar19 = FUN_0c67ddd8();
            _fusion_center_update_image(0,0x40ac2000,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
            fVar6 = (float)FUN_0c67e49c();
          }
          fVar17 = (float)unaff_d8;
          bVar16 = fVar6 != fVar17;
          *(float *)(unaff_r9 + unaff_r7[0xb] * 4 + 4) = fVar6;
          fVar18 = (float)((ulonglong)unaff_d8 >> 0x20);
          iVar11 = (uint)(fVar6 < fVar18) << 0x1f;
          uVar10 = (uint)pbVar12[1];
          bVar1 = fVar6 < fVar17 == (NAN(fVar6) || NAN(fVar17));
          *(byte *)(unaff_r7[0xc] + 0x2f1) = pbVar12[1];
          *(ushort *)(unaff_r9 + iVar8 * 2 + 0x3ba) = (ushort)pbVar12[4];
          *(undefined2 *)(unaff_r9 + iVar8 * 2 + 0x43a) = *(undefined2 *)(pbVar12 + 0xf);
          *(undefined2 *)(unaff_r9 + iVar8 * 2 + 0x4ba) = *(undefined2 *)(pbVar12 + 0x11);
          uVar7 = unaff_r7[0x10];
          if (bVar16 && fVar6 < fVar17 == (NAN(fVar6) || NAN(fVar17))) {
            uVar7 = uVar15;
          }
          unaff_r7[0x10] = uVar7;
          if (iVar11 < 0) {
            fVar18 = fVar6;
          }
          unaff_d8 = CONCAT44(fVar18,(uint)(bVar16 && bVar1) * (int)fVar6 +
                                     (uint)(!bVar16 || !bVar1) * (int)fVar17);
          *(undefined2 *)(unaff_r9 + iVar8 * 2 + 0x53a) = *(undefined2 *)(pbVar12 + 0x13);
          *(ushort *)(unaff_r9 + iVar8 * 2 + 0x5ba) =
               (ushort)pbVar12[7] << 3 | (ushort)(pbVar12[6] >> 5) |
               (ushort)((pbVar12[8] & 3) << 0xb);
          uVar7 = unaff_r7[0xf];
          if (iVar11 < 0) {
            uVar7 = uVar15;
          }
          unaff_r7[0xf] = uVar7;
          uVar7 = unaff_r7[0xe];
          if (unaff_r11 < uVar10) {
            uVar7 = uVar15;
          }
          unaff_r7[0xe] = uVar7;
          if (unaff_r11 < uVar10) {
            unaff_r11 = uVar10;
          }
          if ((unaff_r7[10] != 0) || (uVar15 == unaff_r7[6] * (uVar15 / (uint)unaff_r7[6]))) break;
          if ((*(uint *)(unaff_r7[9] + 4) <= uVar13 + 1) ||
             (pbVar12 = pbVar12 + 0x15, uVar7 = uVar13 + 1, unaff_r8 = uVar15 + 1,
             (uint)unaff_r7[8] <= unaff_r10)) goto LAB_0c5ff8c6;
        }
        unaff_r10 = unaff_r10 + 1 & 0xff;
        if ((uint)unaff_r7[8] <= unaff_r10) {
          unaff_r10 = unaff_r7[5];
          unaff_r7[10] = 1;
        }
        uVar7 = uVar13 + 1;
        unaff_r8 = uVar15 + 1;
        if (*(uint *)(unaff_r7[9] + 4) <= uVar7) break;
        pbVar12 = pbVar12 + 0x15;
      }
LAB_0c5ff8c6:
      unaff_r8 = uVar15 + 1;
      unaff_r7[7] = unaff_r7[7] + (uVar13 + 1) * 0x15;
    }
    unaff_r5 = unaff_r7[7];
    uVar7 = (uint)*(byte *)(unaff_r7[9] + 0xc);
    if (-1 < *(char *)(unaff_r7[9] + 0xc)) {
      if (*(byte *)unaff_r7[4] < 100) {
        iVar8 = unaff_r7[9];
        iVar11 = unaff_r7[4] + (uint)*(byte *)unaff_r7[4] * 4;
        *(int *)(iVar11 + 0x194) = *(int *)(iVar11 + 0x194) + *(int *)(iVar8 + 0x11);
        *(int *)(iVar11 + 0x4b4) = *(int *)(iVar11 + 0x4b4) + *(int *)(iVar8 + 0xd);
        goto LAB_0c5ff912;
      }
      if (*unaff_r7 == 0) {
LAB_0c5ff912:
        *unaff_r7 = 0;
      }
      goto LAB_0c5ff916;
    }
    if ((0x21 < (uVar7 & 0x7f)) && (*unaff_r7 == 0)) goto LAB_0c5ff912;
    param_3 = (uint)*(byte *)unaff_r7[4];
    if (99 < param_3) {
      *unaff_r7 = 1;
      goto LAB_0c5ff916;
    }
    uVar7 = uVar7 & 0x7f;
    bVar16 = uVar7 == 2;
    if (bVar16) {
      uVar7 = 0;
    }
    unaff_r6 = unaff_r7[9];
    unaff_r4 = unaff_r7[4] + param_3 * 4;
    if (!bVar16) {
      uVar7 = param_3 + 1;
    }
    *(uint *)(unaff_r4 + 4) = uVar7;
  } while( true );
}


