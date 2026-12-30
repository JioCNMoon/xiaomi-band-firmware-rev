// FUN_0c34a85a @ 0xc34a85a  (thumb)

void FUN_0c34a85a(void)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  ushort uVar22;
  undefined1 *puVar23;
  uint uVar24;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar25;
  undefined8 *unaff_r7;
  uint uVar26;
  int unaff_r10;
  int unaff_r11;
  uint *puVar27;
  char in_NG;
  bool bVar28;
  bool bVar29;
  float in_s13;
  float fVar30;
  float in_s14;
  float fVar31;
  float fVar32;
  undefined8 unaff_d8;
  float fVar33;
  undefined8 unaff_d9;
  float unaff_s20;
  float fVar34;
  undefined8 unaff_d11;
  undefined8 uVar35;
  undefined4 uStack00000000;
  undefined8 uStack00000008;
  uint uStack00000010;
  int iStack00000014;
  
code_r0x0c34a85a:
  if (in_NG == '\0') {
    fVar32 = *(float *)(unaff_r11 + 0x20c);
    if (fVar32 == in_s14 || fVar32 < in_s14 != (NAN(fVar32) || NAN(in_s14))) {
      if ((int)((uint)(fVar32 < in_s13) << 0x1f) < 0) {
        iStack00000014 = 4;
        uStack00000010 = 0xc;
      }
      else {
        fVar32 = *(float *)(unaff_r11 + 0x210);
        uStack00000010 = 0x10;
        if (fVar32 == in_s14 || fVar32 < in_s14 != (NAN(fVar32) || NAN(in_s14))) {
          iStack00000014 = 4;
        }
        else {
          iStack00000014 = 3;
        }
      }
    }
    else {
      iStack00000014 = 3;
      uStack00000010 = 0xc;
    }
  }
  else {
    iStack00000014 = 4;
    uStack00000010 = 8;
  }
LAB_0c34a882:
  uStack00000000 = 0x2cb6d704;
  uStack00000008 = *(undefined8 *)(unaff_r10 + 0x160);
  YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,1,0);
  do {
    uVar18 = (uint)**(byte **)(unaff_r7 + 3);
    uVar24 = unaff_r4 + 7 & 0xffff;
    do {
      unaff_r4 = uVar24;
      if ((int)(uVar18 << 0x1a) < 0) {
        iVar19 = *(int *)(unaff_r10 + 0x1cc) + uVar24;
        uVar2 = *(undefined1 *)(*(int *)(unaff_r10 + 0x1cc) + uVar24);
        uVar6 = *(undefined2 *)(iVar19 + 2);
        uVar7 = *(undefined2 *)(iVar19 + 4);
        if (*(char *)(unaff_r10 + 0x1e0) == '\x10') {
          uVar11 = CONCAT11(uVar2,*(undefined1 *)(iVar19 + 1));
          uVar6 = CONCAT11(*(undefined1 *)(iVar19 + 2),*(undefined1 *)(iVar19 + 3));
          uVar7 = CONCAT11(*(undefined1 *)(iVar19 + 4),*(undefined1 *)(iVar19 + 5));
        }
        else {
          uVar11 = CONCAT11(*(undefined1 *)(iVar19 + 1),uVar2);
        }
        *(undefined2 *)(unaff_r7 + 5) = uVar11;
        *(undefined2 *)((int)unaff_r7 + 0x2a) = uVar6;
        *(undefined2 *)((int)unaff_r7 + 0x2c) = uVar7;
        FUN_0c349d7c(unaff_r7 + 5);
        sVar4 = *(short *)((int)unaff_r7 + 0x2c);
        sVar5 = *(short *)((int)unaff_r7 + 0x2a);
        fVar32 = (float)unaff_d9 / *(float *)(unaff_r10 + 0xcc);
        fVar34 = (float)unaff_d8;
        fVar31 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) / fVar32) / fVar34 +
                 *(float *)(unaff_r10 + 0xd4);
        iVar19 = unaff_r10 + unaff_r6 * 0x18;
        *(float *)(iVar19 + 0xd48) = fVar31;
        fVar30 = ((float)(longlong)(int)sVar5 / fVar32) / fVar34 + *(float *)(unaff_r10 + 0xd8);
        *(float *)(iVar19 + 0xd4c) = fVar30;
        fVar33 = (float)((ulonglong)unaff_d9 >> 0x20);
        fVar32 = ((float)(longlong)(int)sVar4 / fVar32) / fVar34 + *(float *)(unaff_r10 + 0xdc);
        *(float *)(iVar19 + 0xd50) = fVar32;
        if (fVar31 == fVar33 || fVar31 < fVar33 != (NAN(fVar31) || NAN(fVar33))) {
          if ((int)((uint)(fVar31 < unaff_s20) << 0x1f) < 0) {
            iStack00000014 = 4;
            uStack00000010 = 8;
            goto LAB_0c34a750;
          }
          if (fVar30 != fVar33 && fVar30 < fVar33 == (NAN(fVar30) || NAN(fVar33))) {
            iStack00000014 = 3;
            uStack00000010 = 0xc;
            goto LAB_0c34a750;
          }
          if ((int)((uint)(fVar30 < unaff_s20) << 0x1f) < 0) {
            iStack00000014 = 4;
            uStack00000010 = 0xc;
            goto LAB_0c34a750;
          }
          if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) {
            iStack00000014 = 3;
            uStack00000010 = 0x10;
            goto LAB_0c34a750;
          }
          if ((int)((uint)(fVar32 < unaff_s20) << 0x1f) < 0) {
            iStack00000014 = 4;
            uStack00000010 = 0x10;
            goto LAB_0c34a750;
          }
        }
        else {
          iStack00000014 = 3;
          uStack00000010 = 8;
LAB_0c34a750:
          uStack00000000 = 0x2cb6d704;
          uStack00000008 = *(undefined8 *)(unaff_r10 + 0x160);
          YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,4,0);
        }
        sRam201070e0 = sRam201070e0 + 1;
        if (sRam201070e0 == 3000) {
          iVar19 = unaff_r10 + unaff_r6 * 0x18;
          uVar35 = FUN_0c67ddfc(*(undefined4 *)(iVar19 + 0xd48));
          uVar10 = *(undefined4 *)(iVar19 + 0xd50);
          *unaff_r7 = uVar35;
          uStack00000008 = FUN_0c67ddfc(uVar10);
          uStack00000000 = FUN_0c67ddfc(*(undefined4 *)(iVar19 + 0xd4c));
          FUN_0c130d20(6,0x2cb6d754,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
          sRam201070e0 = 0;
        }
        uVar18 = (uint)**(byte **)(unaff_r7 + 3);
        unaff_r6 = unaff_r6 + 1;
        unaff_r4 = uVar24 + 6 & 0xffff;
      }
      if ((uVar18 & 0x60) != 0) {
        bVar28 = (int)(uVar18 << 0x1b) < 0;
        if (bVar28) {
          unaff_r4 = unaff_r4 + 2;
        }
        uVar22 = (ushort)unaff_r4;
        if (!bVar28) {
          uVar22 = uVar22 + 1;
        }
        unaff_r4 = (uint)uVar22;
      }
      if ((uVar18 & 0xc) != 0) {
        bVar1 = *(byte *)(*(int *)(unaff_r10 + 0x1cc) + unaff_r4 + 1);
        bVar3 = *(byte *)(*(int *)(unaff_r10 + 0x1cc) + unaff_r4);
        uVar24 = (uint)bVar3;
        bVar28 = *(char *)(unaff_r10 + 0x1e0) != '\x10';
        if (bVar28) {
          uVar24 = (uint)CONCAT11(bVar1,bVar3);
        }
        uVar22 = (ushort)uVar24;
        if (!bVar28) {
          uVar22 = (ushort)bVar1 | (ushort)(uVar24 << 8);
        }
        *(ushort *)(unaff_r7 + 5) = uVar22;
        unaff_r4 = unaff_r4 + 2 & 0xffff;
      }
      uVar25 = (uint)((ulonglong)unaff_d11 >> 0x20);
      if (*(int *)((int)unaff_r7 + 0x14) == unaff_r5) goto LAB_0c34a97a;
      iVar19 = *(int *)((int)unaff_r7 + 0x1c);
      if (iVar19 == 0x78) goto LAB_0c34a97a;
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r6 == 0x78) {
LAB_0c34aafc:
        if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
          FUN_0c349a7c();
          *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
          bobby_jump();
        }
        else {
          FUN_0c349a7c();
        }
        *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
        puVar9 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
        (**(code **)*puVar9)(puVar9,0);
        if (iVar19 != 0) {
          uVar24 = *(uint *)(unaff_r10 + 0x158);
          iVar16 = *(int *)(unaff_r10 + 0x15c);
          uVar18 = *(uint *)(unaff_r10 + 0x160);
          iVar17 = *(int *)(unaff_r10 + 0x164);
          *(uint *)(unaff_r7 + 3) = uVar18;
          if (uVar24 == 0 && iVar16 == 0) {
            *(undefined4 *)((int)unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r10 + 0x50);
            FUN_0c130d20(6,0x2cb6d788);
            iVar17 = *(int *)(unaff_r10 + 0x164);
            *(undefined4 *)(unaff_r7 + 3) = *(undefined4 *)(unaff_r10 + 0x160);
          }
          else {
            uVar10 = FUN_0c67e7f8(uVar18 - uVar24,(iVar17 - iVar16) - (uint)(uVar18 < uVar24),iVar19
                                  ,0);
            *(undefined4 *)((int)unaff_r7 + 0x1c) = uVar10;
          }
          iVar12 = *(int *)((int)unaff_r7 + 0x1c);
          *(int *)(unaff_r7 + 2) = iVar19 * 0x18;
          uVar18 = uRam201070dc;
          uVar24 = uRam201070d8;
          uVar26 = iVar12 * (iVar19 + -1);
          *(int *)((int)unaff_r7 + 0x14) = unaff_r6;
          uVar13 = *(uint *)(unaff_r7 + 3);
          iVar16 = unaff_r10;
          while( true ) {
            uVar14 = uVar13 - uVar26;
            uVar20 = iVar17 - (uint)(uVar13 < uVar26);
            bVar29 = uVar14 <= uVar24;
            uVar13 = uVar18 - uVar20;
            bVar28 = uVar20 < uVar18;
            *(uint *)(iVar16 + 0x214) = uVar25;
            *(uint *)(iVar16 + 0x200) = uVar14;
            *(uint *)(iVar16 + 0x204) = uVar20;
            uVar24 = uVar14;
            uVar18 = uVar20;
            uVar14 = uStack00000010;
            iVar17 = iStack00000014;
            if (bVar28 || uVar13 < bVar29) {
              FUN_0c130d20(3,0x2cb6d7a4);
              uVar24 = *(uint *)(iVar16 + 0x200);
              uVar18 = *(uint *)(iVar16 + 0x204);
              uVar14 = uStack00000010;
              iVar17 = iStack00000014;
            }
            uRam201070d8 = uVar24;
            uRam201070dc = uVar18;
            uStack00000010 = uVar14;
            iStack00000014 = iVar17;
            if (unaff_r10 + iVar19 * 0x18 == iVar16 + 0x18) break;
            uVar26 = uVar26 - iVar12;
            iVar16 = iVar16 + 0x18;
            uVar13 = *(uint *)(unaff_r10 + 0x160);
            iVar17 = *(int *)(unaff_r10 + 0x164);
          }
          unaff_r6 = *(int *)((int)unaff_r7 + 0x14);
          if (*(int *)(unaff_r7 + 1) != 0) {
            uVar18 = *(uint *)(unaff_r10 + 0x50);
            uVar24 = *(uint *)((int)unaff_r7 + 0x1c);
            if (uVar18 < uVar24) {
              uVar24 = uVar24 - uVar18;
            }
            else {
              uVar24 = uVar18 - uVar24;
            }
            if (uVar18 >> 3 < uVar24) {
              uStack00000010 = *(uint *)(unaff_r10 + 0x160);
              iStack00000014 = *(int *)(unaff_r10 + 0x164);
              uVar24 = *(uint *)(unaff_r10 + 0x1880);
              if ((uVar24 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
                 ((uint)(uStack00000010 - uVar24 < 0xd693a401) <=
                  -((iStack00000014 - *(int *)(unaff_r10 + 0x1884)) -
                   (uint)(uStack00000010 < uVar24)))) {
                uStack00000000 = 0x2cb6d704;
                uStack00000008 =
                     CONCAT44(*(int *)(unaff_r10 + 0x15c) +
                              (uint)CARRY4(*(uint *)((int)unaff_r7 + 0x1c),
                                           *(uint *)(unaff_r10 + 0x158)),
                              *(uint *)((int)unaff_r7 + 0x1c) + *(uint *)(unaff_r10 + 0x158));
                YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,1,0);
                *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
                *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
                uVar14 = uStack00000010;
                iVar17 = iStack00000014;
              }
            }
            iStack00000014 = iVar17;
            uStack00000010 = uVar14;
            (**(code **)(unaff_r10 + 0x10))
                      (*(undefined4 *)(unaff_r10 + 0x1c),unaff_r10 + 0x200,
                       *(undefined4 *)(unaff_r7 + 2));
          }
        }
        uVar24 = *(uint *)(unaff_r10 + 0x160);
        iVar19 = *(int *)(unaff_r10 + 0x164);
        if (unaff_r6 != 0) {
          uVar18 = *(uint *)(unaff_r10 + 0x158);
          if (uVar18 == 0 && *(int *)(unaff_r10 + 0x15c) == 0) {
            uVar18 = *(uint *)(unaff_r10 + 0xc0);
            FUN_0c130d20(6,0x2cb6d7d0);
            uVar24 = *(uint *)(unaff_r10 + 0x160);
            iVar19 = *(int *)(unaff_r10 + 0x164);
          }
          else {
            uVar18 = FUN_0c67e7f8(uVar24 - uVar18,
                                  (iVar19 - *(int *)(unaff_r10 + 0x15c)) - (uint)(uVar24 < uVar18),
                                  unaff_r6,0);
          }
          uVar26 = *(uint *)(unaff_r10 + 0x1d8);
          uVar14 = *(uint *)(unaff_r10 + 0x1dc);
          uVar13 = uVar18 * (unaff_r6 + -1);
          *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
          puVar21 = (uint *)(unaff_r10 + 0xd40);
          puVar27 = puVar21 + unaff_r6 * 6;
          *(int *)(unaff_r7 + 3) = unaff_r6;
          do {
            uVar20 = uVar24 - uVar13;
            uVar15 = iVar19 - (uint)(uVar24 < uVar13);
            puVar21[5] = uVar25;
            *puVar21 = uVar20;
            puVar21[1] = uVar15;
            uVar13 = uVar13 - uVar18;
            puVar21 = puVar21 + 6;
            if ((uVar14 <= uVar15 && (uint)(uVar20 <= uVar26) <= uVar14 - uVar15) &&
               (-((uVar15 - uVar14) - (uint)(uVar20 < uVar26)) < (uint)(uVar20 - uVar26 < 90000))) {
              *(uint *)((int)unaff_r7 + 0x1c) = *(int *)((int)unaff_r7 + 0x1c) + 1U & 0xff;
            }
          } while (puVar21 != puVar27);
          uVar25 = *(uint *)(unaff_r7 + 3);
          if ((*(int *)(unaff_r7 + 1) != 0) && (*(uint *)((int)unaff_r7 + 0x1c) < uVar25)) {
            uVar13 = *(uint *)(unaff_r10 + 0xc0);
            if (uVar13 < uVar18) {
              uVar26 = uVar18 - uVar13;
            }
            else {
              uVar26 = uVar13 - uVar18;
            }
            if (uVar13 >> 3 < uVar26) {
              uVar13 = *(uint *)(unaff_r10 + 0x1880);
              if ((uVar13 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
                 ((uint)(uVar24 - uVar13 < 0xd693a401) <=
                  -((iVar19 - *(int *)(unaff_r10 + 0x1884)) - (uint)(uVar24 < uVar13)))) {
                uStack00000000 = 0x2cb6d704;
                uStack00000008 =
                     CONCAT44(*(int *)(unaff_r10 + 0x15c) +
                              (uint)CARRY4(uVar18,*(uint *)(unaff_r10 + 0x158)),
                              uVar18 + *(uint *)(unaff_r10 + 0x158));
                uStack00000010 = uVar24;
                iStack00000014 = iVar19;
                YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0);
                *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
                *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
              }
            }
            (**(code **)(unaff_r10 + 0x80))
                      (*(undefined4 *)(unaff_r10 + 0x8c),
                       *(int *)((int)unaff_r7 + 0x1c) * 0x18 + unaff_r10 + 0xd40,
                       (uVar25 - *(int *)((int)unaff_r7 + 0x1c)) * 0x18);
            uVar24 = *(uint *)(unaff_r10 + 0x160);
            iVar19 = *(int *)(unaff_r10 + 0x164);
          }
        }
        *(uint *)(unaff_r10 + 0x158) = uVar24;
        *(int *)(unaff_r10 + 0x15c) = iVar19;
        return;
      }
      iVar19 = *(int *)(unaff_r10 + 0x1cc);
      while( true ) {
        *(uint *)(unaff_r7 + 3) = iVar19 + unaff_r4;
        uVar18 = (uint)*(byte *)(iVar19 + unaff_r4);
        uVar24 = unaff_r4 + 1 & 0xffff;
        if (uVar18 != 0x80) break;
        if ((((((*(char *)(iVar19 + uVar24) == '\0') &&
               (iVar16 = uVar24 + iVar19, *(char *)(iVar16 + 1) == '\0')) &&
              (*(char *)(iVar16 + 2) == '\0')) &&
             ((*(char *)(iVar16 + 3) == '\0' && (*(char *)(iVar16 + 4) == '\0')))) &&
            ((*(char *)(iVar16 + 5) == '\0' &&
             ((*(char *)(iVar16 + 6) == '\0' && (*(char *)(iVar16 + 7) == '\0')))))) &&
           ((*(char *)(iVar16 + 8) == '\0' &&
            ((((*(char *)(iVar16 + 9) == '\0' && (*(char *)(iVar16 + 10) == '\0')) &&
              (*(char *)(iVar16 + 0xb) == '\0')) &&
             ((*(char *)(iVar16 + 0xc) == '\0' && (*(char *)(iVar16 + 0xd) == '\0')))))))) {
          uVar22 = (ushort)*(undefined4 *)(unaff_r7 + 2);
          if (*(char *)(iVar16 + 0xe) == '\0') {
            uVar22 = uVar22 + 1;
          }
          *(uint *)(unaff_r7 + 2) = (uint)uVar22;
        }
        unaff_r4 = unaff_r4 + 0x10 & 0xffff;
        if (*(int *)((int)unaff_r7 + 0x14) == unaff_r5) {
LAB_0c34a97a:
          if (((*(int *)(unaff_r7 + 2) == 0) || (*(int *)((int)unaff_r7 + 0x1c) == 0x78)) ||
             (unaff_r6 == 0x78)) {
            iVar19 = *(int *)((int)unaff_r7 + 0x1c);
            goto LAB_0c34aafc;
          }
          puVar23 = *(undefined1 **)(unaff_r10 + 0x1cc);
          *puVar23 = 0xbf;
          unaff_s20 = -3000.0;
          piVar8 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          unaff_d8 = CONCAT44(0x411ce80a,(int)unaff_d8);
          (**(code **)(*piVar8 + 4))(piVar8,*(undefined4 *)(*(int *)(unaff_r10 + 0x150) + 8),1);
          piVar8 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          (**(code **)(*piVar8 + 0x1c))(piVar8,puVar23,puVar23,*(int *)(unaff_r7 + 2) * 0x10 + 2);
          unaff_r5 = 0;
          unaff_r4 = 1;
          piVar8 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          (**(code **)(*piVar8 + 4))(piVar8,*(undefined4 *)(*(int *)(unaff_r10 + 0x150) + 8),0);
          iVar16 = *(int *)(unaff_r7 + 2);
          iVar19 = *(int *)(unaff_r10 + 0x1cc);
          *(undefined4 *)(unaff_r7 + 2) = 0;
          *(uint *)((int)unaff_r7 + 0x14) = iVar16 - 1U & 0xffff;
        }
        else {
          unaff_r5 = unaff_r5 + 1;
        }
      }
      if ((int)(uVar18 << 0x18) < 0) {
        if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
          FUN_0c349a7c();
          *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
          bobby_jump();
        }
        else {
          FUN_0c349a7c();
        }
        *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
        puVar9 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
        (**(code **)*puVar9)(puVar9,0);
        return;
      }
    } while (-1 < (int)(uVar18 << 0x19));
    iVar16 = iVar19 + uVar24;
    uVar6 = *(undefined2 *)(iVar16 + 2);
    uVar7 = *(undefined2 *)(iVar16 + 4);
    if (*(char *)(unaff_r10 + 0x1e0) == '\x10') {
      uVar11 = CONCAT11(*(undefined1 *)(iVar19 + uVar24),*(undefined1 *)(iVar16 + 1));
      uVar6 = CONCAT11(*(undefined1 *)(iVar16 + 2),*(undefined1 *)(iVar16 + 3));
      uVar7 = CONCAT11(*(undefined1 *)(iVar16 + 4),*(undefined1 *)(iVar16 + 5));
    }
    else {
      uVar11 = CONCAT11(*(undefined1 *)(iVar16 + 1),*(undefined1 *)(iVar19 + uVar24));
    }
    *(undefined2 *)(unaff_r7 + 5) = uVar11;
    *(undefined2 *)((int)unaff_r7 + 0x2a) = uVar6;
    *(undefined2 *)((int)unaff_r7 + 0x2c) = uVar7;
    FUN_0c349d7c(unaff_r7 + 5);
    sVar4 = *(short *)((int)unaff_r7 + 0x2c);
    sVar5 = *(short *)((int)unaff_r7 + 0x2a);
    fVar32 = (float)unaff_d9 / *(float *)(unaff_r10 + 0x5c);
    fVar31 = (float)((ulonglong)unaff_d8 >> 0x20);
    fVar30 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) * fVar31) / fVar32 +
             *(float *)(unaff_r10 + 100);
    iVar16 = *(int *)((int)unaff_r7 + 0x1c);
    iVar17 = unaff_r10 + iVar16 * 0x18;
    *(float *)(iVar17 + 0x208) = fVar30;
    iVar19 = (int)fVar30;
    fVar34 = ((float)(longlong)(int)sVar5 * fVar31) / fVar32 + *(float *)(unaff_r10 + 0x68);
    *(float *)(iVar17 + 0x20c) = fVar34;
    fVar32 = ((float)(longlong)(int)sVar4 * fVar31) / fVar32 + *(float *)(unaff_r10 + 0x6c);
    unaff_d11 = CONCAT44(uVar25,fVar32);
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    *(float *)(iVar17 + 0x210) = fVar32;
    if (200 < iVar19) break;
    iVar19 = (int)fVar34;
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    if (200 < iVar19) break;
    iVar19 = (int)fVar32;
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    if (200 < iVar19) break;
    sRam201070e2 = sRam201070e2 + 1;
    if (sRam201070e2 == 3000) {
      uVar35 = FUN_0c67ddfc(fVar30);
      uStack00000010 = (uint)uRam201070e4;
      *unaff_r7 = uVar35;
      uStack00000008 = FUN_0c67ddfc(fVar32);
      uStack00000000 = FUN_0c67ddfc(fVar34);
      FUN_0c130d20(6,0x2cb6d710,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
      sRam201070e2 = 0;
    }
    *(int *)((int)unaff_r7 + 0x1c) = *(int *)((int)unaff_r7 + 0x1c) + 1;
  } while( true );
  uRam201070e4 = uRam201070e4 + 1;
  uVar24 = (uint)uRam201070e4;
  uVar35 = FUN_0c67ddfc(fVar30);
  uStack00000010 = uVar24;
  uStack00000008 = FUN_0c67ddfc(fVar32);
  uStack00000000 = FUN_0c67ddfc(fVar34);
  FUN_0c130d20(3,0x2cb6d6bc,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  unaff_r11 = unaff_r10 + (iVar16 * 2 + *(int *)((int)unaff_r7 + 0x1c)) * 8;
  fVar32 = *(float *)(unaff_r11 + 0x208);
  in_s14 = 200.0;
  if (fVar32 == 200.0 || fVar32 < 200.0 != NAN(fVar32)) goto code_r0x0c34a84e;
  iStack00000014 = 3;
  uStack00000010 = 8;
  goto LAB_0c34a882;
code_r0x0c34a84e:
  in_s13 = -200.0;
  in_NG = fVar32 < -200.0;
  goto code_r0x0c34a85a;
}


