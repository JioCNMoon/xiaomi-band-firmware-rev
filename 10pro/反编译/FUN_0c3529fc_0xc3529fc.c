// FUN_0c3529fc @ 0xc3529fc  (thumb)

void FUN_0c3529fc(undefined4 param_1,uint param_2,uint *param_3,uint param_4)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  uint unaff_r4;
  int iVar9;
  uint unaff_r5;
  char *unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int unaff_r11;
  uint in_r12;
  uint uVar13;
  uint uVar14;
  char in_ZR;
  float fVar15;
  undefined8 unaff_d8;
  
code_r0x0c3529fc:
  if (in_ZR == '\0') {
    if (unaff_r4 < in_r12) {
      uVar14 = param_3[1];
      uVar11 = *param_3;
      if (uVar14 < uVar11) {
        if ((uVar14 < param_2) && (uVar14 = uVar11, param_2 <= uVar11)) {
          uVar14 = param_2;
        }
      }
      else if (((param_2 < uVar14) && (uVar14 != uVar11)) && (uVar14 = uVar11, uVar11 < param_2)) {
        uVar14 = param_2;
      }
LAB_0c352a1e:
      uVar4 = unaff_r7[8];
      param_3[2] = param_3[2] + uVar14;
      if (uVar4 < uVar14) {
        *(short *)((int)param_3 + 0xe) = *(short *)((int)param_3 + 0xe) + 1;
      }
      if ((uint)*(ushort *)((int)param_3 + 0x12) < uVar14 >> 8) {
        *(short *)(param_3 + 4) = (short)param_3[4] + 1;
      }
      uVar14 = unaff_r7[10];
      uVar3 = (short)unaff_r4 + 1;
      *(ushort *)(param_3 + 3) = uVar3;
      param_3[1] = uVar11;
      *param_3 = uVar14;
      unaff_r4 = (uint)uVar3;
    }
  }
  else {
    *(undefined1 *)(param_3 + 2) = 0;
    *(undefined1 *)((int)param_3 + 9) = 0;
    *(undefined1 *)((int)param_3 + 10) = 0;
    *(undefined1 *)((int)param_3 + 0xb) = 0;
    param_3[1] = param_2;
    *param_3 = param_2;
    *(undefined4 *)unaff_r7[6] = 0;
    if ((uint)unaff_r7[9] < in_r12) {
      uVar11 = unaff_r7[10];
      uVar14 = uVar11;
      goto LAB_0c352a1e;
    }
    unaff_r4 = (uint)(ushort)param_3[3];
  }
  if (in_r12 != unaff_r4) goto LAB_0c3529cc;
  iVar9 = unaff_r7[5];
  iVar12 = unaff_r7[6];
  iVar5 = unaff_r7[4] * 8 + iVar9 * 7;
  uVar10 = unaff_r7[2];
  uVar11 = unaff_r7[3];
  uVar14 = *(uint *)(iVar5 + 0x20107e4c) / uVar11;
  uVar7 = (uint)*(ushort *)(iVar5 + 0x20107e54);
  uVar13 = (uint)*(byte *)(iVar12 + 8);
  uVar4 = uVar11 >> 3;
  if (uVar11 >> 3 < (uint)*(ushort *)(iVar5 + 0x20107e52)) {
    if (uVar13 == 0) {
      if (((uVar4 <= uVar7) || (uVar10 <= uVar14)) || (unaff_r7[7] == 0)) goto LAB_0c352bbe;
      uVar11 = 1;
    }
    else {
      uVar11 = uVar13 - 1 & 0xff;
      if (((uVar7 < uVar4) && (uVar14 < uVar10)) && (uVar13 < (uint)unaff_r7[7])) goto LAB_0c352aa6;
    }
  }
  else {
    if (((uVar4 <= uVar7) || (uVar10 <= uVar14)) || ((uint)unaff_r7[7] <= uVar13))
    goto LAB_0c352bbe;
LAB_0c352aa6:
    uVar11 = uVar13 + 1 & 0xff;
    if (uVar11 == 0xff) goto LAB_0c352bbe;
  }
  uVar14 = unaff_r7[0xb];
  gateball((unaff_r5 & 3) + 5,uVar14,uVar11);
  cVar2 = *unaff_r6;
  *(char *)(iVar12 + 8) = (char)uVar11;
  if ((cVar2 == '\0') || (uVar14 != (byte)unaff_r6[2] >> 2)) {
    if ((unaff_r6[0xc] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0xe] >> 2))) {
      if ((unaff_r6[0x18] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x1a] >> 2))) {
        if ((unaff_r6[0x24] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x26] >> 2))) {
          if ((unaff_r6[0x30] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x32] >> 2))) {
            if ((unaff_r6[0x3c] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x3e] >> 2))) {
              if ((unaff_r6[0x48] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x4a] >> 2)))
              {
                uVar14 = (uint)(byte)unaff_r6[0x54];
                if (uVar14 != 0) {
                  if (unaff_r7[0xb] == (uint)((byte)unaff_r6[0x56] >> 2)) {
                    uVar14 = 7;
                  }
                  else {
                    uVar14 = 0;
                  }
                }
              }
              else {
                uVar14 = 6;
              }
            }
            else {
              uVar14 = 5;
            }
          }
          else {
            uVar14 = 4;
          }
        }
        else {
          uVar14 = 3;
        }
      }
      else {
        uVar14 = 2;
      }
    }
    else {
      uVar14 = 1;
    }
  }
  else {
    uVar14 = 0;
  }
  if (uVar11 < 0xc) {
    fVar15 = ((float)*(ushort *)(uVar11 * 2 + 0x2cd0b300) *
             (float)((uint)(unaff_r6[uVar14 * 0xc + 1] == '\0') * (int)((ulonglong)unaff_d8 >> 0x20)
                    + (uint)(unaff_r6[uVar14 * 0xc + 1] != '\0') * (int)unaff_d8)) /
             (float)*(ushort *)((uVar11 + 1) * 2 + 0x2cd0b300);
    uVar6 = (undefined2)((uint)(0.0 < fVar15) * (int)fVar15 + 0x800000 >> 8);
  }
  else {
    uVar6 = 0xffff;
  }
  iVar8 = unaff_r7[0xb];
  iVar5 = *unaff_r7;
  *(undefined2 *)(unaff_r7[4] * 8 + iVar9 * 7 + 0x20107e56) = uVar6;
  *(char *)((unaff_r5 & 3) + iVar8 * 4 + iVar5 + 0x20) = (char)uVar11;
LAB_0c352bbe:
  iVar5 = unaff_r7[4] * 8 + iVar9 * 7;
  *(undefined1 *)(iVar5 + 0x20107e50) = 0;
  *(undefined1 *)(iVar5 + 0x20107e51) = 0;
  do {
    do {
      do {
        iVar9 = iVar9 + 1;
        if (iVar9 == 0x20) {
          return;
        }
        iVar5 = iVar12 + 0x17;
        unaff_r5 = (uint)*(byte *)(iVar12 + 0x1e);
        cVar2 = *unaff_r6;
        uVar14 = (uint)(*(byte *)(iVar12 + 0x1e) >> 2);
        unaff_r7[0xb] = uVar14;
        if ((cVar2 == '\0') || (uVar14 != (byte)unaff_r6[2] >> 2)) {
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
                      uVar14 = (uint)(byte)unaff_r6[0x54];
                      if (uVar14 != 0) {
                        if (unaff_r7[0xb] == (uint)((byte)unaff_r6[0x56] >> 2)) {
                          uVar14 = 7;
                        }
                        else {
                          uVar14 = 0;
                        }
                      }
                    }
                    else {
                      uVar14 = 6;
                    }
                  }
                  else {
                    uVar14 = 5;
                  }
                }
                else {
                  uVar14 = 4;
                }
              }
              else {
                uVar14 = 3;
              }
            }
            else {
              uVar14 = 2;
            }
          }
          else {
            uVar14 = 1;
          }
        }
        else {
          uVar14 = 0;
        }
        uVar3 = *(ushort *)(uVar14 * 0x1e + 0x2010814c);
        uVar11 = (uint)uVar3;
        cVar2 = unaff_r6[uVar14 * 0xc + 1];
        iVar8 = 0xeccccd;
        if (cVar2 != '\0') {
          iVar8 = 0xf33333;
        }
        unaff_r7[7] = (uint)(byte)unaff_r6[uVar14 * 0xc + 5];
        unaff_r7[8] = iVar8;
        pcVar1 = (char *)(iVar12 + 0x1d);
        if (cVar2 != '\0') {
          iVar8 = 0xc00000;
        }
        else {
          iVar8 = 0x933333;
        }
        iVar12 = iVar5;
      } while (*pcVar1 == '\0');
      uVar14 = (uint)((ulonglong)uVar3 * 0x19999999a >> 0x20);
      in_r12 = uVar11 + (uVar14 >> 2) & 0xffff;
      unaff_r7[9] = uVar14 >> 2;
      if (200 < (int)(in_r12 - (uVar14 >> 2))) {
        uVar11 = 200;
        unaff_r7[9] = in_r12 - 200 & 0xffff;
      }
      unaff_r8 = unaff_r7[1];
    } while (unaff_r8 == 0);
    param_3 = (uint *)(iVar9 * 0x17 + 0x20107e44);
    unaff_r7[3] = uVar11;
    unaff_r7[4] = iVar9 * 2;
    param_4 = 0;
    unaff_r7[5] = iVar9;
    unaff_r7[6] = iVar5;
    unaff_r7[2] = iVar8;
    do {
      if (unaff_r5 == *(byte *)(unaff_r11 + param_4) >> 3) {
        iVar5 = unaff_r11 + param_4;
        param_2 = (uint)*(byte *)(iVar5 + 2) << 8 | (uint)*(byte *)(iVar5 + 1) << 0x10 |
                  (uint)*(byte *)(iVar5 + 3);
        unaff_r7[10] = param_2;
        unaff_r4 = (uint)(ushort)param_3[3];
        in_ZR = unaff_r4 == unaff_r7[9];
        goto code_r0x0c3529fc;
      }
LAB_0c3529cc:
      param_4 = param_4 + 4 & 0xffff;
    } while (param_4 < unaff_r8);
    iVar9 = unaff_r7[5];
    iVar12 = unaff_r7[6];
  } while( true );
}


