// FUN_0c352964 @ 0xc352964  (thumb)

void FUN_0c352964(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint unaff_r5;
  char *unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint uVar13;
  int unaff_r11;
  uint in_r12;
  uint uVar14;
  float fVar15;
  undefined8 unaff_d8;
  
  do {
    unaff_r7[9] = param_3;
    if (200 < param_4) {
      param_2 = 200;
      unaff_r7[9] = in_r12 - 200 & 0xffff;
    }
    uVar3 = unaff_r7[1];
    if (uVar3 != 0) {
      iVar5 = unaff_r4 * 0x17;
      puVar7 = (uint *)(iVar5 + 0x20107e44);
      unaff_r7[3] = param_2;
      unaff_r7[4] = unaff_r4 << 1;
      uVar8 = 0;
      unaff_r7[5] = unaff_r4;
      unaff_r7[6] = unaff_r10;
      unaff_r7[2] = unaff_r9;
      do {
        if (unaff_r5 == *(byte *)(unaff_r11 + uVar8) >> 3) {
          iVar10 = unaff_r11 + uVar8;
          uVar4 = (uint)*(byte *)(iVar10 + 2) << 8 | (uint)*(byte *)(iVar10 + 1) << 0x10 |
                  (uint)*(byte *)(iVar10 + 3);
          unaff_r7[10] = uVar4;
          uVar2 = *(ushort *)(iVar5 + 0x20107e50);
          uVar11 = (uint)uVar2;
          if (uVar11 == unaff_r7[9]) {
            *(undefined1 *)(iVar5 + 0x20107e4c) = 0;
            *(undefined1 *)(iVar5 + 0x20107e4d) = 0;
            *(undefined1 *)(iVar5 + 0x20107e4e) = 0;
            *(undefined1 *)(iVar5 + 0x20107e4f) = 0;
            *(uint *)(iVar5 + 0x20107e48) = uVar4;
            *puVar7 = uVar4;
            *(undefined4 *)unaff_r7[6] = 0;
            if ((uint)unaff_r7[9] < in_r12) {
              uVar13 = unaff_r7[10];
              uVar11 = uVar13;
              goto LAB_0c352a1e;
            }
            uVar11 = (uint)*(ushort *)(iVar5 + 0x20107e50);
          }
          else if (uVar11 < in_r12) {
            uVar11 = *(uint *)(iVar5 + 0x20107e48);
            uVar13 = *puVar7;
            if (uVar11 < uVar13) {
              if ((uVar11 < uVar4) && (uVar11 = uVar13, uVar4 <= uVar13)) {
                uVar11 = uVar4;
              }
            }
            else if (((uVar4 < uVar11) && (uVar11 != uVar13)) && (uVar11 = uVar13, uVar13 < uVar4))
            {
              uVar11 = uVar4;
            }
LAB_0c352a1e:
            uVar4 = unaff_r7[8];
            *(uint *)(iVar5 + 0x20107e4c) = *(int *)(iVar5 + 0x20107e4c) + uVar11;
            if (uVar4 < uVar11) {
              *(short *)(iVar5 + 0x20107e52) = *(short *)(iVar5 + 0x20107e52) + 1;
            }
            if ((uint)*(ushort *)(iVar5 + 0x20107e56) < uVar11 >> 8) {
              *(short *)(iVar5 + 0x20107e54) = *(short *)(iVar5 + 0x20107e54) + 1;
            }
            uVar4 = unaff_r7[10];
            uVar2 = uVar2 + 1;
            *(ushort *)(iVar5 + 0x20107e50) = uVar2;
            *(uint *)(iVar5 + 0x20107e48) = uVar13;
            *puVar7 = uVar4;
            uVar11 = (uint)uVar2;
          }
          if (in_r12 == uVar11) {
            iVar12 = unaff_r7[5];
            iVar10 = unaff_r7[6];
            iVar5 = unaff_r7[4] * 8 + iVar12 * 7;
            uVar13 = unaff_r7[2];
            uVar8 = unaff_r7[3];
            uVar3 = *(uint *)(iVar5 + 0x20107e4c) / uVar8;
            uVar11 = (uint)*(ushort *)(iVar5 + 0x20107e54);
            uVar14 = (uint)*(byte *)(iVar10 + 8);
            uVar4 = uVar8 >> 3;
            if (uVar8 >> 3 < (uint)*(ushort *)(iVar5 + 0x20107e52)) {
              if (uVar14 == 0) {
                if (((uVar4 <= uVar11) || (uVar13 <= uVar3)) || (unaff_r7[7] == 0))
                goto LAB_0c352bbe;
                uVar8 = 1;
              }
              else {
                uVar8 = uVar14 - 1 & 0xff;
                if (((uVar11 < uVar4) && (uVar3 < uVar13)) && (uVar14 < (uint)unaff_r7[7]))
                goto LAB_0c352aa6;
              }
            }
            else {
              if (((uVar4 <= uVar11) || (uVar13 <= uVar3)) || ((uint)unaff_r7[7] <= uVar14))
              goto LAB_0c352bbe;
LAB_0c352aa6:
              uVar8 = uVar14 + 1 & 0xff;
              if (uVar8 == 0xff) goto LAB_0c352bbe;
            }
            uVar3 = unaff_r7[0xb];
            gateball((unaff_r5 & 3) + 5,uVar3,uVar8);
            cVar1 = *unaff_r6;
            *(char *)(iVar10 + 8) = (char)uVar8;
            if ((cVar1 == '\0') || (uVar3 != (byte)unaff_r6[2] >> 2)) {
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
                          uVar3 = (uint)(byte)unaff_r6[0x54];
                          if (uVar3 != 0) {
                            if (unaff_r7[0xb] == (uint)((byte)unaff_r6[0x56] >> 2)) {
                              uVar3 = 7;
                            }
                            else {
                              uVar3 = 0;
                            }
                          }
                        }
                        else {
                          uVar3 = 6;
                        }
                      }
                      else {
                        uVar3 = 5;
                      }
                    }
                    else {
                      uVar3 = 4;
                    }
                  }
                  else {
                    uVar3 = 3;
                  }
                }
                else {
                  uVar3 = 2;
                }
              }
              else {
                uVar3 = 1;
              }
            }
            else {
              uVar3 = 0;
            }
            if (uVar8 < 0xc) {
              fVar15 = ((float)*(ushort *)(uVar8 * 2 + 0x2cd0b300) *
                       (float)((uint)(unaff_r6[uVar3 * 0xc + 1] == '\0') *
                               (int)((ulonglong)unaff_d8 >> 0x20) +
                              (uint)(unaff_r6[uVar3 * 0xc + 1] != '\0') * (int)unaff_d8)) /
                       (float)*(ushort *)((uVar8 + 1) * 2 + 0x2cd0b300);
              uVar6 = (undefined2)((uint)(0.0 < fVar15) * (int)fVar15 + 0x800000 >> 8);
            }
            else {
              uVar6 = 0xffff;
            }
            iVar9 = unaff_r7[0xb];
            iVar5 = *unaff_r7;
            *(undefined2 *)(unaff_r7[4] * 8 + iVar12 * 7 + 0x20107e56) = uVar6;
            *(char *)((unaff_r5 & 3) + iVar9 * 4 + iVar5 + 0x20) = (char)uVar8;
LAB_0c352bbe:
            iVar5 = unaff_r7[4] * 8 + iVar12 * 7;
            unaff_r4 = iVar12 + 1;
            *(undefined1 *)(iVar5 + 0x20107e50) = 0;
            *(undefined1 *)(iVar5 + 0x20107e51) = 0;
            if (unaff_r4 != 0x20) goto LAB_0c352878;
            return;
          }
        }
        uVar8 = uVar8 + 4 & 0xffff;
      } while (uVar8 < uVar3);
      unaff_r4 = unaff_r7[5];
      unaff_r10 = unaff_r7[6];
    }
    do {
      unaff_r4 = unaff_r4 + 1;
      iVar10 = unaff_r10;
      if (unaff_r4 == 0x20) {
        return;
      }
LAB_0c352878:
      unaff_r10 = iVar10 + 0x17;
      unaff_r5 = (uint)*(byte *)(iVar10 + 0x1e);
      cVar1 = *unaff_r6;
      uVar3 = (uint)(*(byte *)(iVar10 + 0x1e) >> 2);
      unaff_r7[0xb] = uVar3;
      if ((cVar1 == '\0') || (uVar3 != (byte)unaff_r6[2] >> 2)) {
        if ((unaff_r6[0xc] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0xe] >> 2))) {
          if ((unaff_r6[0x18] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x1a] >> 2))) {
            if ((unaff_r6[0x24] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x26] >> 2))) {
              if ((unaff_r6[0x30] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x32] >> 2)))
              {
                if ((unaff_r6[0x3c] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x3e] >> 2))
                   ) {
                  if ((unaff_r6[0x48] == '\0') ||
                     (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x4a] >> 2))) {
                    uVar3 = (uint)(byte)unaff_r6[0x54];
                    if (uVar3 != 0) {
                      if (unaff_r7[0xb] == (uint)((byte)unaff_r6[0x56] >> 2)) {
                        uVar3 = 7;
                      }
                      else {
                        uVar3 = 0;
                      }
                    }
                  }
                  else {
                    uVar3 = 6;
                  }
                }
                else {
                  uVar3 = 5;
                }
              }
              else {
                uVar3 = 4;
              }
            }
            else {
              uVar3 = 3;
            }
          }
          else {
            uVar3 = 2;
          }
        }
        else {
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 0;
      }
      uVar2 = *(ushort *)(uVar3 * 0x1e + 0x2010814c);
      param_2 = (uint)uVar2;
      cVar1 = unaff_r6[uVar3 * 0xc + 1];
      iVar5 = 0xeccccd;
      if (cVar1 != '\0') {
        iVar5 = 0xf33333;
      }
      unaff_r7[7] = (uint)(byte)unaff_r6[uVar3 * 0xc + 5];
      unaff_r7[8] = iVar5;
      if (cVar1 != '\0') {
        unaff_r9 = 0xc00000;
      }
      else {
        unaff_r9 = 0x933333;
      }
    } while (*(char *)(iVar10 + 0x1d) == '\0');
    param_3 = (uint)((ulonglong)uVar2 * 0x19999999a >> 0x20);
    in_r12 = param_2 + (param_3 >> 2) & 0xffff;
    param_4 = in_r12 - (param_3 >> 2);
    param_3 = param_3 >> 2;
  } while( true );
}


