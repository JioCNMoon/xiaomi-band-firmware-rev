// FUN_0c0f454c @ 0xc0f454c  (thumb)

int FUN_0c0f454c(undefined4 *param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uVar6;
  undefined4 *extraout_r1;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  ushort *puVar17;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  ushort *puVar22;
  uint uStack_2c;
  
  pcVar9 = (char *)*param_1;
  do {
    do {
      pbVar14 = param_2;
      param_2 = pbVar14 + 1;
    } while (*pbVar14 == 0x2f);
  } while (*pbVar14 == 0x5c);
  param_1[2] = 0;
  param_1[7] = 0;
  uVar10 = (uint)*pbVar14;
  pcVar13 = pcVar9;
  if (uVar10 < 0x20) {
    *(undefined1 *)((int)param_1 + 0x4f) = 0x80;
    iVar4 = FUN_0c0f2b40(param_1);
    return iVar4;
  }
LAB_0c0f4588:
  uVar7 = 0;
  puVar17 = *(ushort **)(pcVar13 + 0x10);
  do {
    if ((int)(uVar10 << 0x18) < 0) {
      if ((uVar10 & 0xe0) == 0xc0) {
        if ((pbVar14[1] & 0xc0) != 0x80) {
          return 6;
        }
        uVar10 = pbVar14[1] & 0x3f | (uVar10 & 0x1f) << 6;
        if (0x10ff7f < uVar10 - 0x80) {
          return 6;
        }
        pbVar14 = pbVar14 + 2;
      }
      else {
        if ((uVar10 & 0xf0) == 0xe0) {
          iVar4 = 2;
          uVar10 = uVar10 & 0xf;
        }
        else {
          if ((uVar10 & 0xf8) != 0xf0) {
            return 6;
          }
          iVar4 = 3;
          uVar10 = uVar10 & 7;
        }
        if ((pbVar14[1] & 0xc0) != 0x80) {
          return 6;
        }
        uVar20 = (uint)pbVar14[2];
        if ((uVar20 & 0xc0) != 0x80) {
          return 6;
        }
        uVar10 = uVar20 & 0x3f | (pbVar14[1] & 0x3f | uVar10 << 6) << 6;
        if (iVar4 == 2) {
          if (0x10ff7f < uVar10 - 0x80) {
            return 6;
          }
          if (uVar10 - 0xd800 < 0x800) {
            return 6;
          }
          pbVar14 = pbVar14 + 3;
          goto LAB_0c0f45c2;
        }
        if ((pbVar14[3] & 0xc0) != 0x80) {
          return 6;
        }
        uVar11 = pbVar14[3] & 0x3f;
        uVar10 = uVar11 | uVar10 << 6;
        if (0x10ff7f < uVar10 - 0x80) {
          return 6;
        }
        if (uVar10 - 0xd800 < 0x800) {
          return 6;
        }
        pbVar14 = pbVar14 + 4;
        if (0xffff < uVar10) {
          uVar20 = (uVar10 - 0x10000) * 0x40 & 0x3ff0000 | uVar11 | (uVar20 & 0xf) << 6 | 0xd800dc00
          ;
          uVar10 = uVar20 & 0xffff;
          puVar17[uVar7] = (ushort)(uVar20 >> 0x10);
          uVar7 = uVar7 + 1;
          goto joined_r0x0c0f4672;
        }
      }
      uVar10 = uVar10 & 0xffff;
    }
    else {
      pbVar14 = pbVar14 + 1;
joined_r0x0c0f4672:
      if (uVar10 < 0x20) {
        uVar10 = 4;
        goto LAB_0c0f467a;
      }
      pbVar3 = pbVar14;
      if ((uVar10 == 0x2f) || (uVar10 == 0x5c)) break;
      if ((uVar10 < 0x80) && (iVar4 = FUN_0c130bb0(0x2cb2586c,uVar10), iVar4 != 0)) {
        return 6;
      }
    }
LAB_0c0f45c2:
    if (0xfe < uVar7) {
      return 6;
    }
    puVar17[uVar7] = (ushort)uVar10;
    uVar10 = (uint)*pbVar14;
    uVar7 = uVar7 + 1;
  } while( true );
  do {
    do {
      pbVar14 = pbVar3;
      bVar19 = *pbVar14;
      pbVar3 = pbVar14 + 1;
    } while (bVar19 == 0x2f);
  } while (bVar19 == 0x5c);
  uVar10 = (uint)(bVar19 < 0x20) << 2;
LAB_0c0f467a:
  if (uVar7 == 0) {
LAB_0c0f4690:
    *puVar17 = (ushort)uVar7;
    return 6;
  }
  puVar5 = puVar17 + uVar7;
  while( true ) {
    puVar5 = puVar5 + -1;
    if ((*puVar5 != 0x20) && (*puVar5 != 0x2e)) break;
    uVar7 = uVar7 - 1;
    if (uVar7 == 0) goto LAB_0c0f4690;
  }
  puVar17[uVar7] = 0;
  puVar5 = puVar17 + uVar7;
  iVar4 = 0;
  puVar22 = puVar17;
  if (*puVar17 == 0x20) {
    do {
      iVar8 = iVar4;
      puVar22 = puVar22 + 1;
      iVar4 = iVar8 + 1;
    } while (*puVar22 == 0x20);
    uVar20 = iVar8 + 2;
LAB_0c0f471e:
    uVar10 = uVar10 | 3;
  }
  else {
    uVar20 = 1;
    if (*puVar17 == 0x2e) goto LAB_0c0f471e;
  }
  do {
    puVar5 = puVar5 + -1;
    if (*puVar5 == 0x2e) break;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  param_1[0x12] = 0x20202020;
  param_1[0x11] = 0x20202020;
  *(undefined4 *)((int)param_1 + 0x4b) = 0x20202020;
  uVar11 = (uint)*puVar22;
  if (uVar11 == 0) {
    uVar12 = 0;
LAB_0c0f48e6:
    bVar18 = (byte)uVar10;
    bVar19 = bVar18;
    if ((uVar10 & 2) == 0) {
      bVar2 = (byte)((int)(uVar12 << 0x1f) >> 0x1f) & 0x10;
      bVar19 = bVar18 | bVar2;
      if ((uVar12 & 4) != 0) {
        bVar19 = bVar18 | bVar2 | 8;
      }
    }
  }
  else {
    uStack_2c = 8;
    uVar12 = 0;
    uVar15 = 0;
    uVar21 = uVar10;
    do {
      if (uVar11 == 0x20) {
LAB_0c0f47fe:
        uVar10 = uVar21 | 3;
      }
      else {
        uVar10 = uVar21;
        if (uVar11 == 0x2e) {
          if (uVar7 != uVar20) goto LAB_0c0f47fe;
joined_r0x0c0f4818:
          if (uStack_2c == 0xb) goto LAB_0c0f481a;
        }
        else {
          if (uVar15 < uStack_2c) {
            if (uVar7 == uVar20) goto joined_r0x0c0f4818;
            uVar16 = uVar15;
            if (uVar11 < 0x80) {
LAB_0c0f4838:
              iVar4 = FUN_0c130bb0(0x2cb25878);
              if (iVar4 == 0) {
                if ((uVar11 - 0x41 & 0xffff) < 0x1a) {
                  uVar12 = uVar12 | 2;
                  uVar6 = (undefined1)uVar11;
                }
                else {
                  if ((uVar11 - 0x61 & 0xffff) < 0x1a) {
                    uVar11 = uVar11 - 0x20;
                    uVar12 = uVar12 | 1;
                  }
                  uVar6 = (undefined1)uVar11;
                }
              }
              else {
LAB_0c0f4850:
                uVar6 = 0x5f;
                uVar10 = uVar10 | 3;
              }
            }
            else {
              uVar10 = uVar21 | 2;
              uVar11 = FUN_0c0f8b28(uVar11,0x1b5);
              if ((uVar11 & 0x80) != 0) {
                uVar11 = (uint)*(byte *)((uVar11 & 0x7f) + 0x2ccbee54);
LAB_0c0f4934:
                if (uVar11 != 0) goto LAB_0c0f4838;
                goto LAB_0c0f4850;
              }
              if (uVar11 < 0x100) goto LAB_0c0f4934;
              if (uStack_2c - 1 <= uVar15) {
                uVar10 = uVar21 | 3;
                uVar15 = uStack_2c;
                goto LAB_0c0f4802;
              }
              uVar16 = uVar15 + 1;
              *(char *)((int)param_1 + uVar15 + 0x44) = (char)(uVar11 >> 8);
              uVar6 = (undefined1)uVar11;
            }
            *(undefined1 *)((int)param_1 + uVar16 + 0x44) = uVar6;
            uVar15 = uVar16 + 1;
            goto LAB_0c0f4802;
          }
          if (uStack_2c == 0xb) {
LAB_0c0f481a:
            if (*(char *)(param_1 + 0x11) == -0x1b) {
              *(undefined1 *)(param_1 + 0x11) = 5;
            }
            uVar10 = uVar21 | 3;
            goto LAB_0c0f4796;
          }
          if ((uVar7 != uVar20) && (uVar10 = uVar21 | 3, uVar7 < uVar20)) break;
        }
        uVar12 = (uVar12 & 0x3f) << 2;
        uStack_2c = 0xb;
        uVar15 = 8;
        uVar20 = uVar7;
      }
LAB_0c0f4802:
      uVar11 = (uint)puVar17[uVar20];
      uVar20 = uVar20 + 1;
      uVar21 = uVar10;
    } while (uVar11 != 0);
    bVar19 = (byte)uVar10;
    if (*(char *)(param_1 + 0x11) == -0x1b) {
      *(undefined1 *)(param_1 + 0x11) = 5;
    }
    if (uStack_2c == 8) {
      uVar7 = uVar12 << 2;
      uVar12 = uVar7 & 0xff;
      if ((uVar7 & 0xc) != 0xc) goto LAB_0c0f48e6;
    }
    else {
LAB_0c0f4796:
      bVar19 = (byte)uVar10;
      if (((uVar12 & 0xc) != 0xc) && ((uVar12 & 3) != 3)) goto LAB_0c0f48e6;
    }
    bVar19 = bVar19 | 2;
  }
  *(byte *)((int)param_1 + 0x4f) = bVar19;
  iVar4 = FUN_0c0f4140(param_1);
  if (iVar4 == 0) {
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x4f) << 0x1d)) {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 6) << 0x1b)) {
        return 5;
      }
      cVar1 = *pcVar9;
      if (cVar1 == '\x04') {
        param_1[9] = param_1[4] & 0xffffff00 | (uint)*(byte *)((int)param_1 + 7);
        param_1[8] = param_1[2];
        param_1[10] = param_1[0x14];
        FUN_0c0f1a20(pcVar9);
        param_1 = extraout_r1;
      }
      else {
        pcVar13 = pcVar9 + (param_1[0xc] -
                           (uint)*(ushort *)(pcVar9 + 0xc) *
                           ((uint)param_1[0xc] / (uint)*(ushort *)(pcVar9 + 0xc))) + 0x60;
        uVar10 = (uint)*(ushort *)(pcVar13 + 0x1a);
        if (cVar1 == '\x03') {
          pcVar13 = (char *)(uint)*(ushort *)(pcVar13 + 0x14);
        }
        if (cVar1 == '\x03') {
          uVar10 = uVar10 | (int)pcVar13 << 0x10;
        }
        param_1[2] = uVar10;
      }
      uVar10 = (uint)*pbVar14;
      pcVar13 = (char *)*param_1;
      goto LAB_0c0f4588;
    }
  }
  else if ((iVar4 == 4) && ((*(byte *)((int)param_1 + 0x4f) & 4) == 0)) {
    iVar4 = 5;
  }
  return iVar4;
}


