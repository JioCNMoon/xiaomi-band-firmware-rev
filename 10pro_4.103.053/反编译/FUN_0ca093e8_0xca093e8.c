// FUN_0ca093e8 @ 0xca093e8  (thumb)

uint FUN_0ca093e8(int *param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  undefined8 uVar18;
  
  pcVar14 = (char *)*param_1;
  if (param_2 == 0) {
    uVar15 = *(uint *)(pcVar14 + 0x18);
    pcVar17 = pcVar14;
    if ((uVar15 != 0) && (uVar7 = *(uint *)(pcVar14 + 0x20), uVar15 < uVar7)) {
      if (*(int *)(pcVar14 + 0x1c) == 0) {
        return 0;
      }
      if (*pcVar14 != '\x04') {
        uVar12 = uVar15 + 1;
        if (uVar7 <= uVar12) goto LAB_0ca09436;
        goto LAB_0ca09442;
      }
      goto LAB_0ca097b6;
    }
    if (*(int *)(pcVar14 + 0x1c) == 0) {
      return 0;
    }
    uVar7 = *(uint *)(pcVar14 + 0x20);
    if (*pcVar14 != '\x04') {
      if (uVar7 < 3) {
        return 0;
      }
      uVar12 = 2;
      uVar15 = 1;
LAB_0ca09442:
      do {
        if (*(uint *)(pcVar17 + 0x20) <= uVar12) {
          return 1;
        }
        switch(*pcVar17) {
        case '\x01':
          uVar16 = uVar12 + (uVar12 >> 1);
          iVar11 = FUN_0ca07b30(pcVar17,uVar7,
                                uVar16 / *(ushort *)(pcVar17 + 0xc) + *(uint *)(pcVar17 + 0x30),
                                *(int *)(pcVar17 + 0x34) +
                                (uint)CARRY4(uVar16 / *(ushort *)(pcVar17 + 0xc),
                                             *(uint *)(pcVar17 + 0x30)));
          if (iVar11 != 0) {
            return 0xffffffff;
          }
          uVar10 = (uint)*(ushort *)(pcVar17 + 0xc);
          uVar7 = uVar16 + 1;
          cVar1 = pcVar17[(uVar16 - uVar10 * (uVar16 / uVar10)) + 0x60];
          iVar11 = FUN_0ca07b30(pcVar17,uVar7,uVar7 / uVar10 + *(uint *)(pcVar17 + 0x30),
                                *(int *)(pcVar17 + 0x34) +
                                (uint)CARRY4(uVar7 / uVar10,*(uint *)(pcVar17 + 0x30)));
          if (iVar11 != 0) {
            return 0xffffffff;
          }
          uVar3 = CONCAT11(pcVar17[(uVar7 - (uint)*(ushort *)(pcVar17 + 0xc) *
                                            (uVar7 / *(ushort *)(pcVar17 + 0xc))) + 0x60],cVar1);
          if (-1 < (int)(uVar12 << 0x1f)) {
            uVar16 = uVar3 & 0xfff;
            if ((uVar3 & 0xfff) == 0) goto code_r0x0ca096c0;
            goto code_r0x0ca09594;
          }
          if (uVar3 >> 4 != 0) {
            if (uVar3 >> 4 == 1) {
              return 1;
            }
            goto code_r0x0ca0959a;
          }
          goto code_r0x0ca096c0;
        case '\x02':
          uVar16 = uVar12 / (*(ushort *)(pcVar17 + 0xc) >> 1);
          uVar18 = FUN_0ca07b30(pcVar17,uVar7,uVar16 + *(uint *)(pcVar17 + 0x30),
                                *(int *)(pcVar17 + 0x34) +
                                (uint)CARRY4(uVar16,*(uint *)(pcVar17 + 0x30)));
          uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 != 0) {
            return 0xffffffff;
          }
          uVar16 = (uint)*(ushort *)
                          (pcVar17 +
                          (uVar12 * 2 -
                          (uint)*(ushort *)(pcVar17 + 0xc) *
                          ((uVar12 * 2) / (uint)*(ushort *)(pcVar17 + 0xc))) + 0x60);
          break;
        case '\x03':
          uVar16 = uVar12 / (*(ushort *)(pcVar17 + 0xc) >> 2);
          uVar18 = FUN_0ca07b30(pcVar17,uVar7,uVar16 + *(uint *)(pcVar17 + 0x30),
                                *(int *)(pcVar17 + 0x34) +
                                (uint)CARRY4(uVar16,*(uint *)(pcVar17 + 0x30)));
          uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 != 0) {
            return 0xffffffff;
          }
          uVar16 = *(uint *)(pcVar17 +
                            (uVar12 * 4 -
                            (uint)*(ushort *)(pcVar17 + 0xc) *
                            ((uVar12 * 4) / (uint)*(ushort *)(pcVar17 + 0xc))) + 0x60) & 0xfffffff;
          break;
        case '\x04':
          iVar11 = param_1[4];
          uVar7 = param_1[5];
          cVar1 = *(char *)((int)param_1 + 7);
          if ((iVar11 == 0 && uVar7 == 0) || (param_1[2] == 0)) {
            if (cVar1 != '\0') {
              return 1;
            }
            uVar16 = (uint)*(ushort *)(pcVar17 + 0xc);
code_r0x0ca0967e:
            if (param_1[7] == 0) {
              uVar16 = uVar12 / (uVar16 >> 2);
              uVar18 = FUN_0ca07b30(pcVar17,uVar7,uVar16 + *(uint *)(pcVar17 + 0x30),
                                    *(int *)(pcVar17 + 0x34) +
                                    (uint)CARRY4(uVar16,*(uint *)(pcVar17 + 0x30)));
              uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
              if ((int)uVar18 != 0) {
                return 0xffffffff;
              }
              uVar16 = *(uint *)(pcVar17 +
                                (uVar12 * 4 -
                                (uint)*(ushort *)(pcVar17 + 0xc) *
                                ((uVar12 * 4) / (uint)*(ushort *)(pcVar17 + 0xc))) + 0x60) &
                       0x7fffffff;
              break;
            }
          }
          else {
            uVar10 = uVar12 - param_1[2];
            uVar2 = *(undefined2 *)(pcVar17 + 10);
            uVar16 = (uint)*(ushort *)(pcVar17 + 0xc);
            if (cVar1 == '\x02') {
              uVar18 = FUN_0ca9dd58(iVar11 + -1,uVar7 - (iVar11 == 0),uVar16,0);
              uVar18 = FUN_0ca9dd58((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar2,0);
              uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
              uVar16 = (uint)uVar18;
              if (uVar16 <= uVar10 && uVar10 != uVar16) {
                return 1;
              }
              if (uVar10 == uVar16) goto code_r0x0ca0959a;
            }
            else if ((cVar1 != '\x03') || ((uint)param_1[6] <= uVar10)) goto code_r0x0ca0967e;
            if (uVar12 == 0xfffffffe) {
              return 0xffffffff;
            }
          }
          goto code_r0x0ca0959a;
        default:
          goto LAB_0ca0944a;
        }
        if (uVar16 == 0) {
code_r0x0ca096c0:
          uVar10 = *(uint *)(pcVar14 + 0x20);
          uVar16 = uVar12;
          goto code_r0x0ca094ae;
        }
code_r0x0ca09594:
        if (uVar16 == 1) {
          return 1;
        }
code_r0x0ca0959a:
        if (uVar15 == uVar12) {
          return 0;
        }
        uVar12 = uVar12 + 1;
        if (uVar12 < *(uint *)(pcVar14 + 0x20)) {
LAB_0ca095aa:
          pcVar17 = (char *)*param_1;
        }
        else {
LAB_0ca09436:
          if (uVar15 == 1) {
            return 0;
          }
LAB_0ca0943c:
          uVar12 = 2;
          pcVar17 = (char *)*param_1;
        }
      } while( true );
    }
    uVar15 = 1;
    pbVar8 = *(byte **)(pcVar14 + 0x54);
    uVar7 = uVar7 - 2;
  }
  else {
    uVar15 = FUN_0ca07d14();
    if (uVar15 < 2) {
      return 1;
    }
    if (uVar15 == 0xffffffff) {
      return 0xffffffff;
    }
    uVar7 = *(uint *)(pcVar14 + 0x20);
    if (uVar15 < uVar7) {
      return uVar15;
    }
    if (*(int *)(pcVar14 + 0x1c) == 0) {
      return 0;
    }
    uVar15 = param_2;
    if (*pcVar14 != '\x04') {
      uVar12 = param_2 + 1;
      uVar16 = uVar12;
      if (uVar7 <= uVar12) {
        uVar16 = 2;
      }
      uVar18 = FUN_0ca07d14(param_1,uVar16);
      uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
      iVar11 = (int)uVar18;
      if (iVar11 == 1) {
        return 1;
      }
      if (iVar11 == -1) {
        return 0xffffffff;
      }
      uVar10 = *(uint *)(pcVar14 + 0x20);
      if (iVar11 == 0) {
        if (uVar16 != 0) {
code_r0x0ca094ae:
          if (uVar10 <= uVar16) {
            return 1;
          }
          iVar11 = FUN_0ca07bdc(pcVar14,uVar16,0xffffffff);
          if (iVar11 == 0) {
            if (param_2 != 0) {
              if (param_2 == 1) {
                return 1;
              }
              if (*(uint *)(pcVar14 + 0x20) <= param_2) {
                return 1;
              }
              iVar11 = FUN_0ca07bdc(pcVar14,param_2,uVar16);
              if (iVar11 != 0) goto LAB_0ca094e4;
            }
LAB_0ca0973a:
            uVar7 = *(uint *)(pcVar14 + 0x1c);
            uVar15 = uVar7;
            if (uVar7 <= *(int *)(pcVar14 + 0x20) - 2U) {
              uVar15 = uVar7 - 1;
            }
            *(uint *)(pcVar14 + 0x18) = uVar16;
            if (uVar7 <= *(int *)(pcVar14 + 0x20) - 2U) {
              *(uint *)(pcVar14 + 0x1c) = uVar15;
            }
            pcVar14[4] = pcVar14[4] | 1;
            return uVar16;
          }
LAB_0ca094e4:
          if (iVar11 == 1) {
            return 0xffffffff;
          }
          return 1;
        }
      }
      else {
        uVar15 = *(uint *)(pcVar14 + 0x18);
        if ((1 < uVar15) && (uVar15 < uVar10)) {
          uVar12 = uVar15 + 1;
          if (uVar10 <= uVar12) goto LAB_0ca0943c;
          goto LAB_0ca095aa;
        }
      }
      uVar15 = param_2;
      if (uVar10 <= uVar12) goto LAB_0ca09436;
      pcVar17 = (char *)*param_1;
      if (uVar12 < 2) {
LAB_0ca0944a:
        return 1;
      }
      goto LAB_0ca09442;
    }
LAB_0ca097b6:
    uVar7 = uVar7 - 2;
    uVar12 = uVar15 - 2;
    pbVar8 = *(byte **)(pcVar14 + 0x54);
    if (uVar12 < uVar7) {
      uVar10 = 1 << (uVar12 & 7) & 0xff;
      uVar16 = uVar12 >> 3;
      pbVar6 = pbVar8 + (uVar12 >> 3);
      goto LAB_0ca096d6;
    }
  }
  uVar16 = 0;
  uVar10 = 1;
  uVar12 = 0;
  pbVar6 = pbVar8;
LAB_0ca096d6:
  uVar13 = (uint)*pbVar6;
  uVar5 = uVar12;
LAB_0ca096da:
  uVar9 = uVar5 + 1;
  if (uVar7 <= uVar9) {
    if ((uVar10 & uVar13) == 0) goto LAB_0ca096ea;
    if (uVar12 == 0) {
      return 0;
    }
    uVar16 = 0;
    uVar9 = 0;
    pbVar6 = pbVar8;
    goto LAB_0ca0977a;
  }
  if ((uVar10 & uVar13) != 0) goto code_r0x0ca0975e;
LAB_0ca096ea:
  uVar16 = uVar5 + 2;
  if (0xfffffffc < uVar9 && uVar5 != 0xfffffffc) {
    return uVar16;
  }
  uVar7 = 1 << (uVar5 & 7);
  if ((uVar7 & pbVar8[uVar5 >> 3]) != 0) {
    return 1;
  }
  pbVar8[uVar5 >> 3] = (byte)uVar7 ^ pbVar8[uVar5 >> 3];
  pcVar14[0x50] = '\x01';
  if (param_2 == 0) {
    *(undefined1 *)((int)param_1 + 7) = 2;
    goto LAB_0ca0973a;
  }
  if (*(char *)((int)param_1 + 7) == '\x02') {
    if (uVar15 + 1 == uVar16) goto LAB_0ca0973a;
    *(undefined1 *)((int)param_1 + 7) = 3;
    param_1[6] = uVar15 - param_1[2];
  }
  iVar11 = param_1[7];
  if (param_2 + 1 != uVar16) {
    if (iVar11 == 0) {
      iVar11 = 1;
      param_1[7] = 1;
    }
    goto LAB_0ca097e0;
  }
  if (iVar11 == 0) {
    iVar11 = 2;
  }
  else {
    iVar11 = iVar11 + 1;
  }
  goto LAB_0ca09738;
  while( true ) {
    iVar11 = param_1[7] + -1;
    param_1[7] = iVar11;
    if (iVar11 == 0) break;
LAB_0ca097e0:
    uVar7 = (param_2 - iVar11) + 1;
    uVar15 = uVar16;
    if (iVar11 != 1) {
      uVar15 = (param_2 - iVar11) + 2;
    }
    if (uVar7 < 2) {
      return 1;
    }
    if (*(uint *)(*param_1 + 0x20) <= uVar7) {
      return 1;
    }
    iVar11 = FUN_0ca07bdc(*param_1,uVar7,uVar15);
    if (iVar11 != 0) goto LAB_0ca094e4;
  }
  iVar11 = 1;
LAB_0ca09738:
  param_1[7] = iVar11;
  goto LAB_0ca0973a;
code_r0x0ca0975e:
  if (uVar12 == uVar9) {
    return 0;
  }
  uVar4 = uVar10 & 0x7f;
  uVar10 = uVar4 << 1;
  uVar5 = uVar9;
  if (uVar4 == 0) {
    uVar16 = uVar16 + 1;
    pbVar6 = pbVar8 + uVar16;
LAB_0ca0977a:
    uVar13 = (uint)*pbVar6;
    uVar10 = 1;
    uVar5 = uVar9;
  }
  goto LAB_0ca096da;
}


