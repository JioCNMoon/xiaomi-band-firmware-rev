// FUN_0c352a48 @ 0xc352a48  (thumb)

void FUN_0c352a48(undefined4 param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint unaff_r4;
  int iVar11;
  uint unaff_r5;
  char *unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar12;
  uint unaff_r10;
  int iVar13;
  int unaff_r11;
  uint in_r12;
  uint uVar14;
  short in_lr;
  float fVar15;
  undefined8 unaff_d8;
  
code_r0x0c352a48:
  *(short *)(param_3 + 4) = in_lr + 1;
LAB_0c352a50:
  uVar4 = unaff_r7[10];
  uVar3 = (short)unaff_r4 + 1;
  *(ushort *)(param_3 + 3) = uVar3;
  param_3[1] = unaff_r10;
  *param_3 = uVar4;
  unaff_r4 = (uint)uVar3;
LAB_0c352a5e:
  if (in_r12 != unaff_r4) goto LAB_0c3529cc;
  iVar11 = unaff_r7[5];
  iVar13 = unaff_r7[6];
  iVar6 = unaff_r7[4] * 8 + iVar11 * 7;
  uVar12 = unaff_r7[2];
  uVar5 = unaff_r7[3];
  uVar4 = *(uint *)(iVar6 + 0x20107e4c) / uVar5;
  uVar9 = (uint)*(ushort *)(iVar6 + 0x20107e54);
  uVar14 = (uint)*(byte *)(iVar13 + 8);
  uVar8 = uVar5 >> 3;
  if (uVar5 >> 3 < (uint)*(ushort *)(iVar6 + 0x20107e52)) {
    if (uVar14 == 0) {
      if (((uVar8 <= uVar9) || (uVar12 <= uVar4)) || (unaff_r7[7] == 0)) goto LAB_0c352bbe;
      uVar5 = 1;
    }
    else {
      uVar5 = uVar14 - 1 & 0xff;
      if (((uVar9 < uVar8) && (uVar4 < uVar12)) && (uVar14 < (uint)unaff_r7[7])) goto LAB_0c352aa6;
    }
  }
  else {
    if (((uVar8 <= uVar9) || (uVar12 <= uVar4)) || ((uint)unaff_r7[7] <= uVar14)) goto LAB_0c352bbe;
LAB_0c352aa6:
    uVar5 = uVar14 + 1 & 0xff;
    if (uVar5 == 0xff) goto LAB_0c352bbe;
  }
  uVar4 = unaff_r7[0xb];
  gateball((unaff_r5 & 3) + 5,uVar4,uVar5);
  cVar2 = *unaff_r6;
  *(char *)(iVar13 + 8) = (char)uVar5;
  if ((cVar2 == '\0') || (uVar4 != (byte)unaff_r6[2] >> 2)) {
    if ((unaff_r6[0xc] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0xe] >> 2))) {
      if ((unaff_r6[0x18] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x1a] >> 2))) {
        if ((unaff_r6[0x24] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x26] >> 2))) {
          if ((unaff_r6[0x30] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x32] >> 2))) {
            if ((unaff_r6[0x3c] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x3e] >> 2))) {
              if ((unaff_r6[0x48] == '\0') || (unaff_r7[0xb] != (uint)((byte)unaff_r6[0x4a] >> 2)))
              {
                uVar4 = (uint)(byte)unaff_r6[0x54];
                if (uVar4 != 0) {
                  if (unaff_r7[0xb] == (uint)((byte)unaff_r6[0x56] >> 2)) {
                    uVar4 = 7;
                  }
                  else {
                    uVar4 = 0;
                  }
                }
              }
              else {
                uVar4 = 6;
              }
            }
            else {
              uVar4 = 5;
            }
          }
          else {
            uVar4 = 4;
          }
        }
        else {
          uVar4 = 3;
        }
      }
      else {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  if (uVar5 < 0xc) {
    fVar15 = ((float)*(ushort *)(uVar5 * 2 + 0x2cd0b300) *
             (float)((uint)(unaff_r6[uVar4 * 0xc + 1] == '\0') * (int)((ulonglong)unaff_d8 >> 0x20)
                    + (uint)(unaff_r6[uVar4 * 0xc + 1] != '\0') * (int)unaff_d8)) /
             (float)*(ushort *)((uVar5 + 1) * 2 + 0x2cd0b300);
    uVar7 = (undefined2)((uint)(0.0 < fVar15) * (int)fVar15 + 0x800000 >> 8);
  }
  else {
    uVar7 = 0xffff;
  }
  iVar10 = unaff_r7[0xb];
  iVar6 = *unaff_r7;
  *(undefined2 *)(unaff_r7[4] * 8 + iVar11 * 7 + 0x20107e56) = uVar7;
  *(char *)((unaff_r5 & 3) + iVar10 * 4 + iVar6 + 0x20) = (char)uVar5;
LAB_0c352bbe:
  iVar6 = unaff_r7[4] * 8 + iVar11 * 7;
  *(undefined1 *)(iVar6 + 0x20107e50) = 0;
  *(undefined1 *)(iVar6 + 0x20107e51) = 0;
  do {
    do {
      do {
        iVar11 = iVar11 + 1;
        if (iVar11 == 0x20) {
          return;
        }
        iVar6 = iVar13 + 0x17;
        unaff_r5 = (uint)*(byte *)(iVar13 + 0x1e);
        cVar2 = *unaff_r6;
        uVar4 = (uint)(*(byte *)(iVar13 + 0x1e) >> 2);
        unaff_r7[0xb] = uVar4;
        if ((cVar2 == '\0') || (uVar4 != (byte)unaff_r6[2] >> 2)) {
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
                      uVar4 = (uint)(byte)unaff_r6[0x54];
                      if (uVar4 != 0) {
                        if (unaff_r7[0xb] == (uint)((byte)unaff_r6[0x56] >> 2)) {
                          uVar4 = 7;
                        }
                        else {
                          uVar4 = 0;
                        }
                      }
                    }
                    else {
                      uVar4 = 6;
                    }
                  }
                  else {
                    uVar4 = 5;
                  }
                }
                else {
                  uVar4 = 4;
                }
              }
              else {
                uVar4 = 3;
              }
            }
            else {
              uVar4 = 2;
            }
          }
          else {
            uVar4 = 1;
          }
        }
        else {
          uVar4 = 0;
        }
        uVar3 = *(ushort *)(uVar4 * 0x1e + 0x2010814c);
        uVar5 = (uint)uVar3;
        cVar2 = unaff_r6[uVar4 * 0xc + 1];
        iVar10 = 0xeccccd;
        if (cVar2 != '\0') {
          iVar10 = 0xf33333;
        }
        unaff_r7[7] = (uint)(byte)unaff_r6[uVar4 * 0xc + 5];
        unaff_r7[8] = iVar10;
        pcVar1 = (char *)(iVar13 + 0x1d);
        if (cVar2 != '\0') {
          iVar10 = 0xc00000;
        }
        else {
          iVar10 = 0x933333;
        }
        iVar13 = iVar6;
      } while (*pcVar1 == '\0');
      uVar4 = (uint)((ulonglong)uVar3 * 0x19999999a >> 0x20);
      in_r12 = uVar5 + (uVar4 >> 2) & 0xffff;
      unaff_r7[9] = uVar4 >> 2;
      if (200 < (int)(in_r12 - (uVar4 >> 2))) {
        uVar5 = 200;
        unaff_r7[9] = in_r12 - 200 & 0xffff;
      }
      unaff_r8 = unaff_r7[1];
    } while (unaff_r8 == 0);
    param_3 = (uint *)(iVar11 * 0x17 + 0x20107e44);
    unaff_r7[3] = uVar5;
    unaff_r7[4] = iVar11 * 2;
    param_4 = 0;
    unaff_r7[5] = iVar11;
    unaff_r7[6] = iVar6;
    unaff_r7[2] = iVar10;
    do {
      if (unaff_r5 == *(byte *)(unaff_r11 + param_4) >> 3) {
        iVar6 = unaff_r11 + param_4;
        uVar4 = (uint)*(byte *)(iVar6 + 2) << 8 | (uint)*(byte *)(iVar6 + 1) << 0x10 |
                (uint)*(byte *)(iVar6 + 3);
        unaff_r7[10] = uVar4;
        unaff_r4 = (uint)(ushort)param_3[3];
        if (unaff_r4 == unaff_r7[9]) {
          *(undefined1 *)(param_3 + 2) = 0;
          *(undefined1 *)((int)param_3 + 9) = 0;
          *(undefined1 *)((int)param_3 + 10) = 0;
          *(undefined1 *)((int)param_3 + 0xb) = 0;
          param_3[1] = uVar4;
          *param_3 = uVar4;
          *(undefined4 *)unaff_r7[6] = 0;
          if (in_r12 <= (uint)unaff_r7[9]) {
            unaff_r4 = (uint)(ushort)param_3[3];
            goto LAB_0c352a5e;
          }
          unaff_r10 = unaff_r7[10];
          uVar5 = unaff_r10;
        }
        else {
          if (in_r12 <= unaff_r4) goto LAB_0c352a5e;
          uVar5 = param_3[1];
          unaff_r10 = *param_3;
          if (uVar5 < unaff_r10) {
            if ((uVar5 < uVar4) && (uVar5 = unaff_r10, uVar4 <= unaff_r10)) {
              uVar5 = uVar4;
            }
          }
          else if (((uVar4 < uVar5) && (uVar5 != unaff_r10)) &&
                  (uVar5 = unaff_r10, unaff_r10 < uVar4)) {
            uVar5 = uVar4;
          }
        }
        uVar4 = unaff_r7[8];
        param_3[2] = param_3[2] + uVar5;
        if (uVar4 < uVar5) {
          *(short *)((int)param_3 + 0xe) = *(short *)((int)param_3 + 0xe) + 1;
        }
        if (uVar5 >> 8 <= (uint)*(ushort *)((int)param_3 + 0x12)) goto LAB_0c352a50;
        in_lr = (short)param_3[4];
        goto code_r0x0c352a48;
      }
LAB_0c3529cc:
      param_4 = param_4 + 4 & 0xffff;
    } while (param_4 < unaff_r8);
    iVar11 = unaff_r7[5];
    iVar13 = unaff_r7[6];
  } while( true );
}


