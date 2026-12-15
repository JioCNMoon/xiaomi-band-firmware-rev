// FUN_0ca0a410 @ 0xca0a410  (thumb)

int FUN_0ca0a410(undefined4 *param_1,byte *param_2)

{
  char cVar1;
  undefined2 uVar2;
  longlong lVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  byte bVar19;
  uint uVar20;
  byte *pbVar21;
  ushort *puVar22;
  undefined8 uVar23;
  uint uStack_34;
  
  pcVar14 = (char *)*param_1;
  do {
    do {
      pbVar13 = param_2;
      param_2 = pbVar13 + 1;
    } while (*pbVar13 == 0x2f);
  } while (*pbVar13 == 0x5c);
  param_1[2] = 0;
  param_1[7] = 0;
  uVar8 = (uint)*pbVar13;
  pcVar10 = pcVar14;
  if (0x1f < uVar8) {
LAB_0ca0a444:
    uVar11 = 0;
    puVar18 = *(ushort **)(pcVar10 + 0x10);
    if ((int)(uVar8 << 0x18) < 0) goto LAB_0ca0a47e;
LAB_0ca0a452:
    pbVar13 = pbVar13 + 1;
    uVar16 = uVar8;
    while (0x1f < uVar16) {
      pbVar21 = pbVar13;
      if ((uVar16 == 0x2f) || (uVar16 == 0x5c)) goto LAB_0ca0a588;
      if ((uVar16 < 0x80) && (iVar6 = FUN_0ca4edf8(0x2ccf8668,uVar8 & 0xffff), iVar6 != 0)) {
        return 6;
      }
LAB_0ca0a46e:
      while( true ) {
        if (0xfe < uVar11) {
          return 6;
        }
        puVar18[uVar11] = (ushort)uVar16;
        uVar8 = (uint)*pbVar13;
        uVar11 = uVar11 + 1;
        if (-1 < (int)(uVar8 << 0x18)) goto LAB_0ca0a452;
LAB_0ca0a47e:
        if ((uVar8 & 0xe0) != 0xc0) break;
        if ((pbVar13[1] & 0xc0) != 0x80) {
          return 6;
        }
        uVar16 = pbVar13[1] & 0x3f | (uVar8 & 0x1f) << 6;
        if (0x10ff7f < uVar16 - 0x80) {
          return 6;
        }
        pbVar13 = pbVar13 + 2;
LAB_0ca0a580:
        uVar16 = uVar16 & 0xffff;
      }
      if ((uVar8 & 0xf0) == 0xe0) {
        iVar6 = 2;
        uVar8 = uVar8 & 0xf;
      }
      else {
        if ((uVar8 & 0xf8) != 0xf0) {
          return 6;
        }
        iVar6 = 3;
        uVar8 = uVar8 & 7;
      }
      if ((pbVar13[1] & 0xc0) != 0x80) {
        return 6;
      }
      uVar15 = (uint)pbVar13[2];
      if ((uVar15 & 0xc0) != 0x80) {
        return 6;
      }
      uVar16 = uVar15 & 0x3f | (pbVar13[1] & 0x3f | uVar8 << 6) << 6;
      if (iVar6 == 2) {
        if (0x10ff7f < uVar16 - 0x80) {
          return 6;
        }
        if (uVar16 - 0xd800 < 0x800) {
          return 6;
        }
        pbVar13 = pbVar13 + 3;
        goto LAB_0ca0a46e;
      }
      if ((pbVar13[3] & 0xc0) != 0x80) {
        return 6;
      }
      uVar9 = pbVar13[3] & 0x3f;
      uVar16 = uVar9 | uVar16 << 6;
      if (0x10ff7f < uVar16 - 0x80) {
        return 6;
      }
      if (uVar16 - 0xd800 < 0x800) {
        return 6;
      }
      pbVar13 = pbVar13 + 4;
      if (uVar16 < 0x10000) goto LAB_0ca0a580;
      uVar8 = uVar9 | (uVar15 & 0xf) << 6 | 0xd800dc00;
      puVar18[uVar11] = (ushort)((uVar16 - 0x10000) * 0x40 >> 0x10) & 0x3ff | 0xd800;
      uVar11 = uVar11 + 1;
      uVar16 = uVar9 | (uVar15 & 0xf) << 6 | 0xdc00;
    }
    uStack_34 = 4;
    goto LAB_0ca0a520;
  }
  *(undefined1 *)((int)param_1 + 0x4f) = 0x80;
  pbVar13 = (byte *)*param_1;
  if (*pbVar13 == 4) {
    iVar6 = 0x10000000;
  }
  else {
    iVar6 = 0x200000;
  }
  if (iVar6 == 0) {
    return 2;
  }
  uVar16 = 0;
  uVar11 = param_1[2];
  param_1[0xc] = 0;
  uVar8 = uVar11;
  if (uVar11 == 0) {
    if (2 < *pbVar13) {
      uVar8 = *(uint *)(pbVar13 + 0x38);
      *(undefined1 *)((int)param_1 + 7) = 0;
      if (uVar8 != 0) goto LAB_0ca08a36;
    }
    if (*(short *)(pbVar13 + 8) == 0) {
      return 2;
    }
    lVar3 = *(longlong *)(pbVar13 + 0x38);
  }
  else {
LAB_0ca08a36:
    if ((uint)*(ushort *)(pbVar13 + 0xc) * (uint)*(ushort *)(pbVar13 + 10) == 0) {
      pbVar21 = pbVar13;
      if (uVar8 == 1) {
        return 2;
      }
      do {
        if (*(uint *)(pbVar21 + 0x20) <= uVar8) {
          return 2;
        }
        switch(*pbVar21) {
        case 1:
          uVar11 = uVar8 + (uVar8 >> 1);
          iVar6 = FUN_0ca07b30(pbVar21,uVar16,
                               uVar11 / *(ushort *)(pbVar21 + 0xc) + *(uint *)(pbVar21 + 0x30),
                               *(int *)(pbVar21 + 0x34) +
                               (uint)CARRY4(uVar11 / *(ushort *)(pbVar21 + 0xc),
                                            *(uint *)(pbVar21 + 0x30)));
          if (iVar6 != 0) {
            return 1;
          }
          uVar15 = (uint)*(ushort *)(pbVar21 + 0xc);
          uVar16 = uVar11 + 1;
          bVar19 = pbVar21[(uVar11 - uVar15 * (uVar11 / uVar15)) + 0x60];
          iVar6 = FUN_0ca07b30(pbVar21,uVar16,uVar16 / uVar15 + *(uint *)(pbVar21 + 0x30),
                               *(int *)(pbVar21 + 0x34) +
                               (uint)CARRY4(uVar16 / uVar15,*(uint *)(pbVar21 + 0x30)));
          if (iVar6 != 0) {
            return 1;
          }
          if ((int)(uVar8 << 0x1f) < 0) {
            uVar11 = (uint)(ushort)(CONCAT11(pbVar21[(uVar16 - (uint)*(ushort *)(pbVar21 + 0xc) *
                                                               (uVar16 / *(ushort *)(pbVar21 + 0xc))
                                                     ) + 0x60],bVar19) >> 4);
          }
          else {
            uVar11 = CONCAT11(pbVar21[(uVar16 - (uint)*(ushort *)(pbVar21 + 0xc) *
                                                (uVar16 / *(ushort *)(pbVar21 + 0xc))) + 0x60],
                              bVar19) & 0xfff;
          }
          break;
        case 2:
          uVar11 = uVar8 / (*(ushort *)(pbVar21 + 0xc) >> 1);
          uVar23 = FUN_0ca07b30(pbVar21,uVar16,uVar11 + *(uint *)(pbVar21 + 0x30),
                                *(int *)(pbVar21 + 0x34) +
                                (uint)CARRY4(uVar11,*(uint *)(pbVar21 + 0x30)));
          uVar16 = (uint)((ulonglong)uVar23 >> 0x20);
          if ((int)uVar23 != 0) {
            return 1;
          }
          uVar11 = (uint)*(ushort *)
                          (pbVar21 +
                          (uVar8 * 2 -
                          (uint)*(ushort *)(pbVar21 + 0xc) *
                          ((uVar8 * 2) / (uint)*(ushort *)(pbVar21 + 0xc))) + 0x60);
          break;
        case 3:
          uVar11 = uVar8 / (*(ushort *)(pbVar21 + 0xc) >> 2);
          uVar23 = FUN_0ca07b30(pbVar21,uVar16,uVar11 + *(uint *)(pbVar21 + 0x30),
                                *(int *)(pbVar21 + 0x34) +
                                (uint)CARRY4(uVar11,*(uint *)(pbVar21 + 0x30)));
          uVar16 = (uint)((ulonglong)uVar23 >> 0x20);
          if ((int)uVar23 != 0) {
            return 1;
          }
          uVar11 = *(uint *)(pbVar21 +
                            (uVar8 * 4 -
                            (uint)*(ushort *)(pbVar21 + 0xc) *
                            ((uVar8 * 4) / (uint)*(ushort *)(pbVar21 + 0xc))) + 0x60) & 0xfffffff;
          break;
        case 4:
          iVar6 = param_1[4];
          uVar16 = param_1[5];
          cVar1 = *(char *)((int)param_1 + 7);
          if ((iVar6 == 0 && uVar16 == 0) || (param_1[2] == 0)) {
            if (cVar1 != '\0') {
              return 2;
            }
            uVar11 = (uint)*(ushort *)(pbVar21 + 0xc);
code_r0x0ca08c4a:
            if (param_1[7] == 0) {
              uVar11 = uVar8 / (uVar11 >> 2);
              uVar23 = FUN_0ca07b30(pbVar21,uVar16,uVar11 + *(uint *)(pbVar21 + 0x30),
                                    *(int *)(pbVar21 + 0x34) +
                                    (uint)CARRY4(uVar11,*(uint *)(pbVar21 + 0x30)));
              uVar16 = (uint)((ulonglong)uVar23 >> 0x20);
              if ((int)uVar23 != 0) {
                return 1;
              }
              uVar11 = *(uint *)(pbVar21 +
                                (uVar8 * 4 -
                                (uint)*(ushort *)(pbVar21 + 0xc) *
                                ((uVar8 * 4) / (uint)*(ushort *)(pbVar21 + 0xc))) + 0x60) &
                       0x7fffffff;
              break;
            }
code_r0x0ca08c4e:
            uVar11 = 0x7fffffff;
          }
          else {
            uVar15 = uVar8 - param_1[2];
            uVar2 = *(undefined2 *)(pbVar21 + 10);
            uVar11 = (uint)*(ushort *)(pbVar21 + 0xc);
            if (cVar1 == '\x02') {
              uVar23 = FUN_0ca9dd58(iVar6 + -1,uVar16 - (iVar6 == 0),uVar11,0);
              uVar23 = FUN_0ca9dd58((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar2,0);
              uVar16 = (uint)((ulonglong)uVar23 >> 0x20);
              if ((uint)uVar23 < uVar15) {
                return 2;
              }
              if (uVar15 == (uint)uVar23) goto code_r0x0ca08c4e;
            }
            else if ((cVar1 != '\x03') || ((uint)param_1[6] <= uVar15)) goto code_r0x0ca08c4a;
            uVar11 = uVar8 + 1;
            if (uVar8 == 0xfffffffe) {
              return 1;
            }
          }
          goto code_r0x0ca08b48;
        default:
          goto LAB_0ca08a72;
        }
        if (uVar11 < 2) {
          return 2;
        }
code_r0x0ca08b48:
        if (*(uint *)(pbVar13 + 0x20) <= uVar11) {
          return 2;
        }
        uVar8 = uVar11;
        pbVar21 = (byte *)*param_1;
      } while( true );
    }
    if (*(int *)(pbVar13 + 0x20) - 2U <= uVar8 - 2) {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0xd] = uVar8;
      return 2;
    }
    lVar3 = (ulonglong)(uVar8 - 2) * (ulonglong)*(ushort *)(pbVar13 + 10) +
            *(longlong *)(pbVar13 + 0x40);
    uVar11 = uVar8;
  }
  *(longlong *)(param_1 + 0xe) = lVar3;
  param_1[0xd] = uVar11;
  if (lVar3 != 0) {
    *(longlong *)(param_1 + 0xe) = lVar3;
    param_1[0x10] = pbVar13 + 0x60;
    return 0;
  }
LAB_0ca08a72:
  return 2;
LAB_0ca0a588:
  do {
    do {
      pbVar13 = pbVar21;
      bVar19 = *pbVar13;
      pbVar21 = pbVar13 + 1;
    } while (bVar19 == 0x2f);
  } while (bVar19 == 0x5c);
  uStack_34 = (uint)(bVar19 < 0x20) << 2;
LAB_0ca0a520:
  if (uVar11 == 0) {
LAB_0ca0a536:
    *puVar18 = (ushort)uVar11;
    return 6;
  }
  puVar7 = puVar18 + uVar11;
  while( true ) {
    puVar7 = puVar7 + -1;
    if ((*puVar7 != 0x20) && (*puVar7 != 0x2e)) break;
    uVar11 = uVar11 - 1;
    if (uVar11 == 0) goto LAB_0ca0a536;
  }
  puVar18[uVar11] = 0;
  puVar7 = puVar18 + uVar11;
  iVar6 = 0;
  puVar22 = puVar18;
  if (*puVar18 == 0x20) {
    do {
      iVar4 = iVar6;
      puVar22 = puVar22 + 1;
      iVar6 = iVar4 + 1;
    } while (*puVar22 == 0x20);
    uVar8 = iVar4 + 2;
LAB_0ca0a5d0:
    uStack_34 = uStack_34 | 3;
  }
  else {
    uVar8 = 1;
    if (*puVar18 == 0x2e) goto LAB_0ca0a5d0;
  }
  do {
    puVar7 = puVar7 + -1;
    if (*puVar7 == 0x2e) break;
    uVar11 = uVar11 - 1;
  } while (uVar11 != 0);
  param_1[0x12] = 0x20202020;
  param_1[0x11] = 0x20202020;
  *(undefined4 *)((int)param_1 + 0x4b) = 0x20202020;
  uVar16 = (uint)*puVar22;
  if (uVar16 == 0) {
    uVar15 = 0;
LAB_0ca0a792:
    bVar19 = (byte)uStack_34;
    if ((uStack_34 & 2) == 0) {
      bVar19 = bVar19 | (byte)((int)(uVar15 << 0x1f) >> 0x1f) & 0x10;
      if ((uVar15 & 4) != 0) {
        bVar19 = bVar19 | 8;
      }
      *(byte *)((int)param_1 + 0x4f) = bVar19;
      iVar6 = FUN_0ca0a004(param_1);
      bVar19 = *(byte *)((int)param_1 + 0x4f);
      goto joined_r0x0ca0a67c;
    }
  }
  else {
    uVar17 = 8;
    uVar15 = 0;
    uVar9 = 0;
    uVar20 = uStack_34;
    do {
      if (uVar16 == 0x20) {
LAB_0ca0a6c2:
        uStack_34 = uVar20 | 3;
      }
      else {
        uStack_34 = uVar20;
        if (uVar16 == 0x2e) {
          if (uVar11 != uVar8) goto LAB_0ca0a6c2;
LAB_0ca0a6da:
          if (uVar17 == 0xb) goto LAB_0ca0a854;
        }
        else {
          if (uVar9 < uVar17) {
            if (uVar11 == uVar8) goto LAB_0ca0a6da;
            uVar12 = uVar9;
            if (uVar16 < 0x80) {
LAB_0ca0a6f4:
              iVar6 = FUN_0ca4edf8(0x2ccf8674);
              if (iVar6 == 0) {
                if ((uVar16 - 0x41 & 0xffff) < 0x1a) {
                  uVar15 = uVar15 | 2;
                  uVar5 = (undefined1)uVar16;
                }
                else {
                  if ((uVar16 - 0x61 & 0xffff) < 0x1a) {
                    uVar16 = uVar16 - 0x20;
                    uVar15 = uVar15 | 1;
                  }
                  uVar5 = (undefined1)uVar16;
                }
              }
              else {
LAB_0ca0a710:
                uStack_34 = uStack_34 | 3;
                uVar5 = 0x5f;
              }
            }
            else {
              uStack_34 = uVar20 | 2;
              uVar16 = FUN_0ca0ec80(uVar16,0x1b5);
              if ((uVar16 & 0x80) != 0) {
                uVar16 = (uint)*(byte *)((uVar16 & 0x7f) + 0x2ce2621c);
LAB_0ca0a816:
                if (uVar16 != 0) goto LAB_0ca0a6f4;
                goto LAB_0ca0a710;
              }
              if (uVar16 < 0x100) goto LAB_0ca0a816;
              if (uVar17 - 1 <= uVar9) {
                uStack_34 = uVar20 | 3;
                uVar9 = uVar17;
                goto LAB_0ca0a6ca;
              }
              uVar12 = uVar9 + 1;
              *(char *)((int)param_1 + uVar9 + 0x44) = (char)(uVar16 >> 8);
              uVar5 = (undefined1)uVar16;
            }
            *(undefined1 *)((int)param_1 + uVar12 + 0x44) = uVar5;
            uVar9 = uVar12 + 1;
            goto LAB_0ca0a6ca;
          }
          if (uVar17 == 0xb) {
LAB_0ca0a854:
            if (*(char *)(param_1 + 0x11) == -0x1b) {
              *(undefined1 *)(param_1 + 0x11) = 5;
            }
            uStack_34 = uVar20 | 3;
            goto LAB_0ca0a652;
          }
          if ((uVar11 != uVar8) && (uStack_34 = uVar20 | 3, uVar11 < uVar8)) break;
        }
        uVar17 = 0xb;
        uVar15 = (uVar15 & 0x3f) << 2;
        uVar9 = 8;
        uVar8 = uVar11;
      }
LAB_0ca0a6ca:
      uVar16 = (uint)puVar18[uVar8];
      uVar8 = uVar8 + 1;
      uVar20 = uStack_34;
    } while (uVar16 != 0);
    bVar19 = (byte)uStack_34;
    if (*(char *)(param_1 + 0x11) == -0x1b) {
      *(undefined1 *)(param_1 + 0x11) = 5;
    }
    if (uVar17 == 8) {
      uVar8 = uVar15 << 2;
      uVar15 = uVar8 & 0xff;
      if ((uVar8 & 0xc) == 0xc) goto LAB_0ca0a664;
      goto LAB_0ca0a792;
    }
LAB_0ca0a652:
    bVar19 = (byte)uStack_34;
    if (((uVar15 & 0xc) != 0xc) && ((uVar15 & 3) != 3)) goto LAB_0ca0a792;
LAB_0ca0a664:
    bVar19 = bVar19 | 2;
  }
  *(byte *)((int)param_1 + 0x4f) = bVar19;
  iVar6 = FUN_0ca0a004(param_1);
  bVar19 = *(byte *)((int)param_1 + 0x4f);
joined_r0x0ca0a67c:
  if (iVar6 == 0) {
    if (-1 < (int)((uint)bVar19 << 0x1d)) {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 6) << 0x1b)) {
        return 5;
      }
      cVar1 = *pcVar14;
      if (cVar1 == '\x04') {
        param_1[9] = param_1[4] & 0xffffff00 | (uint)*(byte *)((int)param_1 + 7);
        param_1[8] = param_1[2];
        param_1[10] = param_1[0x14];
        FUN_0ca07874(pcVar14,param_1);
      }
      else {
        pcVar10 = pcVar14 + (param_1[0xc] -
                            (uint)*(ushort *)(pcVar14 + 0xc) *
                            ((uint)param_1[0xc] / (uint)*(ushort *)(pcVar14 + 0xc))) + 0x60;
        uVar8 = (uint)*(ushort *)(pcVar10 + 0x1a);
        if (cVar1 == '\x03') {
          pcVar10 = (char *)(uint)*(ushort *)(pcVar10 + 0x14);
        }
        if (cVar1 == '\x03') {
          uVar8 = uVar8 | (int)pcVar10 << 0x10;
        }
        param_1[2] = uVar8;
      }
      uVar8 = (uint)*pbVar13;
      pcVar10 = (char *)*param_1;
      goto LAB_0ca0a444;
    }
  }
  else if ((iVar6 == 4) && ((bVar19 & 4) == 0)) {
    iVar6 = 5;
  }
  return iVar6;
}


