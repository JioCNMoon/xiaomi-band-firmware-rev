// FUN_0c352934 @ 0xc352934  (thumb)

void FUN_0c352934(int param_1,uint param_2,int param_3,uint param_4)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  uint unaff_r5;
  char *unaff_r6;
  int *unaff_r7;
  int iVar10;
  int unaff_r10;
  uint uVar11;
  int iVar12;
  int unaff_r11;
  uint uVar13;
  char in_ZR;
  float fVar14;
  undefined8 unaff_d8;
  
  do {
    if (in_ZR == '\0') {
      param_3 = param_1;
    }
    unaff_r7[7] = param_4;
    unaff_r7[8] = param_3;
    if (in_ZR == '\0') {
      iVar10 = 0xc00000;
    }
    else {
      iVar10 = 0x933333;
    }
    iVar12 = unaff_r10;
    if (*(char *)(unaff_r10 + 6) != '\0') {
      uVar6 = param_2 << 1;
      uVar13 = param_2 + uVar6 / 5 & 0xffff;
      unaff_r7[9] = uVar6 / 5;
      if (200 < (int)(uVar13 - uVar6 / 5)) {
        param_2 = 200;
        unaff_r7[9] = uVar13 - 200 & 0xffff;
      }
      uVar6 = unaff_r7[1];
      if (uVar6 != 0) {
        iVar12 = unaff_r4 * 0x17;
        puVar5 = (uint *)(iVar12 + 0x20107e44);
        unaff_r7[3] = param_2;
        unaff_r7[4] = unaff_r4 << 1;
        uVar7 = 0;
        unaff_r7[5] = unaff_r4;
        unaff_r7[6] = unaff_r10;
        unaff_r7[2] = iVar10;
        do {
          if (unaff_r5 == *(byte *)(unaff_r11 + uVar7) >> 3) {
            iVar10 = unaff_r11 + uVar7;
            uVar3 = (uint)*(byte *)(iVar10 + 2) << 8 | (uint)*(byte *)(iVar10 + 1) << 0x10 |
                    (uint)*(byte *)(iVar10 + 3);
            unaff_r7[10] = uVar3;
            uVar2 = *(ushort *)(iVar12 + 0x20107e50);
            uVar9 = (uint)uVar2;
            if (uVar9 == unaff_r7[9]) {
              *(undefined1 *)(iVar12 + 0x20107e4c) = 0;
              *(undefined1 *)(iVar12 + 0x20107e4d) = 0;
              *(undefined1 *)(iVar12 + 0x20107e4e) = 0;
              *(undefined1 *)(iVar12 + 0x20107e4f) = 0;
              *(uint *)(iVar12 + 0x20107e48) = uVar3;
              *puVar5 = uVar3;
              *(undefined4 *)unaff_r7[6] = 0;
              if ((uint)unaff_r7[9] < uVar13) {
                uVar11 = unaff_r7[10];
                uVar9 = uVar11;
                goto LAB_0c352a1e;
              }
              uVar9 = (uint)*(ushort *)(iVar12 + 0x20107e50);
            }
            else if (uVar9 < uVar13) {
              uVar9 = *(uint *)(iVar12 + 0x20107e48);
              uVar11 = *puVar5;
              if (uVar9 < uVar11) {
                if ((uVar9 < uVar3) && (uVar9 = uVar11, uVar3 <= uVar11)) {
                  uVar9 = uVar3;
                }
              }
              else if (((uVar3 < uVar9) && (uVar9 != uVar11)) && (uVar9 = uVar11, uVar11 < uVar3)) {
                uVar9 = uVar3;
              }
LAB_0c352a1e:
              uVar3 = unaff_r7[8];
              *(uint *)(iVar12 + 0x20107e4c) = *(int *)(iVar12 + 0x20107e4c) + uVar9;
              if (uVar3 < uVar9) {
                *(short *)(iVar12 + 0x20107e52) = *(short *)(iVar12 + 0x20107e52) + 1;
              }
              if ((uint)*(ushort *)(iVar12 + 0x20107e56) < uVar9 >> 8) {
                *(short *)(iVar12 + 0x20107e54) = *(short *)(iVar12 + 0x20107e54) + 1;
              }
              uVar3 = unaff_r7[10];
              uVar2 = uVar2 + 1;
              *(ushort *)(iVar12 + 0x20107e50) = uVar2;
              *(uint *)(iVar12 + 0x20107e48) = uVar11;
              *puVar5 = uVar3;
              uVar9 = (uint)uVar2;
            }
            if (uVar13 == uVar9) {
              unaff_r4 = unaff_r7[5];
              iVar12 = unaff_r7[6];
              iVar10 = unaff_r7[4] * 8 + unaff_r4 * 7;
              uVar9 = unaff_r7[2];
              uVar13 = unaff_r7[3];
              uVar6 = *(uint *)(iVar10 + 0x20107e4c) / uVar13;
              uVar3 = (uint)*(ushort *)(iVar10 + 0x20107e54);
              uVar11 = (uint)*(byte *)(iVar12 + 8);
              uVar7 = uVar13 >> 3;
              if (uVar13 >> 3 < (uint)*(ushort *)(iVar10 + 0x20107e52)) {
                if (uVar11 == 0) {
                  if (((uVar7 <= uVar3) || (uVar9 <= uVar6)) || (unaff_r7[7] == 0))
                  goto LAB_0c352bbe;
                  uVar13 = 1;
                }
                else {
                  uVar13 = uVar11 - 1 & 0xff;
                  if (((uVar3 < uVar7) && (uVar6 < uVar9)) && (uVar11 < (uint)unaff_r7[7]))
                  goto LAB_0c352aa6;
                }
LAB_0c352ab6:
                uVar6 = unaff_r7[0xb];
                gateball((unaff_r5 & 3) + 5,uVar6,uVar13);
                cVar1 = *unaff_r6;
                *(char *)(iVar12 + 8) = (char)uVar13;
                if ((cVar1 == '\0') || (uVar6 != (byte)unaff_r6[2] >> 2)) {
                  if ((unaff_r6[0xc] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0xe] >> 2))
                     ) {
                    if ((unaff_r6[0x18] == '\0') ||
                       (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x1a] >> 2))) {
                      if ((unaff_r6[0x24] == '\0') ||
                         (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x26] >> 2))) {
                        if ((unaff_r6[0x30] == '\0') ||
                           (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x32] >> 2))) {
                          if ((unaff_r6[0x3c] == '\0') ||
                             (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x3e] >> 2))) {
                            if ((unaff_r6[0x48] == '\0') ||
                               (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x4a] >> 2))) {
                              uVar6 = (uint)(byte)unaff_r6[0x54];
                              if (uVar6 != 0) {
                                if (unaff_r7[0xb] == (uint)((byte)unaff_r6[0x56] >> 2)) {
                                  uVar6 = 7;
                                }
                                else {
                                  uVar6 = 0;
                                }
                              }
                            }
                            else {
                              uVar6 = 6;
                            }
                          }
                          else {
                            uVar6 = 5;
                          }
                        }
                        else {
                          uVar6 = 4;
                        }
                      }
                      else {
                        uVar6 = 3;
                      }
                    }
                    else {
                      uVar6 = 2;
                    }
                  }
                  else {
                    uVar6 = 1;
                  }
                }
                else {
                  uVar6 = 0;
                }
                if (uVar13 < 0xc) {
                  fVar14 = ((float)*(ushort *)(uVar13 * 2 + 0x2cd0b300) *
                           (float)((uint)(unaff_r6[uVar6 * 0xc + 1] == '\0') *
                                   (int)((ulonglong)unaff_d8 >> 0x20) +
                                  (uint)(unaff_r6[uVar6 * 0xc + 1] != '\0') * (int)unaff_d8)) /
                           (float)*(ushort *)((uVar13 + 1) * 2 + 0x2cd0b300);
                  uVar4 = (undefined2)((uint)(0.0 < fVar14) * (int)fVar14 + 0x800000 >> 8);
                }
                else {
                  uVar4 = 0xffff;
                }
                iVar8 = unaff_r7[0xb];
                iVar10 = *unaff_r7;
                *(undefined2 *)(unaff_r7[4] * 8 + unaff_r4 * 7 + 0x20107e56) = uVar4;
                *(char *)((unaff_r5 & 3) + iVar8 * 4 + iVar10 + 0x20) = (char)uVar13;
              }
              else if (((uVar3 < uVar7) && (uVar6 < uVar9)) && (uVar11 < (uint)unaff_r7[7])) {
LAB_0c352aa6:
                uVar13 = uVar11 + 1 & 0xff;
                if (uVar13 != 0xff) goto LAB_0c352ab6;
              }
LAB_0c352bbe:
              iVar10 = unaff_r7[4] * 8 + unaff_r4 * 7;
              *(undefined1 *)(iVar10 + 0x20107e50) = 0;
              *(undefined1 *)(iVar10 + 0x20107e51) = 0;
              goto joined_r0x0c352bd8;
            }
          }
          uVar7 = uVar7 + 4 & 0xffff;
        } while (uVar7 < uVar6);
        unaff_r4 = unaff_r7[5];
        iVar12 = unaff_r7[6];
      }
    }
joined_r0x0c352bd8:
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 0x20) {
      return;
    }
    unaff_r10 = iVar12 + 0x17;
    unaff_r5 = (uint)*(byte *)(iVar12 + 0x1e);
    cVar1 = *unaff_r6;
    uVar6 = (uint)(*(byte *)(iVar12 + 0x1e) >> 2);
    unaff_r7[0xb] = uVar6;
    if ((cVar1 == '\0') || (uVar6 != (byte)unaff_r6[2] >> 2)) {
      if ((unaff_r6[0xc] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0xe] >> 2))) {
        if ((unaff_r6[0x18] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x1a] >> 2))) {
          if ((unaff_r6[0x24] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x26] >> 2))) {
            if ((unaff_r6[0x30] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x32] >> 2))) {
              if ((unaff_r6[0x3c] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x3e] >> 2)))
              {
                if ((unaff_r6[0x48] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x4a] >> 2))
                   ) {
                  uVar6 = (uint)(byte)unaff_r6[0x54];
                  if (uVar6 != 0) {
                    if (unaff_r7[0xb] == (uint)((byte)unaff_r6[0x56] >> 2)) {
                      uVar6 = 7;
                    }
                    else {
                      uVar6 = 0;
                    }
                  }
                }
                else {
                  uVar6 = 6;
                }
              }
              else {
                uVar6 = 5;
              }
            }
            else {
              uVar6 = 4;
            }
          }
          else {
            uVar6 = 3;
          }
        }
        else {
          uVar6 = 2;
        }
      }
      else {
        uVar6 = 1;
      }
    }
    else {
      uVar6 = 0;
    }
    param_2 = (uint)*(ushort *)(uVar6 * 0x1e + 0x2010814c);
    param_1 = 0xf33333;
    in_ZR = unaff_r6[uVar6 * 0xc + 1] == '\0';
    param_4 = (uint)(byte)unaff_r6[uVar6 * 0xc + 5];
    param_3 = 0xeccccd;
  } while( true );
}


