// FUN_0c98de60 @ 0xc98de60  (thumb)

void FUN_0c98de60(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  int *piVar22;
  int unaff_r4;
  uint uVar23;
  int unaff_r5;
  undefined2 *puVar24;
  int unaff_r6;
  int *unaff_r7;
  int iVar25;
  int iVar26;
  int unaff_r9;
  int unaff_r10;
  int iVar27;
  int *unaff_r11;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  
  iVar5 = func_0x0ca00e08();
  *unaff_r11 = iVar5;
  unaff_r7[9] = iVar5 / 2;
  iVar5 = func_0x0ca00e08();
  *unaff_r11 = iVar5;
  iVar5 = iVar5 / 2;
  unaff_r7[8] = (uint)*(ushort *)(unaff_r10 + 0xb2);
  piVar6 = (int *)func_0x0ca00d88(unaff_r7[0x16]);
  if (piVar6 != (int *)0x0) {
    iVar17 = unaff_r7[10];
    unaff_r7[10] = (int)unaff_r11;
    iVar18 = unaff_r7[4];
    iVar19 = unaff_r7[6];
    iVar9 = unaff_r7[9];
    iVar12 = unaff_r7[0x14];
    iVar20 = unaff_r7[0xf];
    unaff_r7[0x13] = unaff_r7[0x13] * unaff_r7[0x12] >> 8;
    unaff_r7[0x10] = unaff_r7[0x11] * unaff_r7[0x10] >> 8;
    do {
      uVar13 = *(byte *)((int)piVar6 + 0x6e) & 1;
      if ((*(byte *)((int)piVar6 + 0x6e) & 1) == 0) {
        fVar34 = (float)(longlong)((unaff_r4 + unaff_r5 + iVar17) - iVar19);
        iVar10 = piVar6[2];
        *(short *)(unaff_r7 + 0x45) = (short)iVar10;
        *(char *)((int)unaff_r7 + 0x116) = (char)((uint)iVar10 >> 0x10);
        uVar1 = *(undefined1 *)((int)piVar6 + 10);
        *(short *)((int)unaff_r7 + 0x1c5) = (short)piVar6[2];
        *(undefined1 *)((int)unaff_r7 + 0x1c7) = uVar1;
        *(uint *)(iVar20 + 0xc) = uVar13;
        unaff_r7[0x6c] = uVar13;
        bVar2 = *(byte *)(unaff_r10 + 0xb8);
        if (-1 < (int)((uint)bVar2 << 0x1c)) {
          uVar13 = (uint)*(ushort *)(piVar6 + 0x1b);
        }
        *(float *)(iVar20 + 0x1c) = fVar34;
        *(float *)(iVar20 + 0x24) = fVar34;
        unaff_r7[0x14] = uVar13;
        if (*(char *)(unaff_r10 + 0xc0) == '\0') {
LAB_0c98d364:
          if ((char)piVar6[6] != '\0') {
LAB_0c98c146:
            *(byte *)(iVar20 + 0x3d) = *(byte *)(iVar20 + 0x3d) & 0xf3 | 0xc;
          }
          uVar13 = (uint)*(ushort *)((int)piVar6 + 0x12);
          if (uVar13 != 0) goto LAB_0c98c15c;
        }
        else {
          if (*(short *)((int)piVar6 + 0x12) == 0) {
            puVar24 = (undefined2 *)unaff_r7[10];
            uVar3 = (undefined2)piVar6[2];
            uVar1 = *(undefined1 *)((int)piVar6 + 10);
            unaff_r7[0x2c] = 0;
            unaff_r7[0x2d] = 0;
            unaff_r7[0x2e] = 0;
            unaff_r7[0x2f] = 0;
            unaff_r7[0x30] = 0;
            *puVar24 = uVar3;
            *(char *)(puVar24 + 2) = (char)uVar3;
            *(undefined1 *)((int)puVar24 + 3) = 0xff;
            *(undefined1 *)((int)puVar24 + 7) = 0;
            *(undefined1 *)(puVar24 + 1) = uVar1;
            *(undefined1 *)(puVar24 + 3) = uVar1;
            *(char *)((int)puVar24 + 5) = (char)((ushort)uVar3 >> 8);
            *(uint *)(puVar24 + 6) = *(ushort *)(unaff_r10 + 0xb2) - 1;
            if ((int)((0x12U >> (bVar2 & 7)) << 0x1f) < 0) {
              *(undefined2 *)((int)piVar6 + 0x12) = 1;
              iVar10 = func_0x0ca00f98(piVar6[5],0x1c);
              iVar25 = unaff_r7[10];
              piVar6[5] = iVar10;
              func_0x0ca00ec0(iVar10,iVar25,0x1c);
            }
            else {
              func_0x0ca00ac0(2,0x2ccaad9c,0xd3a,0x2cdb9ef0);
            }
            goto LAB_0c98d364;
          }
          if ((char)piVar6[6] != '\0') goto LAB_0c98c146;
LAB_0c98c15c:
          iVar10 = 0;
          iVar25 = 0;
          unaff_r7[0x12] = iVar20;
          iVar20 = unaff_r7[0x17];
          do {
            iVar27 = piVar6[5] + iVar10;
            uVar7 = func_0x0ca00a60(iVar20);
            *(undefined4 *)(iVar27 + 0x10) = uVar7;
            uVar7 = func_0x0ca002f0(0);
            *(undefined2 *)(iVar27 + 0x18) = 0;
            *(undefined4 *)(iVar27 + 0x14) = uVar7;
            uVar13 = (uint)*(ushort *)((int)piVar6 + 0x12);
            iVar25 = iVar25 + 1;
            iVar10 = iVar10 + 0x1c;
          } while (iVar25 < (int)uVar13);
          iVar20 = unaff_r7[0x12];
        }
        iVar10 = func_0x0ca008e0(uVar13 << 3);
        bVar2 = *(byte *)(unaff_r10 + 0xb8);
        unaff_r7[0xf] = unaff_r7[0x14];
        iVar25 = unaff_r7[0x14] * 4;
        unaff_r7[6] = iVar10;
        if ((bVar2 & 7) == 4) {
          iVar10 = unaff_r10 + ((int)((uint)*(byte *)((int)piVar6 + 0x6e) << 0x1c) >> 0x1f) * -4;
          iVar10 = func_0x0ca00de8(*(undefined4 *)(*piVar6 + unaff_r7[0x14] * 4),
                                   *(undefined4 *)(iVar10 + 0x9c),*(undefined4 *)(iVar10 + 0xa4),0);
          *(float *)(iVar20 + 0x24) = (float)(longlong)iVar10;
        }
        *(float *)(iVar20 + 0x24) = *(float *)(iVar20 + 0x24) + fVar34;
        uVar23 = 0;
        iVar10 = unaff_r10 + ((int)((uint)*(byte *)((int)piVar6 + 0x6e) << 0x1b) >> 0x1f) * -4;
        iVar10 = func_0x0ca00de8(*(undefined4 *)(piVar6[1] + iVar25),*(undefined4 *)(iVar10 + 0x8c),
                                 *(undefined4 *)(iVar10 + 0x94),unaff_r7[0x10]);
        fVar35 = (float)(longlong)((unaff_r4 + unaff_r6 + iVar18) - unaff_r9);
        fVar28 = (float)(longlong)iVar10 + fVar35;
        *(float *)(iVar20 + 0x28) = fVar28;
        uVar13 = (uint)*(ushort *)(unaff_r10 + 0xb2);
        fVar31 = (float)(int)fVar28;
        if (uVar13 == 0) {
          if (unaff_r7[8] < unaff_r7[0x13]) {
LAB_0c98dd96:
            iVar10 = piVar6[1];
            if ((((char)piVar6[6] == '\0') && (unaff_r7[9] != 0)) && (iVar5 != 0)) {
              if (*(int *)(iVar10 + iVar25) == 0x7fff) goto LAB_0c98d4ca;
              iVar10 = unaff_r7[9];
              puVar15 = (undefined4 *)unaff_r7[10];
              *puVar15 = *(undefined4 *)(iVar20 + 0x24);
              puVar15[1] = *(undefined4 *)(iVar20 + 0x28);
              func_0x0ca00518((float)(longlong)iVar10,(float)(longlong)iVar5,unaff_r7[0xc],puVar15);
              if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) {
                func_0x0ca00518((float)(longlong)unaff_r7[0xe],(float)(longlong)unaff_r7[0xd],
                                unaff_r7[7],unaff_r7[10]);
              }
              iVar10 = piVar6[1];
            }
            uVar23 = (uint)*(ushort *)((int)piVar6 + 0x12);
            if (*(int *)(iVar10 + iVar25) != 0x7fff) {
              if (uVar23 == 0) goto LAB_0c98d50a;
              iVar10 = 0;
              puVar15 = (undefined4 *)unaff_r7[10];
              do {
                iVar25 = iVar10 * 0x1c + piVar6[5];
                if (((*(int *)(iVar25 + 8) < (int)uVar13) &&
                    ((int)uVar13 <= *(int *)(iVar25 + 0xc) + 1)) &&
                   ((*(char *)(iVar25 + 0x18) != '\0' && (*(char *)(iVar25 + 0x19) == '\0')))) {
                  *(undefined2 *)(iVar25 + 0x18) = 0x100;
                  puVar15[1] = *(undefined4 *)(iVar20 + 0x28);
                  *puVar15 = *(undefined4 *)(iVar20 + 0x24);
                  func_0x0ca00cc0(*(undefined4 *)(iVar25 + 0x14),puVar15);
                  FUN_0c989e9c(*(undefined4 *)(iVar20 + 0x24),unaff_r10,iVar25);
                  uVar23 = (uint)*(ushort *)((int)piVar6 + 0x12);
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 < (int)uVar23);
            }
LAB_0c98d4ce:
            iVar10 = 0;
            if (uVar23 != 0) {
              do {
                iVar25 = piVar6[5] + iVar10 * 0x1c;
                if ((*(char *)(iVar25 + 0x18) == '\0') && (*(char *)(iVar25 + 0x19) != '\0')) {
                  func_0x0ca00950(*(undefined4 *)(iVar25 + 0x10));
                  uVar23 = (uint)*(ushort *)((int)piVar6 + 0x12);
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 < (int)uVar23);
            }
          }
        }
        else {
          unaff_r7[0x12] = unaff_r7[0x14];
          fVar33 = (float)(longlong)(unaff_r7[3] + unaff_r7[9] + 1);
          uVar14 = 0;
          fVar32 = fVar31;
          while( true ) {
            fVar30 = *(float *)(iVar20 + 0x24);
            *(float *)(iVar20 + 0x20) = fVar28;
            *(float *)(iVar20 + 0x1c) = fVar30;
            unaff_r7[0x11] = uVar14;
            if (fVar30 != fVar33 && fVar30 < fVar33 == (NAN(fVar30) || NAN(fVar33))) break;
            iVar10 = (uVar23 + unaff_r7[0xf]) - uVar13 * ((uVar23 + unaff_r7[0xf]) / uVar13);
            bVar2 = *(byte *)(unaff_r10 + 0xb8);
            unaff_r7[0x14] = iVar10;
            iVar25 = iVar10 * 4;
            if ((bVar2 & 7) == 4) {
              iVar27 = unaff_r10 + ((int)((uint)*(byte *)((int)piVar6 + 0x6e) << 0x1c) >> 0x1f) * -4
              ;
              iVar10 = func_0x0ca00de8(*(undefined4 *)(*piVar6 + iVar10 * 4),
                                       *(undefined4 *)(iVar27 + 0x9c),*(undefined4 *)(iVar27 + 0xa4)
                                       ,0);
            }
            else {
              iVar10 = func_0x0ca00de8(uVar23,0,uVar13 - 1);
            }
            *(float *)(iVar20 + 0x24) = fVar34 + (float)(longlong)iVar10;
            iVar10 = unaff_r10 + ((int)((uint)*(byte *)((int)piVar6 + 0x6e) << 0x1b) >> 0x1f) * -4;
            iVar10 = func_0x0ca00de8(*(undefined4 *)(piVar6[1] + iVar25),
                                     *(undefined4 *)(iVar10 + 0x8c),*(undefined4 *)(iVar10 + 0x94),
                                     unaff_r7[0x10]);
            fVar28 = *(float *)(iVar20 + 0x24);
            fVar30 = (float)(longlong)iVar10 + fVar35;
            *(float *)(iVar20 + 0x28) = fVar30;
            if ((int)((uint)(fVar28 < (float)(longlong)((iVar12 - iVar9) + -1)) << 0x1f) < 0)
            goto LAB_0c98c37a;
            if (uVar23 == 0) {
LAB_0c98c360:
              if ((-1 < (int)((uint)*(byte *)(piVar6 + 4) << 0x1f)) ||
                 (*(int *)(piVar6[1] + iVar25) != 0x7fff)) goto LAB_0c98c37a;
LAB_0c98d24c:
              unaff_r7[0x43] = unaff_r7[0x41];
              unaff_r7[0x44] = unaff_r7[0x42];
            }
            else {
              iVar27 = piVar6[1];
              iVar26 = unaff_r7[0x12] * 4;
              iVar10 = *(int *)(iVar27 + unaff_r7[0x12] * 4);
              if (unaff_r7[8] < unaff_r7[0x13]) {
                if (iVar10 == 0x7fff) {
                  if ((char)piVar6[6] == '\0') goto LAB_0c98d10e;
LAB_0c98d400:
                  uVar13 = (uint)*(ushort *)((int)piVar6 + 0x12);
                  if (uVar13 != 0) {
                    puVar15 = (undefined4 *)unaff_r7[6];
                    iVar27 = 0;
                    iVar26 = piVar6[5];
                    iVar10 = unaff_r7[0x14];
                    do {
                      while (iVar8 = iVar26 + iVar27 * 0x1c, *(char *)(iVar8 + 0x18) != '\0') {
                        *(undefined2 *)(iVar8 + 0x18) = 0x100;
                        uVar7 = *puVar15;
                        unaff_r7[0x14] = unaff_r10;
                        FUN_0c989e9c(uVar7,unaff_r10);
                        uVar13 = (uint)*(ushort *)((int)piVar6 + 0x12);
                        iVar27 = iVar27 + 1;
                        unaff_r10 = unaff_r7[0x14];
                        puVar15 = puVar15 + 2;
                        if ((int)uVar13 <= iVar27) goto LAB_0c98d436;
                        iVar26 = piVar6[5];
                      }
                      iVar27 = iVar27 + 1;
                      puVar15 = puVar15 + 2;
                    } while (iVar27 < (int)uVar13);
LAB_0c98d436:
                    unaff_r7[0x14] = iVar10;
                  }
                }
                else {
                  if (*(int *)(iVar27 + iVar25) == 0x7fff) {
                    if ((char)piVar6[6] == '\0') goto LAB_0c98d10e;
                  }
                  else {
                    *(uint *)(iVar20 + 0xc) = uVar23;
                    FUN_0c989fe0(*(undefined4 *)(iVar20 + 0x1c),*(undefined4 *)(iVar20 + 0x20),
                                 unaff_r7[0xb],*(undefined4 *)(iVar20 + 0x30),
                                 ((uint)*(byte *)(iVar20 + 0x3d) << 0x1d) >> 0x1f,
                                 *(undefined4 *)(iVar20 + 0x34));
                    if ((char)piVar6[6] == '\0') {
                      iVar27 = piVar6[1];
LAB_0c98d10e:
                      if ((unaff_r7[9] != 0) && (iVar5 != 0)) {
                        if (*(int *)(iVar27 + iVar26) == 0x7fff) goto LAB_0c98d400;
                        iVar10 = unaff_r7[9];
                        puVar15 = (undefined4 *)unaff_r7[10];
                        *puVar15 = *(undefined4 *)(iVar20 + 0x1c);
                        puVar15[1] = *(undefined4 *)(iVar20 + 0x20);
                        func_0x0ca00518((float)(longlong)iVar10,(float)(longlong)iVar5,unaff_r7[0xc]
                                        ,puVar15);
                        if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) {
                          func_0x0ca00518((float)(longlong)unaff_r7[0xe],
                                          (float)(longlong)unaff_r7[0xd],unaff_r7[7],unaff_r7[10]);
                        }
                        goto LAB_0c98d150;
                      }
                    }
                    else {
LAB_0c98d150:
                      iVar27 = piVar6[1];
                    }
                    if (*(int *)(iVar27 + iVar26) == 0x7fff) goto LAB_0c98d400;
                  }
                  uVar13 = (uint)*(ushort *)((int)piVar6 + 0x12);
                  if (uVar13 != 0) {
                    unaff_r7[4] = unaff_r10;
                    iVar10 = 0;
                    *unaff_r7 = iVar25;
                    puVar15 = (undefined4 *)unaff_r7[10];
                    do {
                      iVar25 = piVar6[5] + iVar10 * 0x1c;
                      if ((*(int *)(iVar25 + 8) < (int)uVar23) &&
                         (uVar14 = *(int *)(iVar25 + 0xc) + 1, (int)uVar23 <= (int)uVar14)) {
                        uVar7 = *(undefined4 *)(iVar25 + 0x14);
                        if (*(char *)(iVar25 + 0x18) == '\0') {
                          *(undefined2 *)(iVar25 + 0x18) = 1;
                          uVar4 = *(undefined8 *)(iVar20 + 0x1c);
                          func_0x0ca01050(uVar7);
                          uVar11 = (undefined4)uVar4;
                          *puVar15 = uVar11;
                          iVar27 = *(int *)(unaff_r7[4] + 0x28);
                          puVar15[1] = (float)(longlong)iVar27;
                          uVar7 = *(undefined4 *)(iVar25 + 0x14);
                          unaff_r7[1] = iVar27;
                          func_0x0ca00288(uVar7,puVar15);
                          *puVar15 = uVar11;
                          puVar15[1] = (int)((ulonglong)uVar4 >> 0x20);
                          func_0x0ca00cc0(*(undefined4 *)(iVar25 + 0x14),puVar15);
                          piVar22 = (int *)(iVar10 * 8 + unaff_r7[6]);
                          iVar25 = unaff_r7[0x42];
                          *piVar22 = unaff_r7[0x41];
                          piVar22[1] = iVar25;
                          uVar13 = (uint)*(ushort *)((int)piVar6 + 0x12);
                        }
                        else if (uVar23 == uVar14) {
                          *(undefined2 *)(iVar25 + 0x18) = 0x100;
                          puVar15[1] = *(undefined4 *)(iVar20 + 0x20);
                          *puVar15 = *(undefined4 *)(iVar20 + 0x1c);
                          func_0x0ca00cc0(uVar7,puVar15);
                          FUN_0c989e9c(*(undefined4 *)(iVar20 + 0x1c),unaff_r7[4],iVar25);
                          uVar13 = (uint)*(ushort *)((int)piVar6 + 0x12);
                        }
                        else {
                          puVar15[1] = *(undefined4 *)(iVar20 + 0x20);
                          *puVar15 = *(undefined4 *)(iVar20 + 0x1c);
                          func_0x0ca00cc0(uVar7,puVar15);
                          piVar22 = (int *)(iVar10 * 8 + unaff_r7[6]);
                          iVar25 = unaff_r7[0x42];
                          *piVar22 = unaff_r7[0x41];
                          piVar22[1] = iVar25;
                          uVar13 = (uint)*(ushort *)((int)piVar6 + 0x12);
                        }
                      }
                      iVar10 = iVar10 + 1;
                    } while (iVar10 < (int)uVar13);
                    iVar25 = *unaff_r7;
                    unaff_r10 = unaff_r7[4];
                  }
                }
                goto LAB_0c98c360;
              }
              if (iVar10 == 0x7fff) goto LAB_0c98c360;
              if (*(int *)(iVar27 + iVar25) == 0x7fff) {
                if (-1 < (int)((uint)*(byte *)(piVar6 + 4) << 0x1f)) goto LAB_0c98c37a;
                goto LAB_0c98d24c;
              }
              fVar32 = (float)(longlong)(int)fVar32;
              fVar31 = (float)(longlong)(int)fVar31;
              iVar10 = (uint)(fVar30 < fVar32) << 0x1f;
              if (iVar10 < 0) {
                fVar32 = (float)(int)fVar32;
              }
              if (-1 < iVar10) {
                fVar32 = (float)(int)fVar30;
              }
              if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
                fVar31 = fVar30;
              }
              fVar31 = (float)(int)fVar31;
              if (fVar28 != *(float *)(iVar20 + 0x1c)) {
                fVar29 = (float)(longlong)(int)fVar32;
                fVar32 = (float)(longlong)(int)fVar31;
                fVar28 = fVar28 - 1.0;
                if (fVar32 == fVar29) {
                  fVar29 = fVar29 + 1.0;
                }
                *(float *)(iVar20 + 0x28) = fVar29;
                *(float *)(iVar20 + 0x24) = fVar28;
                *(float *)(iVar20 + 0x1c) = fVar28;
                *(float *)(iVar20 + 0x20) = fVar32;
                fVar31 = (float)(int)fVar30;
                FUN_0c989fe0(fVar28,fVar32,fVar28,fVar29,unaff_r7[0xb],
                             *(undefined4 *)(iVar20 + 0x30),
                             ((uint)*(byte *)(iVar20 + 0x3d) << 0x1d) >> 0x1f,
                             *(undefined4 *)(iVar20 + 0x34));
                *(float *)(iVar20 + 0x24) = *(float *)(iVar20 + 0x24) + 1.0;
                fVar32 = fVar31;
                goto LAB_0c98c360;
              }
LAB_0c98c37a:
              unaff_r7[0x12] = unaff_r7[0x14];
            }
            uVar13 = (uint)*(ushort *)(unaff_r10 + 0xb2);
            uVar23 = uVar23 + 1;
            uVar14 = uVar23 & 0xffff;
            if (uVar13 <= uVar14) {
              uVar23 = unaff_r7[0x11] + 1U & 0xffff;
              goto LAB_0c98d4bc;
            }
            fVar28 = *(float *)(iVar20 + 0x28);
          }
          uVar23 = unaff_r7[0x11];
LAB_0c98d4bc:
          if (unaff_r7[8] < unaff_r7[0x13]) {
            if (uVar23 == uVar13) goto LAB_0c98dd96;
LAB_0c98d4ca:
            uVar23 = (uint)*(ushort *)((int)piVar6 + 0x12);
            goto LAB_0c98d4ce;
          }
        }
LAB_0c98d50a:
        uVar7 = func_0x0ca00a60(unaff_r7[0x17]);
        if ((*(byte *)((int)piVar6 + 0x6a) & 7) == 0) {
          func_0x0ca00ed0(uVar7,*(undefined4 *)(iVar20 + 0x2c));
          func_0x0ca01048(uVar7,*(undefined1 *)(iVar20 + 0x3c));
        }
        else {
          if ((*(byte *)((int)piVar6 + 0x6a) & 7) == 1) {
            func_0x0ca005d8(0,(float)(longlong)*(int *)(unaff_r10 + 0x20),0,
                            (float)(longlong)*(int *)(unaff_r10 + 0x28));
          }
          else {
            func_0x0ca005d8((float)(longlong)*(int *)(unaff_r10 + 0x1c),0,
                            (float)(longlong)*(int *)(unaff_r10 + 0x24));
          }
          func_0x0ca01108(uVar7,(int)piVar6 + 0x19,*(undefined1 *)((int)piVar6 + 0x69));
          func_0x0ca008c0(uVar7,0);
        }
        func_0x0ca010a0(uVar7,unaff_r7[0xb]);
        func_0x0ca00950(uVar7);
        func_0x0ca00f50(uVar7);
        if ((((unaff_r7[8] < unaff_r7[0x13]) && ((char)piVar6[6] == '\0')) && (unaff_r7[9] != 0)) &&
           (iVar5 != 0)) {
          uVar7 = func_0x0ca00a60(unaff_r7[0x17]);
          if ((*(byte *)((int)piVar6 + 0x6a) & 7) == 0) {
            func_0x0ca00ed0(uVar7,(uint)*(uint3 *)((int)unaff_r7 + 0x1c5));
            func_0x0ca01048(uVar7,(char)unaff_r7[0x71]);
          }
          else {
            if ((*(byte *)((int)piVar6 + 0x6a) & 7) == 1) {
              func_0x0ca005d8(0,(float)(longlong)*(int *)(unaff_r10 + 0x20),0,
                              (float)(longlong)*(int *)(unaff_r10 + 0x28));
            }
            else {
              func_0x0ca005d8((float)(longlong)*(int *)(unaff_r10 + 0x1c),0,
                              (float)(longlong)*(int *)(unaff_r10 + 0x24));
            }
            func_0x0ca01108(uVar7,(int)piVar6 + 0x19,*(undefined1 *)((int)piVar6 + 0x69));
            func_0x0ca008c0(uVar7,0);
          }
          func_0x0ca010a0(uVar7,unaff_r7[0xc]);
          func_0x0ca00950(uVar7);
          func_0x0ca00f50(uVar7);
          if ((unaff_r7[0xe] == 0) || (unaff_r7[0xd] == 0)) {
            func_0x0ca01050(unaff_r7[0xb]);
            func_0x0ca01050(unaff_r7[0xc]);
          }
          else {
            uVar7 = func_0x0ca00a60(unaff_r7[0x17]);
            func_0x0ca00ed0(uVar7,unaff_r7[0x1a]);
            func_0x0ca01048(uVar7,unaff_r7[2]);
            func_0x0ca010a0(uVar7,unaff_r7[7]);
            func_0x0ca00950(uVar7);
            func_0x0ca00f50(uVar7);
            func_0x0ca01050(unaff_r7[0xb]);
            func_0x0ca01050(unaff_r7[0xc]);
LAB_0c98dd6e:
            func_0x0ca01050(unaff_r7[7]);
          }
        }
        else {
          func_0x0ca01050(unaff_r7[0xb]);
          func_0x0ca01050(unaff_r7[0xc]);
          if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) goto LAB_0c98dd6e;
        }
        if (*(short *)((int)piVar6 + 0x12) != 0) {
          iVar10 = 0;
          iVar25 = 0;
          do {
            iVar27 = piVar6[5];
            iVar25 = iVar25 + 1;
            func_0x0ca004c8(*(undefined4 *)(iVar27 + iVar10 + 0x14));
            func_0x0ca00f50(*(undefined4 *)(iVar27 + iVar10 + 0x10));
            iVar10 = iVar10 + 0x1c;
          } while (iVar25 < (int)(uint)*(ushort *)((int)piVar6 + 0x12));
        }
        func_0x0ca008d0(unaff_r7[6]);
        unaff_r7[0x6b] = unaff_r7[0x6b] + 1;
        *(int *)(iVar20 + 8) = *(int *)(iVar20 + 8) + 1;
      }
      piVar6 = (int *)func_0x0ca00330(unaff_r7[0x16],piVar6);
    } while (piVar6 != (int *)0x0);
  }
  func_0x0ca004c8(unaff_r7[0xb]);
  func_0x0ca004c8(unaff_r7[0xc]);
  if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) {
    func_0x0ca004c8(unaff_r7[7]);
  }
  puVar15 = (undefined4 *)unaff_r7[5];
  puVar21 = (undefined4 *)unaff_r7[0x15];
  uVar7 = puVar15[1];
  uVar11 = puVar15[2];
  uVar16 = puVar15[3];
  *puVar21 = *puVar15;
  puVar21[1] = uVar7;
  puVar21[2] = uVar11;
  puVar21[3] = uVar16;
  FUN_0c98b2f4(unaff_r10,unaff_r7[0x17]);
  return;
}


