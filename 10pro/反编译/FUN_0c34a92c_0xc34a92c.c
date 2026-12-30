// FUN_0c34a92c @ 0xc34a92c  (thumb)

void FUN_0c34a92c(void)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  ushort uVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint unaff_r4;
  int unaff_r5;
  int iVar23;
  int unaff_r6;
  uint uVar24;
  undefined8 *unaff_r7;
  undefined2 *unaff_r8;
  uint uVar25;
  int unaff_r9;
  int iVar26;
  int unaff_r10;
  uint *puVar27;
  bool bVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 unaff_d8;
  float fVar33;
  undefined8 unaff_d9;
  float unaff_s20;
  float fVar34;
  undefined8 unaff_d11;
  undefined8 uVar35;
  
  do {
    iVar26 = unaff_r10 + unaff_r9 * 8;
    uVar35 = FUN_0c67ddfc(*(undefined4 *)(iVar26 + 0xd48));
    uVar9 = *(undefined4 *)(iVar26 + 0xd50);
    *unaff_r7 = uVar35;
    FUN_0c67ddfc(uVar9);
    FUN_0c67ddfc(*(undefined4 *)(iVar26 + 0xd4c));
    FUN_0c130d20(6,0x2cb6d754,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
    *unaff_r8 = 0;
    do {
      uVar17 = (uint)**(byte **)(unaff_r7 + 3);
      unaff_r6 = unaff_r6 + 1;
      unaff_r4 = unaff_r4 + 6 & 0xffff;
      do {
        uVar22 = unaff_r4;
        if ((uVar17 & 0x60) != 0) {
          bVar28 = (int)(uVar17 << 0x1b) < 0;
          if (bVar28) {
            unaff_r4 = unaff_r4 + 2;
          }
          uVar20 = (ushort)unaff_r4;
          if (!bVar28) {
            uVar20 = uVar20 + 1;
          }
          uVar22 = (uint)uVar20;
        }
        if ((uVar17 & 0xc) != 0) {
          bVar1 = *(byte *)(*(int *)(unaff_r10 + 0x1cc) + uVar22 + 1);
          bVar3 = *(byte *)(*(int *)(unaff_r10 + 0x1cc) + uVar22);
          uVar17 = (uint)bVar3;
          bVar28 = *(char *)(unaff_r10 + 0x1e0) != '\x10';
          if (bVar28) {
            uVar17 = (uint)CONCAT11(bVar1,bVar3);
          }
          uVar20 = (ushort)uVar17;
          if (!bVar28) {
            uVar20 = (ushort)bVar1 | (ushort)(uVar17 << 8);
          }
          *(ushort *)(unaff_r7 + 5) = uVar20;
          uVar22 = uVar22 + 2 & 0xffff;
        }
        uVar24 = (uint)((ulonglong)unaff_d11 >> 0x20);
        if (*(int *)((int)unaff_r7 + 0x14) == unaff_r5) goto LAB_0c34a97a;
        iVar26 = *(int *)((int)unaff_r7 + 0x1c);
        if (iVar26 == 0x78) goto LAB_0c34a97a;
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
          puVar10 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          (**(code **)*puVar10)(puVar10,0);
          if (iVar26 != 0) {
            uVar17 = *(uint *)(unaff_r10 + 0x158);
            iVar16 = *(int *)(unaff_r10 + 0x15c);
            uVar22 = *(uint *)(unaff_r10 + 0x160);
            iVar23 = *(int *)(unaff_r10 + 0x164);
            *(uint *)(unaff_r7 + 3) = uVar22;
            if (uVar17 == 0 && iVar16 == 0) {
              *(undefined4 *)((int)unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r10 + 0x50);
              FUN_0c130d20(6,0x2cb6d788);
              iVar23 = *(int *)(unaff_r10 + 0x164);
              *(undefined4 *)(unaff_r7 + 3) = *(undefined4 *)(unaff_r10 + 0x160);
            }
            else {
              uVar9 = FUN_0c67e7f8(uVar22 - uVar17,(iVar23 - iVar16) - (uint)(uVar22 < uVar17),
                                   iVar26,0);
              *(undefined4 *)((int)unaff_r7 + 0x1c) = uVar9;
            }
            iVar12 = *(int *)((int)unaff_r7 + 0x1c);
            *(int *)(unaff_r7 + 2) = iVar26 * 0x18;
            uVar22 = uRam201070dc;
            uVar17 = uRam201070d8;
            uVar25 = iVar12 * (iVar26 + -1);
            *(int *)((int)unaff_r7 + 0x14) = unaff_r6;
            uVar13 = *(uint *)(unaff_r7 + 3);
            iVar16 = unaff_r10;
            while( true ) {
              uVar14 = uVar13 - uVar25;
              uVar18 = iVar23 - (uint)(uVar13 < uVar25);
              bVar29 = uVar14 <= uVar17;
              uVar13 = uVar22 - uVar18;
              bVar28 = uVar18 < uVar22;
              *(uint *)(iVar16 + 0x214) = uVar24;
              *(uint *)(iVar16 + 0x200) = uVar14;
              *(uint *)(iVar16 + 0x204) = uVar18;
              uVar17 = uVar14;
              uVar22 = uVar18;
              if (bVar28 || uVar13 < bVar29) {
                FUN_0c130d20(3,0x2cb6d7a4);
                uVar17 = *(uint *)(iVar16 + 0x200);
                uVar22 = *(uint *)(iVar16 + 0x204);
              }
              uRam201070d8 = uVar17;
              uRam201070dc = uVar22;
              if (unaff_r10 + iVar26 * 0x18 == iVar16 + 0x18) break;
              uVar25 = uVar25 - iVar12;
              iVar16 = iVar16 + 0x18;
              uVar13 = *(uint *)(unaff_r10 + 0x160);
              iVar23 = *(int *)(unaff_r10 + 0x164);
            }
            unaff_r6 = *(int *)((int)unaff_r7 + 0x14);
            if (*(int *)(unaff_r7 + 1) != 0) {
              uVar22 = *(uint *)(unaff_r10 + 0x50);
              uVar17 = *(uint *)((int)unaff_r7 + 0x1c);
              if (uVar22 < uVar17) {
                uVar17 = uVar17 - uVar22;
              }
              else {
                uVar17 = uVar22 - uVar17;
              }
              if (uVar22 >> 3 < uVar17) {
                uVar17 = *(uint *)(unaff_r10 + 0x1880);
                if ((uVar17 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
                   ((uint)(*(uint *)(unaff_r10 + 0x160) - uVar17 < 0xd693a401) <=
                    -((*(int *)(unaff_r10 + 0x164) - *(int *)(unaff_r10 + 0x1884)) -
                     (uint)(*(uint *)(unaff_r10 + 0x160) < uVar17)))) {
                  YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,1,0);
                  *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
                  *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
                }
              }
              (**(code **)(unaff_r10 + 0x10))
                        (*(undefined4 *)(unaff_r10 + 0x1c),unaff_r10 + 0x200,
                         *(undefined4 *)(unaff_r7 + 2));
            }
          }
          uVar17 = *(uint *)(unaff_r10 + 0x160);
          iVar26 = *(int *)(unaff_r10 + 0x164);
          if (unaff_r6 != 0) {
            uVar22 = *(uint *)(unaff_r10 + 0x158);
            if (uVar22 == 0 && *(int *)(unaff_r10 + 0x15c) == 0) {
              uVar22 = *(uint *)(unaff_r10 + 0xc0);
              FUN_0c130d20(6,0x2cb6d7d0);
              uVar17 = *(uint *)(unaff_r10 + 0x160);
              iVar26 = *(int *)(unaff_r10 + 0x164);
            }
            else {
              uVar22 = FUN_0c67e7f8(uVar17 - uVar22,
                                    (iVar26 - *(int *)(unaff_r10 + 0x15c)) - (uint)(uVar17 < uVar22)
                                    ,unaff_r6,0);
            }
            uVar25 = *(uint *)(unaff_r10 + 0x1d8);
            uVar14 = *(uint *)(unaff_r10 + 0x1dc);
            uVar13 = uVar22 * (unaff_r6 + -1);
            *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
            puVar19 = (uint *)(unaff_r10 + 0xd40);
            puVar27 = puVar19 + unaff_r6 * 6;
            *(int *)(unaff_r7 + 3) = unaff_r6;
            do {
              uVar18 = uVar17 - uVar13;
              uVar15 = iVar26 - (uint)(uVar17 < uVar13);
              puVar19[5] = uVar24;
              *puVar19 = uVar18;
              puVar19[1] = uVar15;
              uVar13 = uVar13 - uVar22;
              puVar19 = puVar19 + 6;
              if ((uVar14 <= uVar15 && (uint)(uVar18 <= uVar25) <= uVar14 - uVar15) &&
                 (-((uVar15 - uVar14) - (uint)(uVar18 < uVar25)) < (uint)(uVar18 - uVar25 < 90000)))
              {
                *(uint *)((int)unaff_r7 + 0x1c) = *(int *)((int)unaff_r7 + 0x1c) + 1U & 0xff;
              }
            } while (puVar19 != puVar27);
            uVar24 = *(uint *)(unaff_r7 + 3);
            if ((*(int *)(unaff_r7 + 1) != 0) && (*(uint *)((int)unaff_r7 + 0x1c) < uVar24)) {
              uVar13 = *(uint *)(unaff_r10 + 0xc0);
              if (uVar13 < uVar22) {
                uVar22 = uVar22 - uVar13;
              }
              else {
                uVar22 = uVar13 - uVar22;
              }
              if (uVar13 >> 3 < uVar22) {
                uVar22 = *(uint *)(unaff_r10 + 0x1880);
                if ((uVar22 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
                   ((uint)(uVar17 - uVar22 < 0xd693a401) <=
                    -((iVar26 - *(int *)(unaff_r10 + 0x1884)) - (uint)(uVar17 < uVar22)))) {
                  YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0);
                  *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
                  *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
                }
              }
              (**(code **)(unaff_r10 + 0x80))
                        (*(undefined4 *)(unaff_r10 + 0x8c),
                         *(int *)((int)unaff_r7 + 0x1c) * 0x18 + unaff_r10 + 0xd40,
                         (uVar24 - *(int *)((int)unaff_r7 + 0x1c)) * 0x18);
              uVar17 = *(uint *)(unaff_r10 + 0x160);
              iVar26 = *(int *)(unaff_r10 + 0x164);
            }
          }
          *(uint *)(unaff_r10 + 0x158) = uVar17;
          *(int *)(unaff_r10 + 0x15c) = iVar26;
          return;
        }
        iVar26 = *(int *)(unaff_r10 + 0x1cc);
        while( true ) {
          *(uint *)(unaff_r7 + 3) = iVar26 + uVar22;
          uVar17 = (uint)*(byte *)(iVar26 + uVar22);
          unaff_r4 = uVar22 + 1 & 0xffff;
          if (uVar17 != 0x80) break;
          if (((((*(char *)(iVar26 + unaff_r4) == '\0') &&
                (iVar16 = unaff_r4 + iVar26, *(char *)(iVar16 + 1) == '\0')) &&
               ((*(char *)(iVar16 + 2) == '\0' &&
                (((*(char *)(iVar16 + 3) == '\0' && (*(char *)(iVar16 + 4) == '\0')) &&
                 (*(char *)(iVar16 + 5) == '\0')))))) &&
              ((*(char *)(iVar16 + 6) == '\0' && (*(char *)(iVar16 + 7) == '\0')))) &&
             ((*(char *)(iVar16 + 8) == '\0' &&
              (((*(char *)(iVar16 + 9) == '\0' && (*(char *)(iVar16 + 10) == '\0')) &&
               ((*(char *)(iVar16 + 0xb) == '\0' &&
                ((*(char *)(iVar16 + 0xc) == '\0' && (*(char *)(iVar16 + 0xd) == '\0')))))))))) {
            uVar20 = (ushort)*(undefined4 *)(unaff_r7 + 2);
            if (*(char *)(iVar16 + 0xe) == '\0') {
              uVar20 = uVar20 + 1;
            }
            *(uint *)(unaff_r7 + 2) = (uint)uVar20;
          }
          uVar22 = uVar22 + 0x10 & 0xffff;
          if (*(int *)((int)unaff_r7 + 0x14) == unaff_r5) {
LAB_0c34a97a:
            if (((*(int *)(unaff_r7 + 2) == 0) || (*(int *)((int)unaff_r7 + 0x1c) == 0x78)) ||
               (unaff_r6 == 0x78)) {
              iVar26 = *(int *)((int)unaff_r7 + 0x1c);
              goto LAB_0c34aafc;
            }
            puVar21 = *(undefined1 **)(unaff_r10 + 0x1cc);
            *puVar21 = 0xbf;
            unaff_s20 = -3000.0;
            piVar8 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
            unaff_d8 = CONCAT44(0x411ce80a,(int)unaff_d8);
            (**(code **)(*piVar8 + 4))(piVar8,*(undefined4 *)(*(int *)(unaff_r10 + 0x150) + 8),1);
            piVar8 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
            (**(code **)(*piVar8 + 0x1c))(piVar8,puVar21,puVar21,*(int *)(unaff_r7 + 2) * 0x10 + 2);
            unaff_r5 = 0;
            uVar22 = 1;
            piVar8 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
            (**(code **)(*piVar8 + 4))(piVar8,*(undefined4 *)(*(int *)(unaff_r10 + 0x150) + 8),0);
            iVar16 = *(int *)(unaff_r7 + 2);
            iVar26 = *(int *)(unaff_r10 + 0x1cc);
            *(undefined4 *)(unaff_r7 + 2) = 0;
            *(uint *)((int)unaff_r7 + 0x14) = iVar16 - 1U & 0xffff;
          }
          else {
            unaff_r5 = unaff_r5 + 1;
          }
        }
        if ((int)(uVar17 << 0x18) < 0) {
          if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
            FUN_0c349a7c();
            *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
            bobby_jump();
          }
          else {
            FUN_0c349a7c();
          }
          *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
          puVar10 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          (**(code **)*puVar10)(puVar10,0);
          return;
        }
        if ((int)(uVar17 << 0x19) < 0) {
          iVar16 = iVar26 + unaff_r4;
          uVar6 = *(undefined2 *)(iVar16 + 2);
          uVar7 = *(undefined2 *)(iVar16 + 4);
          if (*(char *)(unaff_r10 + 0x1e0) == '\x10') {
            uVar11 = CONCAT11(*(undefined1 *)(iVar26 + unaff_r4),*(undefined1 *)(iVar16 + 1));
            uVar6 = CONCAT11(*(undefined1 *)(iVar16 + 2),*(undefined1 *)(iVar16 + 3));
            uVar7 = CONCAT11(*(undefined1 *)(iVar16 + 4),*(undefined1 *)(iVar16 + 5));
          }
          else {
            uVar11 = CONCAT11(*(undefined1 *)(iVar16 + 1),*(undefined1 *)(iVar26 + unaff_r4));
          }
          *(undefined2 *)(unaff_r7 + 5) = uVar11;
          *(undefined2 *)((int)unaff_r7 + 0x2a) = uVar6;
          *(undefined2 *)((int)unaff_r7 + 0x2c) = uVar7;
          FUN_0c349d7c(unaff_r7 + 5);
          sVar4 = *(short *)((int)unaff_r7 + 0x2c);
          sVar5 = *(short *)((int)unaff_r7 + 0x2a);
          fVar30 = (float)unaff_d9 / *(float *)(unaff_r10 + 0x5c);
          fVar32 = (float)((ulonglong)unaff_d8 >> 0x20);
          fVar31 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) * fVar32) / fVar30 +
                   *(float *)(unaff_r10 + 100);
          iVar16 = unaff_r10 + *(int *)((int)unaff_r7 + 0x1c) * 0x18;
          *(float *)(iVar16 + 0x208) = fVar31;
          iVar26 = (int)fVar31;
          fVar34 = ((float)(longlong)(int)sVar5 * fVar32) / fVar30 + *(float *)(unaff_r10 + 0x68);
          *(float *)(iVar16 + 0x20c) = fVar34;
          fVar30 = ((float)(longlong)(int)sVar4 * fVar32) / fVar30 + *(float *)(unaff_r10 + 0x6c);
          unaff_d11 = CONCAT44(uVar24,fVar30);
          if (iVar26 < 0) {
            iVar26 = -iVar26;
          }
          *(float *)(iVar16 + 0x210) = fVar30;
          if (iVar26 < 0xc9) {
            iVar26 = (int)fVar34;
            if (iVar26 < 0) {
              iVar26 = -iVar26;
            }
            if (200 < iVar26) goto LAB_0c34a7ee;
            iVar26 = (int)fVar30;
            if (iVar26 < 0) {
              iVar26 = -iVar26;
            }
            if (200 < iVar26) goto LAB_0c34a7ee;
            sRam201070e2 = sRam201070e2 + 1;
            if (sRam201070e2 == 3000) {
              uVar35 = FUN_0c67ddfc(fVar31);
              *unaff_r7 = uVar35;
              FUN_0c67ddfc(fVar30);
              FUN_0c67ddfc(fVar34);
              FUN_0c130d20(6,0x2cb6d710,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
              sRam201070e2 = 0;
            }
            *(int *)((int)unaff_r7 + 0x1c) = *(int *)((int)unaff_r7 + 0x1c) + 1;
          }
          else {
LAB_0c34a7ee:
            sRam201070e4 = sRam201070e4 + 1;
            uVar35 = FUN_0c67ddfc(fVar31);
            FUN_0c67ddfc(fVar30);
            FUN_0c67ddfc(fVar34);
            FUN_0c130d20(3,0x2cb6d6bc,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
            YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,1,0);
          }
          uVar17 = (uint)**(byte **)(unaff_r7 + 3);
          unaff_r4 = uVar22 + 7 & 0xffff;
        }
      } while (-1 < (int)(uVar17 << 0x1a));
      iVar26 = *(int *)(unaff_r10 + 0x1cc) + unaff_r4;
      uVar2 = *(undefined1 *)(*(int *)(unaff_r10 + 0x1cc) + unaff_r4);
      uVar6 = *(undefined2 *)(iVar26 + 2);
      uVar7 = *(undefined2 *)(iVar26 + 4);
      if (*(char *)(unaff_r10 + 0x1e0) == '\x10') {
        uVar11 = CONCAT11(uVar2,*(undefined1 *)(iVar26 + 1));
        uVar6 = CONCAT11(*(undefined1 *)(iVar26 + 2),*(undefined1 *)(iVar26 + 3));
        uVar7 = CONCAT11(*(undefined1 *)(iVar26 + 4),*(undefined1 *)(iVar26 + 5));
      }
      else {
        uVar11 = CONCAT11(*(undefined1 *)(iVar26 + 1),uVar2);
      }
      *(undefined2 *)(unaff_r7 + 5) = uVar11;
      *(undefined2 *)((int)unaff_r7 + 0x2a) = uVar6;
      *(undefined2 *)((int)unaff_r7 + 0x2c) = uVar7;
      FUN_0c349d7c(unaff_r7 + 5);
      sVar4 = *(short *)((int)unaff_r7 + 0x2c);
      sVar5 = *(short *)((int)unaff_r7 + 0x2a);
      fVar30 = (float)unaff_d9 / *(float *)(unaff_r10 + 0xcc);
      fVar34 = (float)unaff_d8;
      fVar32 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) / fVar30) / fVar34 +
               *(float *)(unaff_r10 + 0xd4);
      iVar26 = unaff_r10 + unaff_r6 * 0x18;
      *(float *)(iVar26 + 0xd48) = fVar32;
      fVar31 = ((float)(longlong)(int)sVar5 / fVar30) / fVar34 + *(float *)(unaff_r10 + 0xd8);
      *(float *)(iVar26 + 0xd4c) = fVar31;
      fVar33 = (float)((ulonglong)unaff_d9 >> 0x20);
      fVar30 = ((float)(longlong)(int)sVar4 / fVar30) / fVar34 + *(float *)(unaff_r10 + 0xdc);
      *(float *)(iVar26 + 0xd50) = fVar30;
      if (((((fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) ||
            ((int)((uint)(fVar32 < unaff_s20) << 0x1f) < 0)) ||
           (fVar31 != fVar33 && fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33)))) ||
          (((int)((uint)(fVar31 < unaff_s20) << 0x1f) < 0 ||
           (fVar30 != fVar33 && fVar30 < fVar33 == (NAN(fVar30) || NAN(fVar33)))))) ||
         ((int)((uint)(fVar30 < unaff_s20) << 0x1f) < 0)) {
        YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,4,0);
      }
      unaff_r8 = (undefined2 *)0x201070e0;
      sRam201070e0 = sRam201070e0 + 1;
    } while (sRam201070e0 != 3000);
    unaff_r9 = unaff_r6 * 3;
  } while( true );
}


