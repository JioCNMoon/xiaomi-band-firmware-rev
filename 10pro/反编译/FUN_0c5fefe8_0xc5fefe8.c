// FUN_0c5fefe8 @ 0xc5fefe8  (thumb)

void FUN_0c5fefe8(uint param_1,uint param_2,undefined4 param_3)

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
  uint uVar11;
  byte *unaff_r4;
  int iVar12;
  int unaff_r5;
  uint unaff_r6;
  uint uVar13;
  int *unaff_r7;
  int iVar14;
  int iVar15;
  uint unaff_r9;
  int iVar16;
  uint unaff_r10;
  uint unaff_r11;
  undefined1 *puVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  undefined8 unaff_d8;
  int iVar22;
  undefined8 unaff_d9;
  float fVar23;
  undefined8 unaff_d10;
  float unaff_s22;
  undefined8 uVar24;
  
  do {
    fVar19 = (float)FUN_0c5fd674(param_1 & 0x3f,param_2,param_3);
    fVar5 = (float)unaff_d9;
    bVar18 = fVar19 != fVar5;
    fVar23 = (float)((ulonglong)unaff_d9 >> 0x20);
    iVar21 = (uint)(fVar19 < fVar23) << 0x1f;
    bVar1 = fVar19 < fVar5 == (NAN(fVar19) || NAN(fVar5));
    iVar22 = (uint)(bVar18 && bVar1) * (int)fVar19 + (uint)(!bVar18 || !bVar1) * (int)fVar5;
    if (bVar18 && fVar19 < fVar5 == (NAN(fVar19) || NAN(fVar5))) {
      unaff_r11 = unaff_r9;
    }
    iVar14 = unaff_r7[0x10] + unaff_r7[0xf] * 4;
    *(float *)(iVar14 + 4) = fVar19;
    uVar13 = unaff_r7[0x13];
    if (iVar21 < 0) {
      uVar13 = unaff_r9;
    }
    uVar3 = *(undefined2 *)(unaff_r4 + 4);
    if (iVar21 < 0) {
      fVar23 = fVar19;
    }
    unaff_d9 = CONCAT44(fVar23,iVar22);
    unaff_r7[0x13] = uVar13;
    uVar24 = FUN_0c67ddd8(uVar3);
    _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x9999999a,0x3fb99999);
    fVar5 = (float)FUN_0c67e49c();
    fVar20 = (float)unaff_d8;
    bVar18 = fVar5 != fVar20;
    fVar19 = (float)((ulonglong)unaff_d8 >> 0x20);
    *(float *)(iVar14 + 0xfc) = fVar5;
    uVar11 = (uint)unaff_r4[1];
    bVar1 = fVar5 < fVar20 == (NAN(fVar5) || NAN(fVar20));
    iVar21 = (uint)(bVar18 && bVar1) * (int)fVar5 + (uint)(!bVar18 || !bVar1) * (int)fVar20;
    *(byte *)(unaff_r7[0xe] + 0x271) = unaff_r4[1];
    unaff_r5 = unaff_r5 + (uint)(*unaff_r4 >> 4);
    uVar13 = unaff_r7[0x12];
    if (bVar18 && fVar5 < fVar20 == (NAN(fVar5) || NAN(fVar20))) {
      uVar13 = unaff_r9;
    }
    unaff_r7[0x12] = uVar13;
    uVar13 = unaff_r7[0x11];
    if ((int)((uint)(fVar5 < fVar19) << 0x1f) < 0) {
      fVar19 = fVar5;
      uVar13 = unaff_r9;
    }
    unaff_d8 = CONCAT44(fVar19,iVar21);
    unaff_r7[0x11] = uVar13;
    if (uVar11 != 0) {
      uVar6 = unaff_r7[7];
      uVar13 = unaff_r7[8];
      if ((uint)unaff_r7[8] < uVar11) {
        uVar6 = unaff_r9;
        uVar13 = uVar11;
      }
      unaff_r7[8] = uVar13;
      unaff_r7[7] = uVar6;
      unaff_r7[9] = unaff_r7[9] + uVar11;
      unaff_r7[10] = unaff_r7[10] + 1;
    }
    if ((unaff_r7[0xd] == 0) && (unaff_r9 != unaff_r7[5] * (unaff_r9 / (uint)unaff_r7[5]))) {
      uVar13 = unaff_r6 + 1;
      unaff_r4 = unaff_r4 + 7;
      if ((*(uint *)(unaff_r7[0xc] + 4) <= uVar13) || ((uint)unaff_r7[0xb] <= unaff_r10)) {
LAB_0c5ff0cc:
        iVar16 = unaff_r9 + 1;
        iVar14 = (unaff_r6 + 1) * 7;
        unaff_r7[6] = unaff_r7[6] + iVar14;
        do {
          iVar7 = unaff_r7[0xc];
          iVar15 = unaff_r7[6];
          if (*(char *)(iVar7 + 0xc) < '\0') {
            if ((0x21 < (*(byte *)(iVar7 + 0xc) & 0x7f)) && (*unaff_r7 == 0)) goto LAB_0c5ff10e;
            uVar13 = (uint)*(byte *)unaff_r7[4];
            if (uVar13 < 100) {
              bVar18 = (*(byte *)(iVar7 + 0xc) & 0x7f) != 2;
              if (bVar18) {
                iVar7 = uVar13 + 1;
                iVar14 = iVar7;
              }
              else {
                iVar7 = 0;
              }
              if (!bVar18) {
                iVar14 = uVar13 + 1;
              }
              iVar12 = unaff_r7[4] + uVar13 * 4;
              iVar8 = unaff_r7[0xc];
              *(int *)(iVar12 + 4) = iVar7;
              uVar13 = *(uint *)(iVar12 + 0x194);
              if (*(char *)(iVar8 + 0xc) < '\0') {
                uVar13 = uVar13 + *(int *)(iVar8 + 0x11);
                *(uint *)(iVar12 + 0x194) = uVar13;
              }
              uVar11 = *(int *)(unaff_r7[0xc] + 0xd) + *(int *)(iVar12 + 0x324);
              *(uint *)(iVar12 + 0x324) = uVar11;
              unaff_r7[0xf] = iVar12 + 0x7d4;
              uVar24 = FUN_0c67ddfc((((float)uVar11 / unaff_s22) / (float)uVar13) *
                                    (float)((ulonglong)unaff_d10 >> 0x20));
              fusion_center_subscribe_all
                        ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x9999999a,0x3fa99999);
              uVar9 = FUN_0c67e49c();
              *(undefined4 *)unaff_r7[0xf] = uVar9;
              if (unaff_r7[10] != 0) {
                unaff_r7[10] = (uint)unaff_r7[9] / (uint)unaff_r7[10];
              }
              iVar7 = unaff_r7[10];
              *(int *)(iVar12 + 0x644) = unaff_r5;
              *(int *)(iVar12 + 0x4b4) = iVar7;
              *(char *)unaff_r7[4] = (char)iVar14;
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
            uVar13 = unaff_r7[0xb];
            if (unaff_r7[0xd] == 0) {
              uVar13 = unaff_r10;
            }
            iVar14 = unaff_r7[7];
            puVar17 = (undefined1 *)unaff_r7[0x10];
            uVar11 = unaff_r7[5];
            uVar4 = (undefined1)uVar13;
            puVar17[0x270] = uVar4;
            *puVar17 = uVar4;
            puVar17[0xf8] = uVar4;
            iVar7 = unaff_r7[8];
            puVar17[0x2b4] = 0xff;
            *(int *)(puVar17 + 0x2b0) = iVar16;
            *(int *)(puVar17 + 0xf4) = iVar16;
            *(int *)(puVar17 + 0x1ec) = iVar16;
            FUN_0c5fd878(puVar17 + 0x270,uVar11,iVar14,iVar7);
            uVar13 = unaff_r11 / uVar11 & 0xff;
            if (0x3a < uVar13) {
              uVar13 = 0x3b;
            }
            *(int *)(puVar17 + uVar13 * 4 + 4) = iVar22;
            FUN_0c67ddfc(iVar22);
            FUN_0c130d20(6,0x2cc02c3c,0x2cb3d264,0x2cd456c4);
            uVar13 = (uint)unaff_r7[0x13] / uVar11 & 0xff;
            if (0x3a < uVar13) {
              uVar13 = 0x3b;
            }
            *(float *)(puVar17 + uVar13 * 4 + 4) = fVar23;
            FUN_0c67ddfc(fVar23);
            FUN_0c130d20(6,0x2cc02c70,0x2cb3d264,0x2cd456c4);
            uVar13 = (uint)unaff_r7[0x12] / uVar11 & 0xff;
            if (0x3a < uVar13) {
              uVar13 = 0x3b;
            }
            *(int *)(puVar17 + uVar13 * 4 + 0xfc) = iVar21;
            FUN_0c67ddfc(iVar21);
            FUN_0c130d20(6,0x2cc02ca4,0x2cb3d264,0x2cd456c4);
            uVar13 = (uint)unaff_r7[0x11] / uVar11 & 0xff;
            if (0x3a < uVar13) {
              uVar13 = 0x3b;
            }
            *(float *)(puVar17 + uVar13 * 4 + 0xfc) = fVar19;
            FUN_0c67ddfc(fVar19);
            FUN_0c130d20(6,0x2cc02cd4,0x2cb3d264,0x2cd456c4);
            lv_dropdown_get_selected_str(unaff_r7[0x16]);
            return;
          }
          uVar9 = *(undefined4 *)(unaff_r7[3] + iVar15);
          iVar7 = unaff_r7[3] + iVar15;
          unaff_r7[6] = iVar15 + 0x17;
          unaff_r7[0xc] = iVar7;
          FUN_0c5fd674(uVar9,0,0,1);
          FUN_0c5fd73c(0,0,1);
        } while ((*(int *)(iVar7 + 4) == 0) || ((uint)unaff_r7[0xb] <= unaff_r10));
        uVar13 = 0;
        unaff_r4 = (byte *)(iVar15 + 0x1b + unaff_r7[1]);
        goto LAB_0c5fefd4;
      }
    }
    else {
      unaff_r10 = unaff_r10 + 1 & 0xff;
      if ((uint)unaff_r7[0xb] <= unaff_r10) {
        unaff_r10 = unaff_r7[0xb] - 1U & 0xff;
        unaff_r7[0xd] = 1;
      }
      uVar13 = unaff_r6 + 1;
      unaff_r4 = unaff_r4 + 7;
      if (*(uint *)(unaff_r7[0xc] + 4) <= uVar13) goto LAB_0c5ff0cc;
LAB_0c5fefd4:
      unaff_r7[0xf] = (int)(short)unaff_r10;
      unaff_r7[0xe] = unaff_r7[0x10] + unaff_r10;
    }
    unaff_r9 = unaff_r9 + 1;
    param_1 = (uint)unaff_r4[2];
    param_3 = 0;
    param_2 = (param_1 << 0x19) >> 0x1f;
    unaff_r6 = uVar13;
  } while( true );
}


