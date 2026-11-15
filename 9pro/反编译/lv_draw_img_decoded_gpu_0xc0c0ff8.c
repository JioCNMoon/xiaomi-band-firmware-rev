// lv_draw_img_decoded_gpu @ 0xc0c0ff8  (thumb)

uint lv_draw_img_decoded_gpu(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *in_r3;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *unaff_r5;
  uint *puVar21;
  uint *unaff_r7;
  uint *unaff_r8;
  int iVar22;
  int *piVar23;
  uint uVar24;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  ushort *puVar25;
  ushort *puVar26;
  int iVar28;
  undefined1 *puVar29;
  char cVar30;
  uint uVar31;
  char *pcVar32;
  bool bVar33;
  bool bVar34;
  int unaff_s16;
  undefined8 uVar35;
  ushort *puVar27;
  
code_r0x0c0c0ff8:
  unaff_r7[0x28] = (uint)in_r3;
  bVar1 = FUN_0c0b628a();
  *(byte *)(unaff_r5 + -2) = bVar1;
  if (*unaff_r8 != 0) goto LAB_0c0c0fde;
  if ((bVar1 & 0x3f) == 0x3f) {
    unaff_r7[0x26] = 0;
    uVar3 = FUN_0c0b631c();
    unaff_r5[-1] = uVar3;
    if (*unaff_r8 != 0) goto LAB_0c0c0fde;
LAB_0c0c1064:
    uVar20 = (uint)(*(byte *)(unaff_r5 + -2) >> 6);
    if ((unaff_r5[-1] == 0x676c7966) || (unaff_r5[-1] == unaff_r11)) {
      uVar19 = (uint)(uVar20 == 0);
    }
    else {
      uVar19 = uVar20;
      if (uVar20 != 0) {
        uVar19 = 1;
      }
    }
    uVar4 = fbdev_get_pinfo();
    unaff_r7[0x2c] = uVar4;
    if (uVar4 != 0) goto LAB_0c0c0fde;
    unaff_r5[1] = *unaff_r5;
    if ((uVar19 << 8 & 0x100) != 0) {
      unaff_r7[0x26] = 0;
      uVar4 = fbdev_get_pinfo();
      unaff_r7[0x2c] = uVar4;
      if (uVar4 != 0) goto LAB_0c0c0fde;
      if ((unaff_r5[-1] == unaff_r11) && (unaff_r5[1] != 0)) goto LAB_0c0c10c4;
    }
    uVar4 = unaff_r5[1];
    if (CARRY4(uVar4,unaff_r10)) goto LAB_0c0c10c4;
    unaff_r5[3] = unaff_r10;
    unaff_r5[4] = uVar4;
    uVar7 = unaff_r7[0x28];
    uVar14 = unaff_r7[0x21];
    unaff_r5[2] = uVar20 | uVar19 << 8;
    *(uint *)(uVar14 + unaff_r9 * 4) = uVar7;
    unaff_r9 = unaff_r9 + 1;
    unaff_r8 = unaff_r7 + 0x2c;
    if (unaff_r9 < (int)(uint)(ushort)unaff_r7[0x39]) {
      in_r3 = unaff_r5 + 6;
      unaff_r5 = unaff_r5 + 8;
      unaff_r10 = uVar4 + unaff_r10;
      goto code_r0x0c0c0ff8;
    }
    iVar10 = *(int *)(unaff_r7[0x21] + ((ushort)unaff_r7[0x39] + 0x3fffffff) * 4);
    uVar20 = *(int *)(iVar10 + 0x14) + *(int *)(iVar10 + 0x18);
    unaff_r7[0x41] = uVar20;
    if (uVar20 < *(uint *)(iVar10 + 0x14)) {
      *unaff_r8 = 8;
      goto LAB_0c0c0fde;
    }
    *(undefined2 *)(unaff_r7 + 0x44) = 1;
    unaff_r7[0x43] = 0;
    if (unaff_r7[0x37] != 0x74746366) {
      unaff_r7[0x46] = 0;
      goto LAB_0c0c1196;
    }
    uVar20 = FUN_0c0b631c();
    unaff_r7[0x43] = uVar20;
    if (*unaff_r8 != 0) goto LAB_0c0c0fde;
    if ((uVar20 != 0x10000) && (uVar20 != 0x20000)) goto LAB_0c0c105c;
    uVar20 = FUN_0c0bfaec();
    *unaff_r8 = uVar20;
    if (uVar20 != 0) goto LAB_0c0c0fde;
    if ((short)unaff_r7[0x44] != 0) {
      uVar20 = FUN_0c0b6396();
      unaff_r7[0x46] = uVar20;
      if (*unaff_r8 == 0) {
        iVar10 = 0;
        goto LAB_0c0c118c;
      }
      goto LAB_0c0c0fde;
    }
  }
  else {
    unaff_r7[0x26] = bVar1 & 0x3f;
    func_0x0c4349f0(unaff_r7 + 0x47);
    uVar20 = unaff_r7[unaff_r7[0x26] + 0x47];
    unaff_r5[-1] = uVar20;
    if (uVar20 != 0) goto LAB_0c0c1064;
  }
LAB_0c0c105c:
  *unaff_r8 = 8;
  goto LAB_0c0c0fde;
LAB_0c0c118c:
  if ((int)(uint)(ushort)unaff_r7[0x44] <= iVar10) goto LAB_0c0c1196;
  uVar19 = unaff_r7[0x46];
  iVar22 = uVar19 + iVar10 * 0xc;
  uVar20 = FUN_0c0bfaec();
  unaff_r7[0x2c] = uVar20;
  unaff_r7[0x28] = uVar20;
  if (uVar20 != 0) goto LAB_0c0c0fde;
  uVar3 = FUN_0c0b631c();
  *(undefined4 *)(uVar19 + iVar10 * 0xc) = uVar3;
  if (unaff_r7[0x2c] != 0) goto LAB_0c0c0fde;
  uVar3 = FUN_0c0b6396();
  uVar20 = unaff_r7[0x2c];
  *(undefined4 *)(iVar22 + 8) = uVar3;
  if (uVar20 != 0) goto LAB_0c0c0fde;
  uVar20 = 0;
  uVar4 = 0;
  for (uVar19 = 0; uVar19 < *(ushort *)(iVar22 + 4); uVar19 = uVar19 + 1) {
    uVar7 = FUN_0c0bfaec();
    unaff_r7[0x2c] = uVar7;
    if (uVar7 != 0) goto LAB_0c0c0fde;
    if ((ushort)unaff_r7[0x39] <= (ushort)unaff_r7[0x47]) goto LAB_0c0c10c4;
    *(ushort *)(*(int *)(iVar22 + 8) + uVar19 * 2) = (ushort)unaff_r7[0x47];
    uVar14 = (uint)(ushort)unaff_r7[0x47];
    iVar17 = *(int *)(*(int *)(unaff_r7[0x21] + uVar14 * 4) + 4);
    uVar7 = uVar14;
    if ((iVar17 != 0x6c6f6361) && (uVar7 = uVar4, iVar17 == 0x676c7966)) {
      uVar20 = uVar14;
    }
    uVar4 = uVar7;
  }
  if (uVar20 == 0) {
    if (uVar4 != 0) goto LAB_0c0c14ae;
  }
  else {
    if (uVar4 < uVar20) goto LAB_0c0c10c4;
LAB_0c0c14ae:
    if (uVar4 - uVar20 != 1) goto LAB_0c0c10c4;
  }
  iVar10 = iVar10 + 1;
  goto LAB_0c0c118c;
LAB_0c0c1196:
  uVar20 = *(uint *)(unaff_s16 + 8);
  unaff_r7[0x42] = uVar20;
  uVar20 = unaff_r7[0x3b] + 3 + uVar20 & 0xfffffffc;
  if (unaff_r7[0x38] < uVar20) {
LAB_0c0c10c4:
    uVar20 = 8;
LAB_0c0c10c6:
    unaff_r7[0x2c] = uVar20;
  }
  else {
    if (unaff_r7[0x3c] != 0) {
      if (unaff_r7[0x3c] != uVar20) goto LAB_0c0c10c4;
      uVar20 = uVar20 + unaff_r7[0x3d] + 3 & 0xfffffffc;
    }
    if (unaff_r7[0x3f] != 0) {
      if (unaff_r7[0x3f] != uVar20) goto LAB_0c0c10c4;
      uVar20 = unaff_r7[0x40] + 3 + uVar20 & 0xfffffffc;
    }
    if ((unaff_r7[0x38] + 3 & 0xfffffffc) != uVar20) goto LAB_0c0c10c4;
    uVar19 = (uint)(ushort)unaff_r7[0x44];
    uVar20 = unaff_r7[0x29];
    *(uint *)unaff_r7[0x27] = uVar19;
    if ((int)uVar20 < 0) {
      uVar20 = -uVar20;
    }
    uVar20 = uVar20 & 0xffff;
    if (-1 < *(int *)unaff_r7[0xf]) {
      if (uVar20 < uVar19) goto LAB_0c0c1216;
      uVar20 = 6;
      goto LAB_0c0c10c6;
    }
    uVar20 = uVar20 - 1;
    if ((int)uVar19 <= (int)uVar20) {
      uVar20 = 0;
    }
LAB_0c0c1216:
    if (unaff_r7[0x43] == 0) {
LAB_0c0c12a6:
      uVar20 = unaff_r7[0x3a];
      uVar19 = (uint)(ushort)unaff_r7[0x39] * 0x10 + 0xc;
      unaff_r7[0x2b] = uVar19;
      if (uVar19 < uVar20) {
        uVar19 = unaff_r7[0x38];
        if (uVar19 < uVar20 >> 6) {
          uVar20 = uVar19 << 6;
        }
        bVar33 = 0x3ffffff < uVar20;
        if (bVar33) {
          uVar19 = 0x4000000;
        }
        if (!bVar33) {
          unaff_r7[0x2b] = uVar20;
        }
        if (bVar33) {
          unaff_r7[0x2b] = uVar19;
        }
      }
      uVar20 = unaff_r7[0x2b];
      puVar5 = (undefined1 *)lv_chart_get_point_pos_by_id();
      if (unaff_r7[0x2c] == 0) {
        uVar19 = lv_chart_get_point_pos_by_id();
        unaff_r7[0x26] = uVar19;
        if (unaff_r7[0x2c] == 0) {
          *puVar5 = *(undefined1 *)((int)unaff_r7 + 0xdf);
          puVar5[1] = (char)*(undefined2 *)((int)unaff_r7 + 0xde);
          puVar5[2] = (char)(unaff_r7[0x37] >> 8);
          puVar5[3] = (char)unaff_r7[0x37];
          uVar19 = (uint)(ushort)unaff_r7[0x39];
          if (uVar19 != 0) {
            uVar4 = uVar19;
            uVar7 = 0;
            do {
              uVar14 = uVar7;
              uVar4 = uVar4 >> 1;
              uVar7 = uVar14 + 1;
            } while (uVar4 != 0);
            iVar22 = 0x10 << (uVar14 & 0xff);
            iVar10 = uVar19 * 0x10 - iVar22;
            puVar5[4] = (char)((ushort)unaff_r7[0x39] >> 8);
            uVar19 = unaff_r7[0x39];
            puVar5[7] = (char)iVar22;
            puVar5[5] = (char)(short)uVar19;
            puVar5[6] = (char)((uint)iVar22 >> 8);
            puVar5[8] = (char)(uVar14 >> 8);
            puVar5[9] = (char)uVar14;
            puVar5[10] = (char)((uint)iVar10 >> 8);
            puVar5[0xb] = (char)iVar10;
          }
          uVar19 = lv_uv_start(puVar5,0xc);
          unaff_r7[0xd] = uVar19;
          func_0x0c065434(unaff_r7[0x21],(short)unaff_r7[0x39],4,&UNK_0c13e76b);
          piVar8 = (int *)unaff_r7[0x21];
          for (iVar10 = 1; iVar10 < (int)(uint)(ushort)unaff_r7[0x39]; iVar10 = iVar10 + 1) {
            iVar22 = *piVar8;
            piVar23 = piVar8 + 1;
            piVar8 = piVar8 + 1;
            if (*(int *)(iVar22 + 4) == *(int *)(*piVar23 + 4)) goto LAB_0c0c14fa;
          }
          if ((unaff_r7[0x41] != 0) && (unaff_r7[0x41] <= uVar20)) {
            uVar20 = lv_chart_get_point_pos_by_id();
            unaff_r7[0x25] = uVar20;
            if (unaff_r7[0x2c] != 0) goto LAB_0c0c1506;
            uVar20 = FUN_0c0b6cf8();
            if (uVar20 != 0) {
              unaff_r7[0x2c] = uVar20;
              goto LAB_0c0c1506;
            }
            unaff_r7[0x2c] = 7;
            FUN_0c0b6dca();
            if (unaff_r7[0x2c] != 0) goto LAB_0c0c1506;
            iVar10 = 0x676c7966;
            unaff_r7[10] = unaff_r7[0x41];
            uVar20 = unaff_r7[0x39];
            unaff_r7[0x2f] = (uint)(ushort)uVar20 * 0x10 + 0xc;
            unaff_r7[0x30] = 0xc;
            unaff_r7[0x2d] = 0;
            unaff_r7[0x2e] = (uint)puVar5;
            uVar35 = FUN_0c0be7d4(unaff_r7[0x21]);
            unaff_r7[0x18] = (uint)uVar35;
            uVar19 = FUN_0c0be7d4(unaff_r7[0x21],(int)((ulonglong)uVar35 >> 0x20),iVar10 + 0x502e9fb
                                 );
            unaff_r7[0x14] = uVar19;
            if (((unaff_r7[0x18] == 0) == (uVar19 == 0)) &&
               ((unaff_r7[0x18] == 0 ||
                (-1 < (int)((*(uint *)(unaff_r7[0x18] + 0x10) ^ *(uint *)(unaff_r7[0x14] + 0x10)) <<
                           0x17))))) {
              uVar19 = FUN_0c0b6396();
              unaff_r7[0x23] = uVar19;
              if (unaff_r7[0x2d] == 0) {
                puVar6 = (uint *)lv_chart_get_point_pos_by_id();
                unaff_r7[0x1f] = unaff_r7[0x2d];
                if (unaff_r7[0x2d] != 0) goto LAB_0c0c1856;
                *puVar6 = unaff_r7[0x25];
                puVar6[1] = unaff_r7[10];
                uVar19 = unaff_r7[0x1f];
                puVar6[5] = uVar19;
                puVar6[6] = uVar19;
                puVar6[2] = uVar19;
                puVar6[8] = uVar19;
                unaff_r7[0x29] = uVar19;
                unaff_r7[0x1d] = uVar19;
                unaff_r7[3] = uVar19;
                unaff_r7[0x28] = uVar19;
                while ((int)unaff_r7[0x1f] < (int)(uint)(ushort)uVar20) {
                  iVar10 = *(int *)(unaff_r7[0x21] + unaff_r7[0x1f] * 4);
                  uVar7 = *(uint *)(iVar10 + 0x10);
                  iVar22 = *(int *)(iVar10 + 0x14);
                  unaff_r7[0x17] = *(uint *)(iVar10 + 4);
                  uVar14 = *(uint *)(iVar10 + 0x18);
                  uVar4 = *(uint *)(iVar10 + 0x1c);
                  unaff_r7[0x12] = *(uint *)(iVar10 + 8);
                  unaff_r7[0x1a] = uVar4;
                  uVar4 = FUN_0c0b61a8(puVar6,iVar22);
                  unaff_r7[0x2d] = uVar4;
                  if ((uVar4 != 0) || (unaff_r7[10] < iVar22 + uVar14)) goto LAB_0c0c1856;
                  if (unaff_r7[0x17] == 0x68686561) {
                    unaff_r7[0x47] = 0;
                    uVar4 = FUN_0c0b61cc(puVar6,0x22);
                    unaff_r7[0x47] = uVar4;
                    if (uVar4 != 0) goto LAB_0c0c1856;
                    uVar4 = FUN_0c0b62d2(puVar6,unaff_r7 + 0x47);
                    unaff_r7[0x1d] = uVar4;
                    if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                  }
                  if ((uVar7 & 0x100) == 0) {
                    if (unaff_r7[0x17] == 0x68656164) {
                      if (uVar14 < 0xc) goto LAB_0c0c1856;
                      iVar10 = unaff_r7[0x25] + iVar22 + 8;
                      *(undefined1 *)(unaff_r7[0x25] + iVar22 + 8) = 0;
                      *(undefined1 *)(iVar10 + 1) = 0;
                      *(undefined1 *)(iVar10 + 2) = 0;
                      *(undefined1 *)(iVar10 + 3) = 0;
                    }
                    unaff_r7[0x1a] = unaff_r7[0x2f];
                    unaff_r7[0x27] = unaff_r7[0x25] + iVar22;
                    uVar4 = lv_uv_start(unaff_r7[0x25] + iVar22,uVar14);
                    uVar7 = FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f,
                                         unaff_r7[0x27]);
joined_r0x0c0c1852:
                    if (uVar7 != 0) goto LAB_0c0c1856;
                  }
                  else if (unaff_r7[0x17] == 0x676c7966) {
                    puVar21 = unaff_r7 + 0x31;
                    unaff_r7[0x1a] = unaff_r7[0x2f];
                    *puVar21 = 0;
                    unaff_r7[0x32] = unaff_r7[0x2e];
                    unaff_r7[0x28] = puVar6[2];
                    unaff_r7[0x33] = unaff_r7[0x1a];
                    uVar4 = FUN_0c0b6396();
                    unaff_r7[0x27] = uVar4;
                    if (*puVar21 == 0) {
                      uVar4 = FUN_0c0b61cc(puVar6,4);
                      *puVar21 = uVar4;
                      if (uVar4 != 0) {
LAB_0c0c2672:
                        unaff_r7[0x1c] = unaff_r7[0x29];
                        goto LAB_0c0c2678;
                      }
                      uVar4 = FUN_0c0b62d2(puVar6,puVar21);
                      unaff_r7[0x1c] = uVar4;
                      if (*puVar21 != 0) goto LAB_0c0c2686;
                      uVar4 = FUN_0c0b62d2(puVar6,puVar21);
                      unaff_r7[8] = uVar4;
                      if (*puVar21 != 0) goto LAB_0c0c2672;
                      if (uVar4 == 0) {
                        uVar4 = 2;
                      }
                      else {
                        uVar4 = 4;
                      }
                      unaff_r7[7] = uVar4;
                      if ((unaff_r7[0x1c] * uVar4 + uVar4 != *(int *)(unaff_r7[0x14] + 8)) ||
                         (*(uint *)(unaff_r7[0x18] + 0xc) < 0x24)) goto LAB_0c0c2678;
                      iVar10 = 0x24;
                      piVar23 = (int *)unaff_r7[0x27];
                      piVar8 = piVar23 + 0x15;
                      do {
                        unaff_r7[0x29] = (uint)piVar8;
                        uVar4 = FUN_0c0b631c(puVar6,puVar21);
                        if ((*puVar21 != 0) ||
                           ((uint)(*(int *)(unaff_r7[0x18] + 0xc) - iVar10) < uVar4))
                        goto LAB_0c0c2678;
                        uVar7 = unaff_r7[0x28];
                        piVar8 = (int *)unaff_r7[0x29];
                        piVar23[2] = uVar4;
                        *piVar23 = uVar7 + iVar10;
                        piVar23[1] = uVar7 + iVar10;
                        piVar23 = piVar23 + 3;
                        iVar10 = iVar10 + uVar4;
                      } while (piVar8 != piVar23);
                      unaff_r7[0xc] = unaff_r7[0x1c] + 1;
                      uVar4 = FUN_0c0b6396();
                      unaff_r7[0x1e] = uVar4;
                      if (*puVar21 != 0) {
                        unaff_r7[0x28] = 0;
                        unaff_r7[0x29] = 0;
LAB_0c0c2698:
                        uVar4 = 0;
                        unaff_r7[0x24] = 0;
                        goto LAB_0c0c23b6;
                      }
                      unaff_r7[6] = *(uint *)(unaff_r7[0x27] + 0x40);
                      *(uint *)(unaff_r7[0x27] + 0x40) =
                           unaff_r7[6] + (unaff_r7[0x1c] + 0x1f >> 5) * 4;
                      uVar4 = FUN_0c0b6396();
                      unaff_r7[0x29] = uVar4;
                      if ((*puVar21 != 0) || (uVar19 = FUN_0c0b6396(), *puVar21 != 0)) {
                        unaff_r7[0x28] = 0;
                        goto LAB_0c0c2698;
                      }
                      unaff_r7[0x13] = 0;
                      unaff_r7[0x16] = 0x1400;
                      uVar4 = 0;
                      while (unaff_r7[0x13] < unaff_r7[0x1c]) {
                        uVar7 = FUN_0c0b61a8(puVar6,unaff_r7[6] + (unaff_r7[0x13] >> 3));
                        puVar21 = unaff_r7 + 0x31;
                        *puVar21 = uVar7;
                        if (uVar7 != 0) goto LAB_0c0c1cec;
                        bVar1 = FUN_0c0b628a(puVar6,puVar21);
                        unaff_r7[0x28] = *puVar21;
                        if (*puVar21 != 0) {
LAB_0c0c26c0:
                          uVar7 = 0;
                          unaff_r7[0x28] = 0;
                          goto LAB_0c0c26aa;
                        }
                        unaff_r7[0x19] = 0x80 >> (unaff_r7[0x13] & 7) & (uint)bVar1;
                        uVar7 = FUN_0c0b61a8(puVar6,*(undefined4 *)(unaff_r7[0x27] + 4));
                        *puVar21 = uVar7;
                        if (uVar7 != 0) {
                          uVar7 = unaff_r7[0x28];
                          goto LAB_0c0c26aa;
                        }
                        uVar7 = FUN_0c0b62d2(puVar6,puVar21);
                        unaff_r7[0x1b] = uVar7;
                        if (*puVar21 != 0) {
                          unaff_r7[0x28] = 0;
                          uVar7 = 0;
                          goto LAB_0c0c26aa;
                        }
                        *(int *)(unaff_r7[0x27] + 4) = *(int *)(unaff_r7[0x27] + 4) + 2;
                        if (uVar7 == 0xffff) {
                          *(undefined2 *)(unaff_r7 + 0x35) = 0;
                          if (unaff_r7[0x19] == 0) goto LAB_0c0c1cec;
                          iVar10 = *(int *)(unaff_r7[0x27] + 0x34);
                          uVar7 = FUN_0c0b61a8(puVar6,iVar10);
                          unaff_r7[0x47] = uVar7;
                          if (uVar7 == 0) {
                            unaff_r7[0x28] = 0;
                            do {
                              uVar7 = FUN_0c0b62d2(puVar6,unaff_r7 + 0x47);
                              if (unaff_r7[0x47] != 0) goto LAB_0c0c1c78;
                              if ((uVar7 & 1) == 0) {
                                iVar22 = 4;
                              }
                              else {
                                iVar22 = 6;
                              }
                              unaff_r7[0x28] = unaff_r7[0x28] | (uVar7 << 0x17) >> 0x1f;
                              if ((uVar7 & 8) == 0) {
                                if ((uVar7 & 0x40) == 0) {
                                  if ((uVar7 & 0x80) != 0) {
                                    iVar22 = iVar22 + 8;
                                  }
                                }
                                else {
                                  iVar22 = iVar22 + 4;
                                }
                              }
                              else {
                                iVar22 = iVar22 + 2;
                              }
                              uVar14 = FUN_0c0b61cc(puVar6,iVar22);
                              unaff_r7[0x47] = uVar14;
                              if (uVar14 != 0) goto LAB_0c0c1c78;
                            } while ((uVar7 & 0x20) != 0);
                            iVar10 = puVar6[2] - iVar10;
                          }
                          else {
LAB_0c0c1c78:
                            iVar10 = 0;
                            unaff_r7[0x28] = 0;
                          }
                          if (unaff_r7[0x47] != 0) goto LAB_0c0c1cec;
                          if (unaff_r7[0x28] != 0) {
                            uVar7 = FUN_0c0b61a8(puVar6,*(undefined4 *)(unaff_r7[0x27] + 0x28));
                            unaff_r7[0x31] = uVar7;
                            if (uVar7 != 0) goto LAB_0c0c1cec;
                            uVar7 = FUN_0c0bfaec(puVar6,unaff_r7 + 0x35);
                            unaff_r7[0x31] = uVar7;
                            if (uVar7 != 0) goto LAB_0c0c1cec;
                            *(uint *)(unaff_r7[0x27] + 0x28) = puVar6[2];
                          }
                          uVar14 = (ushort)unaff_r7[0x35] + 0xc + iVar10;
                          if (unaff_r7[0x16] < uVar14) {
                            uVar7 = FUN_0c0b6396();
                            unaff_r7[0x29] = uVar7;
                            if (unaff_r7[0x31] != 0) goto LAB_0c0c1cec;
                          }
                          else {
                            uVar14 = unaff_r7[0x16];
                          }
                          puVar5 = (undefined1 *)unaff_r7[0x29];
                          *puVar5 = 0xff;
                          puVar5[1] = 0xff;
                          uVar7 = FUN_0c0b61a8(puVar6,*(undefined4 *)(unaff_r7[0x27] + 0x40));
                          unaff_r7[0x31] = uVar7;
                          if (uVar7 != 0) goto LAB_0c0c1cec;
                          uVar7 = FUN_0c0b62d2(puVar6,unaff_r7 + 0x31);
                          unaff_r7[0x19] = uVar7;
                          if (unaff_r7[0x31] != 0) goto LAB_0c0c1cec;
                          uVar7 = FUN_0c0b61a8(puVar6,*(undefined4 *)(unaff_r7[0x27] + 0x40));
                          unaff_r7[0x31] = uVar7;
                          if (uVar7 != 0) goto LAB_0c0c1cec;
                          uVar7 = FUN_0c0b6224(puVar6,unaff_r7[0x29] + 2,8);
                          unaff_r7[0x31] = uVar7;
                          if (uVar7 != 0) goto LAB_0c0c1cec;
                          uVar7 = unaff_r7[0x27];
                          *(int *)(uVar7 + 0x40) = *(int *)(unaff_r7[0x27] + 0x40) + 8;
                          uVar7 = FUN_0c0b61a8(puVar6,*(undefined4 *)(uVar7 + 0x34));
                          unaff_r7[0x31] = uVar7;
                          if (uVar7 != 0) goto LAB_0c0c1cec;
                          uVar7 = FUN_0c0b6224(puVar6,unaff_r7[0x29] + 10,iVar10);
                          unaff_r7[0x31] = uVar7;
                          if (uVar7 != 0) goto LAB_0c0c1cec;
                          uVar7 = iVar10 + 10;
                          *(int *)(unaff_r7[0x27] + 0x34) = *(int *)(unaff_r7[0x27] + 0x34) + iVar10
                          ;
                          if (unaff_r7[0x28] != 0) {
                            uVar15 = unaff_r7[0x29];
                            *(char *)(unaff_r7[0x29] + uVar7) =
                                 (char)((ushort)(short)unaff_r7[0x35] >> 8);
                            *(char *)(uVar15 + uVar7 + 1) = (char)(short)unaff_r7[0x35];
                            uVar7 = FUN_0c0b61a8(puVar6,*(undefined4 *)(unaff_r7[0x27] + 0x4c));
                            unaff_r7[0x31] = uVar7;
                            if (uVar7 != 0) goto LAB_0c0c1cec;
                            uVar7 = FUN_0c0b6224(puVar6,unaff_r7[0x29] + iVar10 + 0xc,
                                                 (short)unaff_r7[0x35]);
                            unaff_r7[0x31] = uVar7;
                            if (uVar7 != 0) goto LAB_0c0c1cec;
                            uVar7 = unaff_r7[0x35];
                            *(uint *)(unaff_r7[0x27] + 0x4c) =
                                 *(int *)(unaff_r7[0x27] + 0x4c) + (uint)(ushort)uVar7;
                            uVar7 = iVar10 + 0xc + (uint)(ushort)uVar7;
                          }
                          unaff_r7[0x16] = uVar14;
                        }
                        else {
                          if (unaff_r7[0x1b] != 0) {
                            uVar7 = FUN_0c0b6396();
                            unaff_r7[0x24] = uVar7;
                            if (*puVar21 == 0) {
                              uVar7 = FUN_0c0b61a8(puVar6,*(undefined4 *)(unaff_r7[0x27] + 0x10));
                              *puVar21 = uVar7;
                              if (uVar7 == 0) {
                                unaff_r7[0x20] = 0;
                                for (uVar7 = 0; uVar7 < unaff_r7[0x1b]; uVar7 = uVar7 + 1) {
                                  uVar14 = FUN_0c0bfaec(puVar6,unaff_r7 + 0x35);
                                  *puVar21 = uVar14;
                                  if (uVar14 != 0) goto LAB_0c0c2634;
                                  *(short *)(unaff_r7[0x24] + uVar7 * 2) = (short)unaff_r7[0x35];
                                  uVar14 = unaff_r7[0x20];
                                  unaff_r7[0x20] = (ushort)unaff_r7[0x35] + uVar14;
                                  if (CARRY4((uint)(ushort)unaff_r7[0x35],uVar14)) {
                                    unaff_r7[0x28] = 0;
                                    goto LAB_0c0c23b6;
                                  }
                                }
                                uVar7 = unaff_r7[0x27];
                                *(uint *)(uVar7 + 0x10) = puVar6[2];
                                if (unaff_r7[0x20] <= *(uint *)(uVar7 + 0x20)) {
                                  uVar7 = *puVar6;
                                  iVar17 = *(int *)(unaff_r7[0x27] + 0x1c);
                                  iVar10 = *(int *)(unaff_r7[0x27] + 0x24);
                                  iVar22 = *(int *)(unaff_r7[0x27] + 0x28);
                                  unaff_r7[5] = uVar7 + iVar22;
                                  if ((uint)(iVar22 - iVar10) <= *(uint *)(unaff_r7[0x27] + 0x2c)) {
                                    unaff_r7[4] = (*(uint *)(unaff_r7[0x27] + 0x2c) + iVar10) -
                                                  iVar22;
                                    uVar14 = FUN_0c0b6396();
                                    unaff_r7[0x28] = uVar14;
                                    if ((unaff_r7[0x31] == 0) && (unaff_r7[0x20] <= unaff_r7[4])) {
                                      unaff_r7[0x11] = unaff_r7[0x28];
                                      unaff_r7[0xe] = iVar17 + uVar7;
                                      unaff_r7[1] = unaff_r7[0x20] + unaff_r7[0xe];
                                      unaff_r7[0x15] = unaff_r7[0x28];
                                      iVar10 = 0;
                                      iVar22 = 0;
                                      uVar7 = 0;
                                      while (unaff_r7[1] != unaff_r7[0xe]) {
                                        bVar1 = *(byte *)unaff_r7[0xe];
                                        uVar15 = (uint)bVar1;
                                        unaff_r7[0xe] = (uint)((byte *)unaff_r7[0xe] + 1);
                                        *unaff_r7 = (~uVar15 << 0x18) >> 0x1f;
                                        uVar14 = uVar15 & 0x7f;
                                        if (uVar14 < 0x54) {
                                          uVar12 = 1;
                                        }
                                        else if (uVar14 < 0x78) {
                                          uVar12 = 2;
                                        }
                                        else if (uVar14 < 0x7c) {
                                          uVar12 = 3;
                                        }
                                        else {
                                          uVar12 = 4;
                                        }
                                        unaff_r7[2] = uVar7 + uVar12;
                                        unaff_r7[0xb] = (uint)CARRY4(uVar7,uVar12);
                                        if ((unaff_r7[4] < unaff_r7[2]) || (unaff_r7[0xb] != 0))
                                        goto LAB_0c0c23b6;
                                        uVar13 = (uint)*(byte *)(unaff_r7[5] + uVar7);
                                        uVar12 = uVar15 & 1;
                                        if (uVar14 < 10) {
                                          uVar13 = uVar13 + (uVar15 & 0xe) * 0x80;
                                          if ((bVar1 & 1) == 0) {
                                            uVar15 = uVar12;
                                            uVar12 = -uVar13;
                                          }
                                          else {
                                            uVar15 = unaff_r7[0xb];
                                            uVar12 = uVar13;
                                          }
LAB_0c0c22a8:
                                          if (iVar22 < 1) {
LAB_0c0c236e:
                                            if (iVar22 != 0) {
                                              uVar7 = 0x80000000 - iVar22;
                                              bVar34 = SBORROW4(uVar7,uVar15);
                                              iVar17 = uVar7 - uVar15;
                                              bVar33 = uVar7 == uVar15;
                                              goto LAB_0c0c23a4;
                                            }
                                          }
                                        }
                                        else {
                                          if (uVar14 < 0x14) {
                                            uVar15 = ((uVar14 - 10) * 0x80 & 0x700) + uVar13;
                                            if ((bVar1 & 1) == 0) {
                                              uVar15 = -uVar15;
                                              goto LAB_0c0c22a8;
                                            }
                                            uVar12 = unaff_r7[0xb];
                                          }
                                          else {
                                            if (uVar14 < 0x54) {
                                              uVar15 = (uVar14 - 0x14 & 0x30) + 1 +
                                                       (uint)(*(byte *)(unaff_r7[5] + uVar7) >> 4);
                                              if ((bVar1 & 1) == 0) {
                                                uVar15 = -uVar15;
                                              }
                                              uVar12 = (uVar13 & 0xf) +
                                                       ((uVar14 - 0x14) * 4 & 0x30) + 1;
LAB_0c0c22f8:
                                              if ((bVar1 & 2) != 0) goto LAB_0c0c236a;
                                            }
                                            else {
                                              iVar17 = unaff_r7[5] + uVar7;
                                              uVar7 = (uint)*(byte *)(iVar17 + 1);
                                              if (uVar14 < 0x78) {
                                                uVar15 = uVar13 + ((uVar14 - 0x54) / 0xc) * 0x100 +
                                                         1;
                                                if ((bVar1 & 1) == 0) {
                                                  uVar15 = -uVar15;
                                                }
                                                uVar12 = uVar7 + ((int)((uVar14 - 0x54) % 0xc) >> 2)
                                                                 * 0x100 + 1;
                                                goto LAB_0c0c22f8;
                                              }
                                              if (uVar14 < 0x7c) {
                                                uVar15 = ((int)uVar7 >> 4) + uVar13 * 0x10;
                                                if ((bVar1 & 1) == 0) {
                                                  uVar15 = -uVar15;
                                                }
                                                uVar12 = (uint)*(byte *)(iVar17 + 2) +
                                                         (uVar7 & 0xf) * 0x100;
                                                bVar33 = uVar14 >> 1 == 0x3c;
                                              }
                                              else {
                                                uVar15 = uVar7 + uVar13 * 0x100;
                                                if ((bVar1 & 1) == 0) {
                                                  uVar15 = -uVar15;
                                                }
                                                bVar33 = uVar14 >> 1 == 0x3e;
                                                uVar12 = (uint)*(byte *)(iVar17 + 3) +
                                                         (uint)*(byte *)(iVar17 + 2) * 0x100;
                                              }
                                              if (!bVar33) goto LAB_0c0c236a;
                                            }
                                            uVar12 = -uVar12;
                                          }
LAB_0c0c236a:
                                          if (iVar22 < 1) goto LAB_0c0c236e;
                                          uVar7 = 0x7fffffff - iVar22;
                                          bVar34 = SBORROW4(uVar15,uVar7);
                                          iVar17 = uVar15 - uVar7;
                                          bVar33 = uVar15 == uVar7;
LAB_0c0c23a4:
                                          if (!bVar33 && iVar17 < 0 == bVar34) goto LAB_0c0c23b6;
                                        }
                                        iVar22 = iVar22 + uVar15;
                                        if (iVar10 < 1) {
                                          if ((iVar10 != 0) && ((int)uVar12 < -0x80000000 - iVar10))
                                          goto LAB_0c0c23b6;
                                        }
                                        else if (0x7fffffff - iVar10 < (int)uVar12)
                                        goto LAB_0c0c23b6;
                                        piVar8 = (int *)unaff_r7[0x15];
                                        iVar10 = iVar10 + uVar12;
                                        *(char *)(piVar8 + 2) = (char)*unaff_r7;
                                        *piVar8 = iVar22;
                                        piVar8[1] = iVar10;
                                        uVar7 = unaff_r7[2];
                                        unaff_r7[0x15] = (uint)(piVar8 + 3);
                                      }
                                      uVar14 = unaff_r7[0x27];
                                      *(uint *)(uVar14 + 0x1c) =
                                           *(int *)(unaff_r7[0x27] + 0x1c) + unaff_r7[0x20];
                                      *(uint *)(uVar14 + 0x28) = uVar7 + *(int *)(uVar14 + 0x28);
                                      uVar7 = FUN_0c0b61a8(puVar6);
                                      puVar21 = unaff_r7 + 0x31;
                                      *puVar21 = uVar7;
                                      if (uVar7 == 0) {
                                        uVar7 = FUN_0c0bfaec(puVar6,unaff_r7 + 0x47);
                                        *puVar21 = uVar7;
                                        if ((uVar7 == 0) &&
                                           (*(uint *)(unaff_r7[0x27] + 0x28) = puVar6[2],
                                           unaff_r7[0x20] < 0x8000000)) {
                                          uVar7 = unaff_r7[0x1b];
                                          unaff_r7[0x15] =
                                               (uint)(ushort)unaff_r7[0x47] + (uVar7 + 6) * 2 +
                                               unaff_r7[0x20] * 5;
                                          if (unaff_r7[0x16] < unaff_r7[0x15]) {
                                            uVar14 = FUN_0c0b6396();
                                            unaff_r7[0x29] = uVar14;
                                            if (*puVar21 != 0) goto LAB_0c0c23b6;
                                          }
                                          else {
                                            unaff_r7[0x15] = unaff_r7[0x16];
                                          }
                                          puVar5 = (undefined1 *)unaff_r7[0x29];
                                          *puVar5 = (char)(unaff_r7[0x1b] >> 8);
                                          puVar5[1] = (char)unaff_r7[0x1b];
                                          if (unaff_r7[0x19] == 0) {
                                            if (unaff_r7[0x20] == 0) {
                                              uVar14 = unaff_r7[0x20];
                                              uVar15 = uVar14;
                                              uVar12 = uVar14;
                                            }
                                            else {
                                              unaff_r7[0x19] = *(uint *)unaff_r7[0x28];
                                              uVar15 = *(uint *)(unaff_r7[0x28] + 4);
                                              uVar14 = unaff_r7[0x19];
                                              uVar12 = uVar15;
                                              puVar21 = (uint *)unaff_r7[0x28];
                                              for (uVar13 = 1; unaff_r7[0x20] != uVar13;
                                                  uVar13 = uVar13 + 1) {
                                                uVar24 = puVar21[3];
                                                uVar31 = puVar21[4];
                                                uVar18 = unaff_r7[0x19];
                                                if ((int)uVar24 <= (int)unaff_r7[0x19]) {
                                                  uVar18 = uVar24;
                                                }
                                                if ((int)uVar31 <= (int)uVar12) {
                                                  uVar12 = uVar31;
                                                }
                                                if ((int)uVar14 < (int)uVar24) {
                                                  uVar14 = uVar24;
                                                }
                                                if ((int)uVar15 < (int)uVar31) {
                                                  uVar15 = uVar31;
                                                }
                                                unaff_r7[0x19] = uVar18;
                                                puVar21 = puVar21 + 3;
                                              }
                                            }
                                            uVar13 = unaff_r7[0x29];
                                            *(char *)(uVar13 + 2) = (char)(unaff_r7[0x19] >> 8);
                                            *(char *)(uVar13 + 3) = (char)unaff_r7[0x19];
                                            uVar18 = unaff_r7[0x29];
                                            *(char *)(uVar18 + 5) = (char)uVar12;
                                            *(char *)(uVar18 + 6) = (char)(uVar14 >> 8);
                                            *(char *)(uVar18 + 8) = (char)(uVar15 >> 8);
                                            uVar13 = unaff_r7[0x19];
                                            *(char *)(uVar18 + 4) = (char)(uVar12 >> 8);
                                            *(char *)(uVar18 + 7) = (char)uVar14;
                                            *(char *)(uVar18 + 9) = (char)uVar15;
                                            unaff_r7[0x19] = (uint)(ushort)uVar13;
                                          }
                                          else {
                                            uVar14 = FUN_0c0b61a8(puVar6,*(undefined4 *)
                                                                          (unaff_r7[0x27] + 0x40));
                                            unaff_r7[0x31] = uVar14;
                                            if (uVar14 != 0) goto LAB_0c0c23b6;
                                            uVar14 = FUN_0c0b62d2(puVar6,unaff_r7 + 0x31);
                                            unaff_r7[0x19] = uVar14;
                                            if (unaff_r7[0x31] != 0) goto LAB_0c0c23b6;
                                            uVar14 = FUN_0c0b61a8(puVar6,*(undefined4 *)
                                                                          (unaff_r7[0x27] + 0x40));
                                            unaff_r7[0x31] = uVar14;
                                            if (uVar14 != 0) goto LAB_0c0c23b6;
                                            uVar14 = FUN_0c0b6224(puVar6,unaff_r7[0x29] + 2,8);
                                            unaff_r7[0x31] = uVar14;
                                            if (uVar14 != 0) goto LAB_0c0c23b6;
                                            *(int *)(unaff_r7[0x27] + 0x40) =
                                                 *(int *)(unaff_r7[0x27] + 0x40) + 8;
                                          }
                                          iVar10 = -1;
                                          puVar25 = (ushort *)unaff_r7[0x24];
                                          uVar14 = unaff_r7[0x1b];
                                          puVar5 = (undefined1 *)(unaff_r7[0x29] + 10);
                                          puVar26 = puVar25;
                                          do {
                                            puVar29 = puVar5;
                                            puVar27 = puVar26 + 1;
                                            uVar15 = unaff_r7[0x29];
                                            iVar10 = iVar10 + (uint)*puVar26;
                                            if (0xffff < iVar10) goto LAB_0c0c23b6;
                                            *puVar29 = (char)((uint)iVar10 >> 8);
                                            puVar29[1] = (char)iVar10;
                                            puVar5 = puVar29 + 2;
                                            puVar26 = puVar27;
                                          } while (puVar27 != puVar25 + uVar14);
                                          uVar14 = unaff_r7[0x47];
                                          puVar29[2] = (char)((ushort)(short)uVar14 >> 8);
                                          puVar29[3] = (char)(short)uVar14;
                                          uVar14 = FUN_0c0b61a8(puVar6,*(undefined4 *)
                                                                        (unaff_r7[0x27] + 0x4c));
                                          unaff_r7[0x31] = uVar14;
                                          if (uVar14 == 0) {
                                            uVar14 = FUN_0c0b6224(puVar6,puVar29 + unaff_r7[0x29] +
                                                                                   (4 - uVar15),
                                                                  (short)unaff_r7[0x47]);
                                            unaff_r7[0x31] = uVar14;
                                            if (uVar14 == 0) {
                                              uVar14 = unaff_r7[0x47];
                                              *(uint *)(unaff_r7[0x27] + 0x4c) =
                                                   *(int *)(unaff_r7[0x27] + 0x4c) +
                                                   (uint)(ushort)uVar14;
                                              uVar18 = (uint)(ushort)uVar14 + (uVar7 + 6) * 2;
                                              unaff_r7[5] = unaff_r7[0x20] * 0xc + unaff_r7[0x28];
                                              uVar13 = 0xff;
                                              unaff_r7[0x20] = unaff_r7[0x28];
                                              uVar7 = 0;
                                              uVar14 = 0;
                                              uVar15 = 0;
                                              uVar12 = 0;
                                              cVar30 = '\0';
                                              while (unaff_r7[0xb] = uVar13,
                                                    unaff_r7[5] != unaff_r7[0x20]) {
                                                unaff_r7[0x16] = *(uint *)unaff_r7[0x20];
                                                unaff_r7[0xe] = *(uint *)(unaff_r7[0x20] + 4);
                                                uVar13 = (uint)*(byte *)(unaff_r7[0x20] + 8);
                                                iVar10 = unaff_r7[0xe] - uVar15;
                                                if (uVar13 != 0) {
                                                  uVar13 = 1;
                                                }
                                                iVar22 = unaff_r7[0x16] - uVar14;
                                                if (iVar22 == 0) {
                                                  uVar13 = uVar13 | 0x10;
                                                }
                                                else if (iVar22 + 0xffU < 0x1ff) {
                                                  if (iVar22 < 1) {
                                                    uVar14 = 2;
                                                  }
                                                  else {
                                                    uVar14 = 0x12;
                                                  }
                                                  uVar7 = uVar7 + 1;
                                                  uVar13 = uVar14 | uVar13;
                                                }
                                                else {
                                                  uVar7 = uVar7 + 2;
                                                }
                                                if (iVar10 == 0) {
                                                  uVar13 = uVar13 | 0x20;
                                                }
                                                else if (iVar10 + 0xffU < 0x1ff) {
                                                  if (iVar10 < 1) {
                                                    uVar14 = 4;
                                                  }
                                                  else {
                                                    uVar14 = 0x24;
                                                  }
                                                  uVar12 = uVar12 + 1;
                                                  uVar13 = uVar13 | uVar14;
                                                }
                                                else {
                                                  uVar12 = uVar12 + 2;
                                                }
                                                if (unaff_r7[0xb] == uVar13) {
                                                  if (cVar30 == -1) {
LAB_0c0c2576:
                                                    if (uVar18 < unaff_r7[0x15]) {
                                                      *(char *)(unaff_r7[0x29] + uVar18) = cVar30;
                                                      uVar18 = uVar18 + 1;
                                                      goto LAB_0c0c2588;
                                                    }
                                                    goto LAB_0c0c23b6;
                                                  }
                                                  cVar30 = cVar30 + '\x01';
                                                  *(byte *)(unaff_r7[0x29] + (uVar18 - 1)) =
                                                       *(byte *)(unaff_r7[0x29] + (uVar18 - 1)) | 8;
                                                }
                                                else {
                                                  if (cVar30 != '\0') goto LAB_0c0c2576;
LAB_0c0c2588:
                                                  if (unaff_r7[0x15] <= uVar18) goto LAB_0c0c23b6;
                                                  cVar30 = '\0';
                                                  *(char *)(unaff_r7[0x29] + uVar18) = (char)uVar13;
                                                  uVar18 = uVar18 + 1;
                                                }
                                                uVar15 = unaff_r7[0xe];
                                                uVar14 = unaff_r7[0x16];
                                                unaff_r7[0x20] = unaff_r7[0x20] + 0xc;
                                              }
                                              if (cVar30 != '\0') {
                                                if (unaff_r7[0x15] <= uVar18) goto LAB_0c0c23b6;
                                                *(char *)(unaff_r7[0x29] + uVar18) = cVar30;
                                                uVar18 = uVar18 + 1;
                                              }
                                              if (((!CARRY4(uVar7,uVar12)) &&
                                                  (!CARRY4(uVar7 + uVar12,uVar18))) &&
                                                 (uVar7 + uVar12 + uVar18 <= unaff_r7[0x15])) {
                                                uVar7 = uVar7 + uVar18;
                                                iVar10 = 0;
                                                iVar22 = 0;
                                                while (unaff_r7[0x20] != unaff_r7[0x11]) {
                                                  iVar17 = *(int *)unaff_r7[0x11];
                                                  iVar28 = ((int *)unaff_r7[0x11])[1];
                                                  iVar10 = iVar17 - iVar10;
                                                  iVar22 = iVar28 - iVar22;
                                                  if (iVar10 != 0) {
                                                    pcVar32 = (char *)(unaff_r7[0x29] + uVar18);
                                                    cVar30 = (char)iVar10;
                                                    if (iVar10 + 0xffU < 0x1ff) {
                                                      if (iVar10 < 0) {
                                                        cVar30 = -cVar30;
                                                      }
                                                      uVar18 = uVar18 + 1;
                                                      *pcVar32 = cVar30;
                                                    }
                                                    else {
                                                      *(char *)(unaff_r7[0x29] + uVar18) =
                                                           (char)((uint)iVar10 >> 8);
                                                      pcVar32[1] = cVar30;
                                                      uVar18 = uVar18 + 2;
                                                    }
                                                  }
                                                  if (iVar22 != 0) {
                                                    pcVar32 = (char *)(unaff_r7[0x29] + uVar7);
                                                    cVar30 = (char)iVar22;
                                                    if (iVar22 + 0xffU < 0x1ff) {
                                                      if (iVar22 < 0) {
                                                        cVar30 = -cVar30;
                                                      }
                                                      uVar7 = uVar7 + 1;
                                                      *pcVar32 = cVar30;
                                                    }
                                                    else {
                                                      *(char *)(unaff_r7[0x29] + uVar7) =
                                                           (char)((uint)iVar22 >> 8);
                                                      pcVar32[1] = cVar30;
                                                      uVar7 = uVar7 + 2;
                                                    }
                                                  }
                                                  unaff_r7[0x11] = unaff_r7[0x11] + 0xc;
                                                  iVar10 = iVar17;
                                                  iVar22 = iVar28;
                                                }
                                                FUN_0c0b66ba();
                                                FUN_0c0b66ba();
                                                unaff_r7[0x16] = unaff_r7[0x15];
                                                goto LAB_0c0c1e72;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LAB_0c0c23b6;
                                  }
                                }
LAB_0c0c2634:
                                unaff_r7[0x28] = 0;
                              }
                              else {
                                unaff_r7[0x28] = 0;
                              }
                            }
                            else {
                              unaff_r7[0x28] = 0;
                            }
                            goto LAB_0c0c23b6;
                          }
                          if (unaff_r7[0x19] != 0) {
                            uVar7 = unaff_r7[0x1b];
                            goto LAB_0c0c26ba;
                          }
                          uVar7 = unaff_r7[0x1b];
                          unaff_r7[0x19] = uVar7;
                        }
LAB_0c0c1e72:
                        *(uint *)(unaff_r7[0x1e] + unaff_r7[0x13] * 4) =
                             unaff_r7[0x33] - unaff_r7[0x1a];
                        iVar10 = FUN_0c0bf33c(unaff_r7 + 0x32,unaff_r7 + 0x2b,unaff_r7 + 0x33,
                                              unaff_r7[0x29]);
                        if (iVar10 != 0) goto LAB_0c0c1cec;
                        iVar10 = FUN_0c0bf3a4(unaff_r7 + 0x32,unaff_r7 + 0x2b,unaff_r7 + 0x33);
                        if (iVar10 != 0) goto LAB_0c0c26c0;
                        iVar10 = lv_uv_start(unaff_r7[0x29],uVar7);
                        uVar4 = uVar4 + iVar10;
                        if (unaff_r7[0x1b] != 0) {
                          *(short *)(uVar19 + unaff_r7[0x13] * 2) = (short)unaff_r7[0x19];
                        }
                        unaff_r7[0x13] = unaff_r7[0x13] + 1;
                      }
                      uVar15 = unaff_r7[0x33];
                      uVar14 = unaff_r7[0x18];
                      *(uint *)(uVar14 + 8) = uVar15 - *(int *)(unaff_r7[0x18] + 0x1c);
                      uVar7 = unaff_r7[0x1c];
                      *(uint *)(unaff_r7[0x14] + 0x1c) = uVar15;
                      *(undefined4 *)(unaff_r7[0x1e] + uVar7 * 4) = *(undefined4 *)(uVar14 + 8);
                      unaff_r7[0x47] = uVar15;
                      unaff_r7[0x35] = unaff_r7[0x32];
                      uVar14 = unaff_r7[7];
                      uVar7 = unaff_r7[0xc];
                      unaff_r7[0x34] = 0;
                      puVar5 = (undefined1 *)FUN_0c0b6396();
                      if (unaff_r7[0x34] == 0) {
                        uVar15 = 0;
                        puVar29 = puVar5;
                        do {
                          uVar12 = *(uint *)(unaff_r7[0x1e] + uVar15 * 4);
                          if (unaff_r7[8] == 0) {
                            puVar16 = puVar29 + 2;
                            *puVar29 = (char)(uVar12 >> 9);
                            puVar29[1] = (char)(uVar12 >> 1);
                          }
                          else {
                            *puVar29 = (char)(uVar12 >> 0x18);
                            puVar29[1] = (char)(uVar12 >> 0x10);
                            puVar29[2] = (char)(uVar12 >> 8);
                            puVar29[3] = (char)uVar12;
                            puVar16 = puVar29 + 4;
                          }
                          uVar15 = uVar15 + 1;
                          puVar29 = puVar16;
                        } while (uVar15 < unaff_r7[0xc]);
                        uVar7 = lv_uv_start(puVar5,uVar7 * uVar14);
                        unaff_r7[3] = uVar7;
                        iVar10 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,unaff_r7 + 0x47,puVar5
                                             );
                        if (iVar10 != 0) goto LAB_0c0c265e;
                        unaff_r7[0x32] = unaff_r7[0x35];
                        unaff_r7[0x33] = unaff_r7[0x47];
                      }
                      else {
LAB_0c0c265e:
                        if (unaff_r7[0x34] == 0) {
                          unaff_r7[0x34] = 8;
                        }
                      }
                      FUN_0c0b66ba();
                      if (unaff_r7[0x34] != 0) {
LAB_0c0c1cec:
                        uVar7 = 0;
LAB_0c0c26ba:
                        unaff_r7[0x28] = uVar7;
LAB_0c0c26aa:
                        unaff_r7[0x24] = uVar7;
                        goto LAB_0c0c23b6;
                      }
                      iVar10 = *(int *)(unaff_r7[0x14] + 0x1c);
                      unaff_r7[0x2e] = unaff_r7[0x32];
                      unaff_r7[0x2f] = unaff_r7[0x33];
                      *(uint *)(unaff_r7[0x14] + 8) = unaff_r7[0x33] - iVar10;
                      FUN_0c0b66ba();
                      FUN_0c0b66ba();
                    }
                    else {
LAB_0c0c2686:
                      unaff_r7[0x1c] = unaff_r7[0x29];
LAB_0c0c2678:
                      uVar4 = 0;
                      unaff_r7[0x28] = 0;
                      unaff_r7[0x29] = 0;
                      unaff_r7[0x24] = 0;
                      unaff_r7[0x1e] = 0;
LAB_0c0c23b6:
                      if (unaff_r7[0x31] == 0) {
                        unaff_r7[0x31] = 8;
                      }
                      unaff_r7[0x2e] = unaff_r7[0x32];
                      FUN_0c0b66ba();
                      FUN_0c0b66ba();
                      FUN_0c0b66ba();
                      FUN_0c0b66ba();
                    }
                    FUN_0c0b66ba();
                    unaff_r7[0x29] = unaff_r7[0x1c];
                    if (unaff_r7[0x31] != 0) goto LAB_0c0c1856;
                    unaff_r7[0x28] = 1;
                  }
                  else {
                    if (unaff_r7[0x17] != 0x6c6f6361) {
                      if (unaff_r7[0x17] != 0x686d7478) goto LAB_0c0c1856;
                      if (unaff_r7[0x28] == 0) {
                        iVar10 = 0x6d617870;
                        unaff_r7[0x47] = 0;
                        uVar35 = FUN_0c0be7d4(unaff_r7[0x21]);
                        iVar10 = FUN_0c0be7d4(unaff_r7[0x21],(int)((ulonglong)uVar35 >> 0x20),
                                              iVar10 + -0x4fc170c);
                        if ((((int)uVar35 == 0) || (iVar10 == 0)) || (unaff_r7[0x14] == 0))
                        goto LAB_0c0c1856;
                        uVar4 = FUN_0c0b61a8(puVar6,*(undefined4 *)((int)uVar35 + 0x14));
                        unaff_r7[0x47] = uVar4;
                        if (uVar4 == 0) {
                          uVar4 = FUN_0c0b61cc(puVar6,8);
                          unaff_r7[0x47] = uVar4;
                          if (uVar4 == 0) {
                            puVar21 = unaff_r7 + 0x47;
                            uVar4 = FUN_0c0b62d2(puVar6,puVar21);
                            unaff_r7[0x29] = uVar4;
                            if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                            uVar4 = FUN_0c0b61a8(puVar6,*(undefined4 *)(iVar10 + 0x14));
                            unaff_r7[0x47] = uVar4;
                            if (uVar4 == 0) {
                              uVar4 = FUN_0c0b61cc(puVar6,0x32);
                              unaff_r7[0x47] = uVar4;
                              if (uVar4 == 0) {
                                iVar10 = FUN_0c0b62d2(puVar6,puVar21);
                                if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                if (iVar10 == 0) {
                                  uVar19 = 2;
                                }
                                else {
                                  uVar19 = 4;
                                }
                                unaff_r7[0x27] = uVar19;
                                uVar19 = FUN_0c0b6396();
                                if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                iVar17 = *(int *)(unaff_r7[0x14] + 0x14);
                                for (iVar22 = 0; iVar22 < (int)unaff_r7[0x29]; iVar22 = iVar22 + 1)
                                {
                                  uVar4 = FUN_0c0b61a8(puVar6,iVar17);
                                  unaff_r7[0x47] = uVar4;
                                  if (uVar4 != 0) goto LAB_0c0c1856;
                                  iVar17 = iVar17 + unaff_r7[0x27];
                                  if (iVar10 == 0) {
                                    iVar28 = FUN_0c0b62d2(puVar6,puVar21);
                                    if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                    iVar28 = iVar28 << 1;
                                  }
                                  else {
                                    iVar28 = FUN_0c0b631c();
                                    if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                  }
                                  uVar4 = FUN_0c0b61a8(puVar6,*(int *)(unaff_r7[0x18] + 0x14) +
                                                              iVar28);
                                  unaff_r7[0x47] = uVar4;
                                  if (uVar4 != 0) break;
                                  uVar4 = FUN_0c0b61cc(puVar6,2);
                                  unaff_r7[0x47] = uVar4;
                                  if (uVar4 != 0) break;
                                  uVar2 = FUN_0c0b62d2(puVar6,puVar21);
                                  *(undefined2 *)(uVar19 + iVar22 * 2) = uVar2;
                                  if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                                }
                              }
                            }
                          }
                        }
                        if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                      }
                      uVar4 = 0;
                      unaff_r7[0x1a] = unaff_r7[0x2f];
                      unaff_r7[0x35] = unaff_r7[0x2e];
                      unaff_r7[0x34] = 0;
                      unaff_r7[0x47] = unaff_r7[0x1a];
                      uVar7 = FUN_0c0b628a(puVar6,unaff_r7 + 0x34);
                      if (unaff_r7[0x34] == 0) {
                        uVar4 = uVar7 & 0xff;
                        if ((uVar7 & 0xfc) != 0) {
                          uVar4 = 0;
                          goto LAB_0c0c2a6e;
                        }
                        if (uVar4 == 0) goto LAB_0c0c2a6e;
                        uVar4 = 0;
                        if (unaff_r7[0x29] < unaff_r7[0x1d]) goto LAB_0c0c2a6e;
                        if (unaff_r7[0x1d] == 0) {
                          uVar4 = unaff_r7[0x1d];
                          goto LAB_0c0c2a6e;
                        }
                        iVar10 = FUN_0c0b6396();
                        if (unaff_r7[0x34] != 0) goto LAB_0c0c2a6e;
                        iVar22 = FUN_0c0b6396();
                        uVar4 = unaff_r7[0x34];
                        if (uVar4 != 0) {
LAB_0c0c281c:
                          uVar4 = 0;
                          goto LAB_0c0c2a6e;
                        }
                        do {
                          unaff_r7[0x27] = uVar4;
                          uVar2 = FUN_0c0b62d2(puVar6,unaff_r7 + 0x34);
                          if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                          uVar4 = unaff_r7[0x27];
                          uVar14 = unaff_r7[0x1d];
                          *(undefined2 *)(iVar10 + uVar4 * 2) = uVar2;
                          uVar4 = uVar4 + 1;
                        } while ((int)uVar4 < (int)uVar14);
                        uVar4 = uVar7 & 1;
                        iVar17 = 0;
                        do {
                          if (uVar4 == 0) {
                            unaff_r7[0x27] = 0;
                            uVar2 = FUN_0c0b62d2(puVar6,unaff_r7 + 0x34);
                            uVar4 = unaff_r7[0x27];
                            if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                          }
                          else {
                            uVar2 = *(undefined2 *)(uVar19 + iVar17 * 2);
                          }
                          uVar14 = unaff_r7[0x1d];
                          *(undefined2 *)(iVar22 + iVar17 * 2) = uVar2;
                          iVar17 = iVar17 + 1;
                        } while (iVar17 < (int)uVar14);
                        for (; (int)uVar14 < (int)unaff_r7[0x29]; uVar14 = uVar14 + 1) {
                          if ((uVar7 & 2) == 0) {
                            uVar2 = FUN_0c0b62d2(puVar6,unaff_r7 + 0x34);
                            if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
                          }
                          else {
                            uVar2 = *(undefined2 *)(uVar19 + uVar14 * 2);
                          }
                          *(undefined2 *)(iVar22 + uVar14 * 2) = uVar2;
                        }
                        uVar4 = unaff_r7[0x29];
                        uVar7 = unaff_r7[0x1d];
                        puVar5 = (undefined1 *)FUN_0c0b6396();
                        if (unaff_r7[0x34] != 0) {
                          uVar4 = 0;
                          goto LAB_0c0c2a6e;
                        }
                        puVar9 = (undefined2 *)(iVar22 + -2);
                        puVar29 = puVar5;
                        for (iVar22 = 0; iVar22 < (int)unaff_r7[0x29]; iVar22 = iVar22 + 1) {
                          puVar16 = puVar29;
                          if (iVar22 < (int)unaff_r7[0x1d]) {
                            puVar16 = puVar29 + 2;
                            *puVar29 = (char)((ushort)*(undefined2 *)(iVar10 + iVar22 * 2) >> 8);
                            puVar29[1] = (char)*(undefined2 *)(iVar10 + iVar22 * 2);
                          }
                          puVar9 = puVar9 + 1;
                          puVar29 = puVar16 + 2;
                          *puVar16 = (char)((ushort)*puVar9 >> 8);
                          puVar16[1] = (char)*puVar9;
                        }
                        uVar4 = lv_uv_start(puVar5,(uVar7 + uVar4) * 2);
                        iVar10 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,unaff_r7 + 0x47,puVar5
                                             );
                        if (iVar10 != 0) goto LAB_0c0c2a6e;
                        unaff_r7[0x2e] = unaff_r7[0x35];
                        unaff_r7[0x2f] = unaff_r7[0x47];
                        FUN_0c0b66ba();
                        FUN_0c0b66ba();
                        FUN_0c0b66ba();
                      }
                      else {
LAB_0c0c2a6e:
                        FUN_0c0b66ba();
                        FUN_0c0b66ba();
                        FUN_0c0b66ba();
                        if (unaff_r7[0x34] == 0) {
                          unaff_r7[0x34] = 8;
                        }
                      }
                      uVar7 = unaff_r7[0x34];
                      goto joined_r0x0c0c1852;
                    }
                    uVar4 = unaff_r7[3];
                  }
                  puVar5 = (undefined1 *)unaff_r7[0x23];
                  *puVar5 = (char)(unaff_r7[0x17] >> 0x18);
                  puVar5[1] = (char)(unaff_r7[0x17] >> 0x10);
                  puVar5[2] = (char)(unaff_r7[0x17] >> 8);
                  puVar5[3] = (char)unaff_r7[0x17];
                  uVar7 = unaff_r7[0x23];
                  *(char *)(uVar7 + 4) = (char)(uVar4 >> 0x18);
                  *(char *)(uVar7 + 5) = (char)(uVar4 >> 0x10);
                  *(char *)(uVar7 + 6) = (char)(uVar4 >> 8);
                  uVar14 = unaff_r7[0x1a];
                  *(char *)(uVar7 + 7) = (char)uVar4;
                  *(char *)(uVar7 + 8) = (char)(uVar14 >> 0x18);
                  *(char *)(uVar7 + 9) = (char)(unaff_r7[0x1a] >> 0x10);
                  *(char *)(uVar7 + 10) = (char)(unaff_r7[0x1a] >> 8);
                  *(char *)(uVar7 + 0xb) = (char)unaff_r7[0x1a];
                  uVar7 = unaff_r7[0x23];
                  *(char *)(uVar7 + 0xc) = (char)(unaff_r7[0x12] >> 0x18);
                  *(char *)(uVar7 + 0xd) = (char)(unaff_r7[0x12] >> 0x10);
                  *(char *)(uVar7 + 0xe) = (char)(unaff_r7[0x12] >> 8);
                  *(char *)(uVar7 + 0xf) = (char)unaff_r7[0x12];
                  FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x30);
                  iVar10 = lv_uv_start(unaff_r7[0x23],0x10);
                  unaff_r7[0xd] = unaff_r7[0xd] + iVar10 + uVar4;
                  iVar10 = FUN_0c0bf3a4(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f);
                  if ((iVar10 != 0) || (unaff_r7[0x2f] < unaff_r7[0x12] + unaff_r7[0x1a]))
                  goto LAB_0c0c1856;
                  unaff_r7[0x1f] = unaff_r7[0x1f] + 1;
                }
                iVar10 = FUN_0c0be7d4(unaff_r7[0x21]);
                puVar5 = (undefined1 *)unaff_r7[0x2e];
                if ((iVar10 == 0) || (*(uint *)(iVar10 + 8) < 0xc)) goto LAB_0c0c1856;
                iVar10 = *(int *)(iVar10 + 0x1c);
                iVar22 = -0x4e4f5046 - unaff_r7[0xd];
                puVar5[iVar10 + 8] = (char)((uint)iVar22 >> 0x18);
                puVar5[iVar10 + 9] = (char)((uint)iVar22 >> 0x10);
                puVar5[iVar10 + 0xb] = (char)iVar22;
                uVar20 = unaff_r7[0x2f];
                puVar5[iVar10 + 10] = (char)((uint)iVar22 >> 8);
                unaff_r7[0x45] = uVar20;
              }
              else {
                puVar6 = (uint *)0x0;
LAB_0c0c1856:
                if (unaff_r7[0x2d] == 0) {
                  unaff_r7[0x2d] = 8;
                }
                puVar5 = (undefined1 *)unaff_r7[0x2e];
              }
              FUN_0c0b66ba();
              FUN_0c0b619a(puVar6);
              FUN_0c0b66ba();
              uVar20 = unaff_r7[0x2d];
            }
            else {
              uVar20 = 8;
            }
            unaff_r7[0x2c] = uVar20;
            if ((uVar20 == 0) &&
               ((unaff_r7[0x2b] <= unaff_r7[0x45] ||
                (puVar5 = (undefined1 *)FUN_0c0b6396(), unaff_r7[0x2c] == 0)))) {
              uVar20 = unaff_r7[0x45];
              puVar11 = (undefined4 *)unaff_r7[0x26];
              *puVar11 = puVar5;
              puVar11[1] = uVar20;
              puVar11[5] = 0;
              puVar11[6] = 0;
              puVar11[2] = 0;
              puVar11[8] = 0;
              puVar11[7] = *(undefined4 *)(unaff_s16 + 0x1c);
              puVar11[6] = &UNK_0c13e9c1;
              FUN_0c0b6ac8(*(undefined4 *)(unaff_r7[0x10] + 0x68),
                           (uint)(*(int *)(unaff_r7[0x10] + 8) << 0x15) >> 0x1f);
              uVar20 = unaff_r7[0x10];
              *(uint *)(uVar20 + 0x68) = unaff_r7[0x26];
              *(uint *)(unaff_r7[0x10] + 8) = *(uint *)(uVar20 + 8) & 0xfffffbff;
              if (*(int *)unaff_r7[0xf] < 0) {
                *(undefined4 *)unaff_r7[0xf] = 0xffffffff;
              }
              else {
                *(undefined4 *)unaff_r7[0xf] = 0;
              }
            }
            goto LAB_0c0c1506;
          }
LAB_0c0c14fa:
          unaff_r7[0x2c] = 8;
        }
        unaff_r7[0x25] = 0;
        goto LAB_0c0c1506;
      }
    }
    else {
      uVar4 = unaff_r7[0x46];
      iVar22 = uVar4 + uVar20 * 0xc;
      iVar10 = FUN_0c0b6396();
      uVar19 = unaff_r7[0x2c];
      if (uVar19 == 0) {
        for (; (int)uVar19 < (int)(uint)*(ushort *)(iVar22 + 4); uVar19 = uVar19 + 1) {
          *(undefined4 *)(iVar10 + uVar19 * 4) =
               *(undefined4 *)
                (unaff_r7[0x21] + (uint)*(ushort *)(*(int *)(iVar22 + 8) + uVar19 * 2) * 4);
        }
        uVar19 = FUN_0c0b6396();
        uVar7 = unaff_r7[0x2c];
        unaff_r7[0x21] = uVar19;
        if (uVar7 == 0) {
          for (; (int)uVar7 < (int)(uint)*(ushort *)(iVar22 + 4); uVar7 = uVar7 + 1) {
            *(undefined4 *)(unaff_r7[0x21] + uVar7 * 4) = *(undefined4 *)(iVar10 + uVar7 * 4);
          }
          FUN_0c0b66ba();
          unaff_r7[0x37] = *(uint *)(uVar4 + uVar20 * 0xc);
          *(undefined2 *)(unaff_r7 + 0x39) = *(undefined2 *)(iVar22 + 4);
          goto LAB_0c0c12a6;
        }
      }
    }
  }
LAB_0c0c0fde:
  unaff_r7[0x25] = 0;
  unaff_r7[0x26] = 0;
LAB_0c0c1506:
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  uVar20 = unaff_r7[0x46];
  if (uVar20 != 0) {
    while ((int)unaff_r7[0x22] < (int)(uint)(ushort)unaff_r7[0x44]) {
      FUN_0c0b66ba();
      uVar19 = unaff_r7[0x22];
      *(undefined4 *)(uVar20 + 8) = 0;
      uVar20 = uVar20 + 0xc;
      unaff_r7[0x22] = uVar19 + 1;
    }
    FUN_0c0b66ba();
    unaff_r7[0x46] = 0;
  }
  if (unaff_r7[0x2c] != 0) {
    FUN_0c0b66ba();
    if (unaff_r7[0x26] != 0) {
      FUN_0c0b619a(unaff_r7[0x26]);
      FUN_0c0b66ba();
    }
  }
  unaff_r7[0x22] = unaff_r7[0x2c];
  return unaff_r7[0x22];
}


