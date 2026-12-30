// FUN_0c352bc8 @ 0xc352bc8  (thumb)

void FUN_0c352bc8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int unaff_r4;
  char *unaff_r6;
  int *unaff_r7;
  uint uVar13;
  int unaff_r10;
  int iVar14;
  int unaff_r11;
  uint uVar15;
  float fVar16;
  undefined8 unaff_d8;
  
code_r0x0c352bc8:
  *(undefined1 *)(param_4 + param_3 + 0xc) = 0;
  *(undefined1 *)(param_4 + param_3 + 0xd) = 0;
  do {
    do {
      do {
        unaff_r4 = unaff_r4 + 1;
        if (unaff_r4 == 0x20) {
          return;
        }
        iVar14 = unaff_r10 + 0x17;
        bVar4 = *(byte *)(unaff_r10 + 0x1e);
        cVar2 = *unaff_r6;
        unaff_r7[0xb] = (uint)(bVar4 >> 2);
        if ((cVar2 == '\0') || ((uint)(bVar4 >> 2) != (uint)((byte)unaff_r6[2] >> 2))) {
          if ((unaff_r6[0xc] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0xe] >> 2))) {
            if ((unaff_r6[0x18] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x1a] >> 2))) {
              if ((unaff_r6[0x24] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x26] >> 2)))
              {
                if ((unaff_r6[0x30] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x32] >> 2))
                   ) {
                  if ((unaff_r6[0x3c] == '\0') ||
                     (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x3e] >> 2))) {
                    if ((unaff_r6[0x48] == '\0') ||
                       (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x4a] >> 2))) {
                      uVar11 = (uint)(byte)unaff_r6[0x54];
                      if (uVar11 != 0) {
                        if (unaff_r7[0xb] == (uint)((byte)unaff_r6[0x56] >> 2)) {
                          uVar11 = 7;
                        }
                        else {
                          uVar11 = 0;
                        }
                      }
                    }
                    else {
                      uVar11 = 6;
                    }
                  }
                  else {
                    uVar11 = 5;
                  }
                }
                else {
                  uVar11 = 4;
                }
              }
              else {
                uVar11 = 3;
              }
            }
            else {
              uVar11 = 2;
            }
          }
          else {
            uVar11 = 1;
          }
        }
        else {
          uVar11 = 0;
        }
        uVar3 = *(ushort *)(uVar11 * 0x1e + 0x2010814c);
        uVar6 = (uint)uVar3;
        cVar2 = unaff_r6[uVar11 * 0xc + 1];
        iVar9 = 0xeccccd;
        if (cVar2 != '\0') {
          iVar9 = 0xf33333;
        }
        unaff_r7[7] = (uint)(byte)unaff_r6[uVar11 * 0xc + 5];
        unaff_r7[8] = iVar9;
        pcVar1 = (char *)(unaff_r10 + 0x1d);
        if (cVar2 != '\0') {
          iVar9 = 0xc00000;
        }
        else {
          iVar9 = 0x933333;
        }
        unaff_r10 = iVar14;
      } while (*pcVar1 == '\0');
      uVar15 = (uint)((ulonglong)uVar3 * 0x19999999a >> 0x20);
      uVar11 = uVar6 + (uVar15 >> 2) & 0xffff;
      unaff_r7[9] = uVar15 >> 2;
      if (200 < (int)(uVar11 - (uVar15 >> 2))) {
        uVar6 = 200;
        unaff_r7[9] = uVar11 - 200 & 0xffff;
      }
      uVar15 = unaff_r7[1];
    } while (uVar15 == 0);
    iVar5 = unaff_r4 * 0x17;
    puVar10 = (uint *)(iVar5 + 0x20107e44);
    unaff_r7[3] = uVar6;
    unaff_r7[4] = unaff_r4 * 2;
    uVar6 = 0;
    unaff_r7[5] = unaff_r4;
    unaff_r7[6] = iVar14;
    unaff_r7[2] = iVar9;
    do {
      if ((uint)bVar4 == (uint)(*(byte *)(unaff_r11 + uVar6) >> 3)) {
        iVar14 = unaff_r11 + uVar6;
        uVar7 = (uint)*(byte *)(iVar14 + 2) << 8 | (uint)*(byte *)(iVar14 + 1) << 0x10 |
                (uint)*(byte *)(iVar14 + 3);
        unaff_r7[10] = uVar7;
        uVar3 = *(ushort *)(iVar5 + 0x20107e50);
        uVar12 = (uint)uVar3;
        if (uVar12 == unaff_r7[9]) {
          *(undefined1 *)(iVar5 + 0x20107e4c) = 0;
          *(undefined1 *)(iVar5 + 0x20107e4d) = 0;
          *(undefined1 *)(iVar5 + 0x20107e4e) = 0;
          *(undefined1 *)(iVar5 + 0x20107e4f) = 0;
          *(uint *)(iVar5 + 0x20107e48) = uVar7;
          *puVar10 = uVar7;
          *(undefined4 *)unaff_r7[6] = 0;
          if ((uint)unaff_r7[9] < uVar11) {
            uVar13 = unaff_r7[10];
            uVar12 = uVar13;
            goto LAB_0c352a1e;
          }
          uVar12 = (uint)*(ushort *)(iVar5 + 0x20107e50);
        }
        else if (uVar12 < uVar11) {
          uVar12 = *(uint *)(iVar5 + 0x20107e48);
          uVar13 = *puVar10;
          if (uVar12 < uVar13) {
            if ((uVar12 < uVar7) && (uVar12 = uVar13, uVar7 <= uVar13)) {
              uVar12 = uVar7;
            }
          }
          else if (((uVar7 < uVar12) && (uVar12 != uVar13)) && (uVar12 = uVar13, uVar13 < uVar7)) {
            uVar12 = uVar7;
          }
LAB_0c352a1e:
          uVar7 = unaff_r7[8];
          *(uint *)(iVar5 + 0x20107e4c) = *(int *)(iVar5 + 0x20107e4c) + uVar12;
          if (uVar7 < uVar12) {
            *(short *)(iVar5 + 0x20107e52) = *(short *)(iVar5 + 0x20107e52) + 1;
          }
          if ((uint)*(ushort *)(iVar5 + 0x20107e56) < uVar12 >> 8) {
            *(short *)(iVar5 + 0x20107e54) = *(short *)(iVar5 + 0x20107e54) + 1;
          }
          uVar7 = unaff_r7[10];
          uVar3 = uVar3 + 1;
          *(ushort *)(iVar5 + 0x20107e50) = uVar3;
          *(uint *)(iVar5 + 0x20107e48) = uVar13;
          *puVar10 = uVar7;
          uVar12 = (uint)uVar3;
        }
        if (uVar11 == uVar12) {
          unaff_r4 = unaff_r7[5];
          unaff_r10 = unaff_r7[6];
          iVar14 = unaff_r7[4] * 8 + unaff_r4 * 7;
          uVar12 = unaff_r7[2];
          uVar6 = unaff_r7[3];
          uVar11 = *(uint *)(iVar14 + 0x20107e4c) / uVar6;
          uVar7 = (uint)*(ushort *)(iVar14 + 0x20107e54);
          uVar13 = (uint)*(byte *)(unaff_r10 + 8);
          uVar15 = uVar6 >> 3;
          if (uVar6 >> 3 < (uint)*(ushort *)(iVar14 + 0x20107e52)) {
            if (uVar13 == 0) {
              if (((uVar15 <= uVar7) || (uVar12 <= uVar11)) || (unaff_r7[7] == 0))
              goto LAB_0c352bbe;
              uVar6 = 1;
            }
            else {
              uVar6 = uVar13 - 1 & 0xff;
              if (((uVar7 < uVar15) && (uVar11 < uVar12)) && (uVar13 < (uint)unaff_r7[7]))
              goto LAB_0c352aa6;
            }
LAB_0c352ab6:
            uVar15 = unaff_r7[0xb];
            uVar11 = bVar4 & 3;
            gateball(uVar11 + 5,uVar15,uVar6);
            cVar2 = *unaff_r6;
            *(char *)(unaff_r10 + 8) = (char)uVar6;
            if ((cVar2 == '\0') || (uVar15 != (byte)unaff_r6[2] >> 2)) {
              if ((unaff_r6[0xc] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0xe] >> 2))) {
                if ((unaff_r6[0x18] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x1a] >> 2))
                   ) {
                  if ((unaff_r6[0x24] == '\0') ||
                     (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x26] >> 2))) {
                    if ((unaff_r6[0x30] == '\0') ||
                       (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x32] >> 2))) {
                      if ((unaff_r6[0x3c] == '\0') ||
                         (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x3e] >> 2))) {
                        if ((unaff_r6[0x48] == '\0') ||
                           (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x4a] >> 2))) {
                          uVar15 = (uint)(byte)unaff_r6[0x54];
                          if (uVar15 != 0) {
                            if (unaff_r7[0xb] == (uint)((byte)unaff_r6[0x56] >> 2)) {
                              uVar15 = 7;
                            }
                            else {
                              uVar15 = 0;
                            }
                          }
                        }
                        else {
                          uVar15 = 6;
                        }
                      }
                      else {
                        uVar15 = 5;
                      }
                    }
                    else {
                      uVar15 = 4;
                    }
                  }
                  else {
                    uVar15 = 3;
                  }
                }
                else {
                  uVar15 = 2;
                }
              }
              else {
                uVar15 = 1;
              }
            }
            else {
              uVar15 = 0;
            }
            if (uVar6 < 0xc) {
              fVar16 = ((float)*(ushort *)(uVar6 * 2 + 0x2cd0b300) *
                       (float)((uint)(unaff_r6[uVar15 * 0xc + 1] == '\0') *
                               (int)((ulonglong)unaff_d8 >> 0x20) +
                              (uint)(unaff_r6[uVar15 * 0xc + 1] != '\0') * (int)unaff_d8)) /
                       (float)*(ushort *)((uVar6 + 1) * 2 + 0x2cd0b300);
              uVar8 = (undefined2)((uint)(0.0 < fVar16) * (int)fVar16 + 0x800000 >> 8);
            }
            else {
              uVar8 = 0xffff;
            }
            iVar9 = unaff_r7[0xb];
            iVar14 = *unaff_r7;
            *(undefined2 *)(unaff_r7[4] * 8 + unaff_r4 * 7 + 0x20107e56) = uVar8;
            *(char *)(uVar11 + iVar9 * 4 + iVar14 + 0x20) = (char)uVar6;
          }
          else if (((uVar7 < uVar15) && (uVar11 < uVar12)) && (uVar13 < (uint)unaff_r7[7])) {
LAB_0c352aa6:
            uVar6 = uVar13 + 1 & 0xff;
            if (uVar6 != 0xff) goto LAB_0c352ab6;
          }
LAB_0c352bbe:
          param_3 = 0x20107e44;
          param_4 = unaff_r7[4] * 8 + unaff_r4 * 7;
          goto code_r0x0c352bc8;
        }
      }
      uVar6 = uVar6 + 4 & 0xffff;
    } while (uVar6 < uVar15);
    unaff_r4 = unaff_r7[5];
    unaff_r10 = unaff_r7[6];
  } while( true );
}


