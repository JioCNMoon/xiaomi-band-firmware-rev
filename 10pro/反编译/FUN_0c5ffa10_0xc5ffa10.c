// FUN_0c5ffa10 @ 0xc5ffa10  (thumb)

void FUN_0c5ffa10(void)

{
  bool bVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int in_r3;
  byte *pbVar14;
  byte *unaff_r4;
  char *pcVar15;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  undefined1 *unaff_r9;
  uint uVar16;
  uint unaff_r11;
  bool bVar17;
  float fVar18;
  float fVar19;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 uVar20;
  
code_r0x0c5ffa10:
  uVar16 = unaff_r7[5];
  unaff_r7[10] = in_r3;
LAB_0c5ffa16:
  unaff_r6 = unaff_r6 + 1;
  unaff_r8 = unaff_r8 + 1;
  if (*(uint *)(unaff_r7[9] + 4) <= unaff_r6) goto LAB_0c5ff8c6;
  unaff_r4 = unaff_r4 + 0x15;
  do {
    unaff_r7[0xd] = (int)(short)uVar16;
    unaff_r7[0xb] = uVar16 + 0x5e;
    unaff_r7[0xc] = (int)(unaff_r9 + uVar16);
    do {
      iVar11 = unaff_r7[0xd];
      bVar3 = *unaff_r4;
      *(undefined2 *)(unaff_r9 + iVar11 * 2 + 0xfa) = *(undefined2 *)(unaff_r4 + 0xb);
      bVar4 = unaff_r4[10];
      unaff_r7[0x11] = unaff_r7[0x11] + (bVar3 & 0xf);
      *(ushort *)(unaff_r9 + iVar11 * 2 + 0x272) = (ushort)bVar4;
      fVar6 = unaff_s18;
      if (*(short *)(unaff_r4 + 0xb) != 0) {
        uVar20 = FUN_0c67ddd8();
        _fusion_center_update_image(0,0x40ac2000,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        fVar6 = (float)FUN_0c67e49c();
      }
      fVar18 = (float)unaff_d8;
      bVar17 = fVar6 != fVar18;
      *(float *)(unaff_r9 + unaff_r7[0xb] * 4 + 4) = fVar6;
      fVar19 = (float)((ulonglong)unaff_d8 >> 0x20);
      iVar7 = (uint)(fVar6 < fVar19) << 0x1f;
      uVar10 = (uint)unaff_r4[1];
      bVar1 = fVar6 < fVar18 == (NAN(fVar6) || NAN(fVar18));
      *(byte *)(unaff_r7[0xc] + 0x2f1) = unaff_r4[1];
      *(ushort *)(unaff_r9 + iVar11 * 2 + 0x3ba) = (ushort)unaff_r4[4];
      *(undefined2 *)(unaff_r9 + iVar11 * 2 + 0x43a) = *(undefined2 *)(unaff_r4 + 0xf);
      *(undefined2 *)(unaff_r9 + iVar11 * 2 + 0x4ba) = *(undefined2 *)(unaff_r4 + 0x11);
      uVar12 = unaff_r7[0x10];
      if (bVar17 && fVar6 < fVar18 == (NAN(fVar6) || NAN(fVar18))) {
        uVar12 = unaff_r8;
      }
      unaff_r7[0x10] = uVar12;
      if (iVar7 < 0) {
        fVar19 = fVar6;
      }
      unaff_d8 = CONCAT44(fVar19,(uint)(bVar17 && bVar1) * (int)fVar6 +
                                 (uint)(!bVar17 || !bVar1) * (int)fVar18);
      *(undefined2 *)(unaff_r9 + iVar11 * 2 + 0x53a) = *(undefined2 *)(unaff_r4 + 0x13);
      *(ushort *)(unaff_r9 + iVar11 * 2 + 0x5ba) =
           (ushort)unaff_r4[7] << 3 | (ushort)(unaff_r4[6] >> 5) |
           (ushort)((unaff_r4[8] & 3) << 0xb);
      uVar12 = unaff_r7[0xf];
      if (iVar7 < 0) {
        uVar12 = unaff_r8;
      }
      unaff_r7[0xf] = uVar12;
      uVar12 = unaff_r7[0xe];
      if (unaff_r11 < uVar10) {
        uVar12 = unaff_r8;
      }
      unaff_r7[0xe] = uVar12;
      if (unaff_r11 < uVar10) {
        unaff_r11 = uVar10;
      }
      if ((unaff_r7[10] != 0) || (unaff_r8 == unaff_r7[6] * (unaff_r8 / (uint)unaff_r7[6]))) {
        uVar16 = uVar16 + 1 & 0xff;
        if (uVar16 < (uint)unaff_r7[8]) goto LAB_0c5ffa16;
        in_r3 = 1;
        goto code_r0x0c5ffa10;
      }
      unaff_r6 = unaff_r6 + 1;
      unaff_r8 = unaff_r8 + 1;
    } while ((unaff_r6 < *(uint *)(unaff_r7[9] + 4)) &&
            (unaff_r4 = unaff_r4 + 0x15, uVar16 < (uint)unaff_r7[8]));
LAB_0c5ff8c6:
    unaff_r7[7] = unaff_r7[7] + unaff_r6 * 0x15;
    do {
      iVar11 = unaff_r7[7];
      uVar12 = (uint)*(byte *)(unaff_r7[9] + 0xc);
      if (*(char *)(unaff_r7[9] + 0xc) < '\0') {
        if ((0x21 < (uVar12 & 0x7f)) && (*unaff_r7 == 0)) goto LAB_0c5ff912;
        uVar10 = (uint)*(byte *)unaff_r7[4];
        if (uVar10 < 100) {
          uVar12 = uVar12 & 0x7f;
          bVar17 = uVar12 == 2;
          if (bVar17) {
            uVar12 = 0;
          }
          iVar13 = unaff_r7[9];
          iVar7 = unaff_r7[4] + uVar10 * 4;
          if (!bVar17) {
            uVar12 = uVar10 + 1;
          }
          *(uint *)(iVar7 + 4) = uVar12;
          iVar8 = *(int *)(iVar13 + 0x11) + *(int *)(iVar7 + 0x194);
          *(int *)(iVar7 + 0x194) = iVar8;
          uVar12 = *(int *)(iVar13 + 0xd) + *(int *)(iVar7 + 0x4b4);
          *(uint *)(iVar7 + 0x4b4) = uVar12;
          if (*(ushort *)(iVar13 + 0x19) == 0) {
            uVar9 = FUN_0c5fd818(uVar12,iVar8,1000);
            pbVar14 = (byte *)unaff_r7[4];
            *(undefined4 *)(iVar7 + 0x324) = uVar9;
            uVar10 = (uint)*pbVar14;
            uVar12 = *(uint *)(pbVar14 + uVar10 * 4 + 0x4b4);
          }
          else {
            *(uint *)(iVar7 + 0x324) = (uint)*(ushort *)(iVar13 + 0x19);
          }
          pcVar15 = (char *)unaff_r7[4];
          *(float *)(pcVar15 + uVar10 * 4 + 0x7d4) =
               (((float)uVar12 / 1000.0) / (float)*(uint *)(pcVar15 + uVar10 * 4 + 0x194)) * 3600.0;
          *(int *)(pcVar15 + uVar10 * 4 + 0x644) = unaff_r7[0x11];
          if ((*(byte *)(unaff_r7[9] + 0xc) & 0x7f) == 8) {
            if (*(uint *)(pcVar15 + uVar10 * 4 + 0x194) < 10) {
              pcVar2 = pcVar15 + uVar10 * 4 + 0x194;
              pcVar2[0] = '\0';
              pcVar2[1] = '\0';
              pcVar2[2] = '\0';
              pcVar2[3] = '\0';
              pcVar15 = pcVar15 + uVar10 * 4 + 0x4b4;
              pcVar15[0] = '\0';
              pcVar15[1] = '\0';
              pcVar15[2] = '\0';
              pcVar15[3] = '\0';
            }
            else {
              *(char *)unaff_r7[4] = (char)uVar10 + '\x01';
            }
          }
          else {
            *pcVar15 = (char)uVar10 + '\x01';
          }
          unaff_r7[0x11] = 0;
          *unaff_r7 = 1;
        }
        else {
          *unaff_r7 = 1;
        }
      }
      else {
        if (*(byte *)unaff_r7[4] < 100) {
          iVar7 = unaff_r7[9];
          iVar13 = unaff_r7[4] + (uint)*(byte *)unaff_r7[4] * 4;
          *(int *)(iVar13 + 0x194) = *(int *)(iVar13 + 0x194) + *(int *)(iVar7 + 0x11);
          *(int *)(iVar13 + 0x4b4) = *(int *)(iVar13 + 0x4b4) + *(int *)(iVar7 + 0xd);
        }
        else if (*unaff_r7 != 0) goto LAB_0c5ff916;
LAB_0c5ff912:
        *unaff_r7 = 0;
      }
LAB_0c5ff916:
      if ((unaff_r7[1] <= unaff_r7[7]) || ((uint)unaff_r7[8] <= uVar16)) {
        if (unaff_r7[10] == 0) {
          unaff_r7[8] = uVar16;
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
        uVar12 = unaff_r7[6];
        iVar11 = unaff_r7[0xe];
        unaff_r9[0x334] = 0xff;
        *(uint *)(unaff_r9 + 0x330) = unaff_r8;
        *(uint *)(unaff_r9 + 0x2ec) = unaff_r8;
        *(uint *)(unaff_r9 + 0x174) = unaff_r8;
        *(uint *)(unaff_r9 + 0xf4) = unaff_r8;
        *(uint *)(unaff_r9 + 0x26c) = unaff_r8;
        *(uint *)(unaff_r9 + 0x534) = unaff_r8;
        *(uint *)(unaff_r9 + 0x5b4) = unaff_r8;
        *(uint *)(unaff_r9 + 0x634) = unaff_r8;
        FUN_0c5fd878(unaff_r9 + 0x2f0,uVar12,iVar11,unaff_r11);
        uVar16 = (uint)unaff_r7[0x10] / uVar12 & 0xff;
        uVar12 = (uint)unaff_r7[0xf] / uVar12 & 0xff;
        if (0x3a < uVar16) {
          uVar16 = 0x3b;
        }
        if (0x3a < uVar12) {
          uVar12 = 0x3b;
        }
        *(int *)(unaff_r9 + uVar16 * 4 + 0x17c) = (int)unaff_d8;
        iVar11 = unaff_r7[0x14];
        *(int *)(unaff_r9 + uVar12 * 4 + 0x17c) = (int)((ulonglong)unaff_d8 >> 0x20);
        lv_dropdown_get_selected_str(iVar11);
        return;
      }
      uVar9 = *(undefined4 *)(unaff_r7[3] + iVar11);
      iVar7 = unaff_r7[3] + iVar11;
      unaff_r7[7] = iVar11 + 0x1b;
      unaff_r7[9] = iVar7;
      FUN_0c5fd674(uVar9,0,0,1);
      FUN_0c5fd7c0(0,0,1);
      FUN_0c5fd6bc(0,0,1);
      FUN_0c5fd73c(0,0,1);
    } while ((*(int *)(iVar7 + 4) == 0) || ((uint)unaff_r7[8] <= uVar16));
    unaff_r6 = 0;
    unaff_r4 = (byte *)(iVar11 + 0x23 + unaff_r7[2]);
    unaff_r7[5] = unaff_r7[8] - 1U & 0xff;
  } while( true );
}


