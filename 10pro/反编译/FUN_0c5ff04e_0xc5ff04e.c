// FUN_0c5ff04e @ 0xc5ff04e  (thumb)

void FUN_0c5ff04e(void)

{
  bool bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  byte *unaff_r4;
  int iVar13;
  int unaff_r5;
  uint unaff_r6;
  uint uVar14;
  int *unaff_r7;
  int iVar15;
  int iVar16;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  undefined1 *puVar17;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar18;
  int in_fpscr;
  float fVar19;
  float in_s15;
  float fVar20;
  undefined8 unaff_d8;
  float fVar21;
  undefined8 unaff_d9;
  float fVar22;
  undefined8 unaff_d10;
  float unaff_s22;
  undefined8 uVar23;
  
  do {
    uVar12 = (uint)unaff_r4[1];
    fVar20 = (float)((uint)(!(bool)in_ZR && in_NG == in_OV) * (int)in_s15 +
                    (uint)((bool)in_ZR || in_NG != in_OV) * (int)unaff_d8);
    *(byte *)(unaff_r7[0xe] + 0x271) = unaff_r4[1];
    unaff_r5 = unaff_r5 + (uint)(*unaff_r4 >> 4);
    uVar14 = unaff_r7[0x12];
    if (!(bool)in_ZR && in_NG == in_OV) {
      uVar14 = unaff_r9;
    }
    unaff_r7[0x12] = uVar14;
    fVar5 = (float)((ulonglong)unaff_d8 >> 0x20);
    uVar14 = unaff_r7[0x11];
    if (in_fpscr < 0) {
      fVar5 = in_s15;
      uVar14 = unaff_r9;
    }
    unaff_d8 = CONCAT44(fVar5,fVar20);
    unaff_r7[0x11] = uVar14;
    if (uVar12 != 0) {
      uVar6 = unaff_r7[7];
      uVar14 = unaff_r7[8];
      if ((uint)unaff_r7[8] < uVar12) {
        uVar6 = unaff_r9;
        uVar14 = uVar12;
      }
      unaff_r7[8] = uVar14;
      unaff_r7[7] = uVar6;
      unaff_r7[9] = unaff_r7[9] + uVar12;
      unaff_r7[10] = unaff_r7[10] + 1;
    }
    fVar21 = (float)unaff_d9;
    fVar22 = (float)((ulonglong)unaff_d9 >> 0x20);
    if ((unaff_r7[0xd] == 0) && (unaff_r9 != unaff_r7[5] * (unaff_r9 / (uint)unaff_r7[5]))) {
      uVar14 = unaff_r6 + 1;
      unaff_r4 = unaff_r4 + 7;
      if ((*(uint *)(unaff_r7[0xc] + 4) <= uVar14) || ((uint)unaff_r7[0xb] <= unaff_r10)) {
LAB_0c5ff0cc:
        iVar15 = unaff_r9 + 1;
        iVar11 = (unaff_r6 + 1) * 7;
        unaff_r7[6] = unaff_r7[6] + iVar11;
        do {
          iVar7 = unaff_r7[0xc];
          iVar16 = unaff_r7[6];
          if (*(char *)(iVar7 + 0xc) < '\0') {
            if ((0x21 < (*(byte *)(iVar7 + 0xc) & 0x7f)) && (*unaff_r7 == 0)) goto LAB_0c5ff10e;
            uVar14 = (uint)*(byte *)unaff_r7[4];
            if (uVar14 < 100) {
              bVar18 = (*(byte *)(iVar7 + 0xc) & 0x7f) != 2;
              if (bVar18) {
                iVar7 = uVar14 + 1;
                iVar11 = iVar7;
              }
              else {
                iVar7 = 0;
              }
              if (!bVar18) {
                iVar11 = uVar14 + 1;
              }
              iVar13 = unaff_r7[4] + uVar14 * 4;
              iVar8 = unaff_r7[0xc];
              *(int *)(iVar13 + 4) = iVar7;
              uVar14 = *(uint *)(iVar13 + 0x194);
              if (*(char *)(iVar8 + 0xc) < '\0') {
                uVar14 = uVar14 + *(int *)(iVar8 + 0x11);
                *(uint *)(iVar13 + 0x194) = uVar14;
              }
              uVar12 = *(int *)(unaff_r7[0xc] + 0xd) + *(int *)(iVar13 + 0x324);
              *(uint *)(iVar13 + 0x324) = uVar12;
              unaff_r7[0xf] = iVar13 + 0x7d4;
              uVar23 = FUN_0c67ddfc((((float)uVar12 / unaff_s22) / (float)uVar14) *
                                    (float)((ulonglong)unaff_d10 >> 0x20));
              fusion_center_subscribe_all
                        ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x9999999a,0x3fa99999);
              uVar9 = FUN_0c67e49c();
              *(undefined4 *)unaff_r7[0xf] = uVar9;
              if (unaff_r7[10] != 0) {
                unaff_r7[10] = (uint)unaff_r7[9] / (uint)unaff_r7[10];
              }
              iVar7 = unaff_r7[10];
              *(int *)(iVar13 + 0x644) = unaff_r5;
              *(int *)(iVar13 + 0x4b4) = iVar7;
              *(char *)unaff_r7[4] = (char)iVar11;
              unaff_r5 = 0;
              *unaff_r7 = 1;
              unaff_r7[10] = 0;
              unaff_r7[9] = 0;
            }
            else {
              *unaff_r7 = 1;
            }
          }
          else {
            pbVar10 = (byte *)unaff_r7[4];
            bVar2 = *pbVar10;
            *(int *)(pbVar10 + (uint)bVar2 * 4 + 0x194) =
                 *(int *)(pbVar10 + (uint)bVar2 * 4 + 0x194) + *(int *)(iVar7 + 0x11);
            *(int *)(pbVar10 + (uint)bVar2 * 4 + 0x324) =
                 *(int *)(pbVar10 + (uint)bVar2 * 4 + 0x324) + *(int *)(iVar7 + 0xd);
LAB_0c5ff10e:
            *unaff_r7 = 0;
          }
          if ((unaff_r7[2] <= unaff_r7[6]) || ((uint)unaff_r7[0xb] <= unaff_r10)) {
            uVar14 = unaff_r7[0xb];
            if (unaff_r7[0xd] == 0) {
              uVar14 = unaff_r10;
            }
            iVar11 = unaff_r7[7];
            puVar17 = (undefined1 *)unaff_r7[0x10];
            uVar12 = unaff_r7[5];
            uVar4 = (undefined1)uVar14;
            puVar17[0x270] = uVar4;
            *puVar17 = uVar4;
            puVar17[0xf8] = uVar4;
            iVar7 = unaff_r7[8];
            puVar17[0x2b4] = 0xff;
            *(int *)(puVar17 + 0x2b0) = iVar15;
            *(int *)(puVar17 + 0xf4) = iVar15;
            *(int *)(puVar17 + 0x1ec) = iVar15;
            FUN_0c5fd878(puVar17 + 0x270,uVar12,iVar11,iVar7);
            uVar14 = unaff_r11 / uVar12 & 0xff;
            if (0x3a < uVar14) {
              uVar14 = 0x3b;
            }
            *(float *)(puVar17 + uVar14 * 4 + 4) = fVar21;
            FUN_0c67ddfc(fVar21);
            FUN_0c130d20(6,0x2cc02c3c,0x2cb3d264,0x2cd456c4);
            uVar14 = (uint)unaff_r7[0x13] / uVar12 & 0xff;
            if (0x3a < uVar14) {
              uVar14 = 0x3b;
            }
            *(float *)(puVar17 + uVar14 * 4 + 4) = fVar22;
            FUN_0c67ddfc(fVar22);
            FUN_0c130d20(6,0x2cc02c70,0x2cb3d264,0x2cd456c4);
            uVar14 = (uint)unaff_r7[0x12] / uVar12 & 0xff;
            if (0x3a < uVar14) {
              uVar14 = 0x3b;
            }
            *(float *)(puVar17 + uVar14 * 4 + 0xfc) = fVar20;
            FUN_0c67ddfc(fVar20);
            FUN_0c130d20(6,0x2cc02ca4,0x2cb3d264,0x2cd456c4);
            uVar14 = (uint)unaff_r7[0x11] / uVar12 & 0xff;
            if (0x3a < uVar14) {
              uVar14 = 0x3b;
            }
            *(float *)(puVar17 + uVar14 * 4 + 0xfc) = fVar5;
            FUN_0c67ddfc(fVar5);
            FUN_0c130d20(6,0x2cc02cd4,0x2cb3d264,0x2cd456c4);
            lv_dropdown_get_selected_str(unaff_r7[0x16]);
            return;
          }
          uVar9 = *(undefined4 *)(unaff_r7[3] + iVar16);
          iVar7 = unaff_r7[3] + iVar16;
          unaff_r7[6] = iVar16 + 0x17;
          unaff_r7[0xc] = iVar7;
          FUN_0c5fd674(uVar9,0,0,1);
          FUN_0c5fd73c(0,0,1);
        } while ((*(int *)(iVar7 + 4) == 0) || ((uint)unaff_r7[0xb] <= unaff_r10));
        uVar14 = 0;
        unaff_r4 = (byte *)(iVar16 + 0x1b + unaff_r7[1]);
        goto LAB_0c5fefd4;
      }
    }
    else {
      unaff_r10 = unaff_r10 + 1 & 0xff;
      if ((uint)unaff_r7[0xb] <= unaff_r10) {
        unaff_r10 = unaff_r7[0xb] - 1U & 0xff;
        unaff_r7[0xd] = 1;
      }
      uVar14 = unaff_r6 + 1;
      unaff_r4 = unaff_r4 + 7;
      if (*(uint *)(unaff_r7[0xc] + 4) <= uVar14) goto LAB_0c5ff0cc;
LAB_0c5fefd4:
      unaff_r7[0xf] = (int)(short)unaff_r10;
      unaff_r7[0xe] = unaff_r7[0x10] + unaff_r10;
    }
    unaff_r9 = unaff_r9 + 1;
    fVar19 = (float)FUN_0c5fd674(unaff_r4[2] & 0x3f,((uint)unaff_r4[2] << 0x19) >> 0x1f,0);
    bVar18 = fVar19 != fVar21;
    iVar11 = (uint)(fVar19 < fVar22) << 0x1f;
    bVar1 = fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21));
    if (bVar18 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) {
      unaff_r11 = unaff_r9;
    }
    iVar15 = unaff_r7[0x10] + unaff_r7[0xf] * 4;
    *(float *)(iVar15 + 4) = fVar19;
    uVar12 = unaff_r7[0x13];
    if (iVar11 < 0) {
      uVar12 = unaff_r9;
    }
    uVar3 = *(undefined2 *)(unaff_r4 + 4);
    if (iVar11 < 0) {
      fVar22 = fVar19;
    }
    unaff_d9 = CONCAT44(fVar22,(uint)(bVar18 && bVar1) * (int)fVar19 +
                               (uint)(!bVar18 || !bVar1) * (int)fVar21);
    unaff_r7[0x13] = uVar12;
    uVar23 = FUN_0c67ddd8(uVar3);
    _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x9999999a,0x3fb99999);
    in_s15 = (float)FUN_0c67e49c();
    in_NG = in_s15 < fVar20;
    in_ZR = in_s15 == fVar20;
    in_OV = NAN(in_s15) || NAN(fVar20);
    in_fpscr = (uint)(in_s15 < fVar5) << 0x1f;
    *(float *)(iVar15 + 0xfc) = in_s15;
    unaff_r6 = uVar14;
  } while( true );
}


