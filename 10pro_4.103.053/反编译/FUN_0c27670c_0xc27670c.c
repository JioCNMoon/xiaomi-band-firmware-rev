// FUN_0c27670c @ 0xc27670c  (thumb)

undefined4 FUN_0c27670c(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  uint *puVar19;
  uint *puVar20;
  char *pcVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  
  iVar2 = func_0x0c5975d8(param_2);
  iVar17 = 0;
  pcVar21 = (char *)0x2cd8b0b4;
  while( true ) {
    while (iVar3 = FUN_0ca4edf8(pcVar21,0x2c), iVar3 == 0) {
      iVar3 = func_0x0c5975d8(pcVar21);
      if ((iVar2 == iVar3) &&
         (iVar4 = FUN_0ca4ed90(pcVar21,param_2,iVar2), iVar3 = iVar2, iVar4 == 0))
      goto LAB_0c276784;
      pcVar21 = pcVar21 + iVar3 + 1;
      iVar17 = iVar17 + 1;
      if (*pcVar21 == '\0') {
        return 0xfffffffe;
      }
    }
    if ((iVar2 == iVar3 - (int)pcVar21) && (iVar4 = FUN_0ca4ed90(pcVar21,param_2,iVar2), iVar4 == 0)
       ) break;
    pcVar21 = pcVar21 + (iVar3 - (int)pcVar21) + 1;
  }
LAB_0c276784:
  iVar2 = iVar17 + 0x10;
  switch(iVar17) {
  case 0x22:
    iVar3 = *param_1;
    iVar4 = param_1[1];
    iVar17 = iVar3 + 1;
    iVar2 = param_1[2];
    if ((iVar4 <= iVar17) && (iVar6 = iVar3 + 2, iVar4 < iVar6)) {
      iVar17 = (iVar4 * 3) / 2;
      if (iVar17 < iVar6) {
        iVar17 = iVar6;
      }
      iVar2 = (*(code *)param_1[4])(param_1[3],iVar2,iVar17 << 2);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      iVar3 = *param_1;
      param_1[1] = iVar17;
      param_1[2] = iVar2;
      iVar17 = iVar3 + 1;
    }
    uVar5 = 0x80;
    goto code_r0x0c276992;
  case 0x23:
    uVar5 = FUN_0c275c84(param_1,0,0x43e,1,4,3,1,3,3,1,2,3,7);
    return uVar5;
  case 0x24:
    iVar3 = *param_1;
    iVar4 = param_1[1];
    iVar17 = iVar3 + 1;
    iVar2 = param_1[2];
    if ((iVar4 <= iVar17) && (iVar6 = iVar3 + 2, iVar4 < iVar6)) {
      iVar17 = (iVar4 * 3) / 2;
      if (iVar17 < iVar6) {
        iVar17 = iVar6;
      }
      iVar2 = (*(code *)param_1[4])(param_1[3],iVar2,iVar17 << 2);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      iVar3 = *param_1;
      param_1[1] = iVar17;
      param_1[2] = iVar2;
      iVar17 = iVar3 + 1;
    }
    uVar5 = 0x110000;
code_r0x0c276992:
    *param_1 = iVar17;
    *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
    iVar2 = *param_1;
    *param_1 = iVar2 + 1;
    *(undefined4 *)(param_1[2] + iVar2 * 4) = uVar5;
    return 0;
  case 0x25:
    uVar5 = FUN_0c275c84(param_1,0,1,6,7);
    return uVar5;
  case 0x26:
    uVar5 = FUN_0c275c84(param_1,0,0xe,1,4,3,1,3,3,7);
    return uVar5;
  case 0x27:
    uVar5 = 0xe;
    goto code_r0x0c2768fa;
  case 0x28:
    uVar11 = 7;
    break;
  case 0x29:
    uVar11 = 2;
    break;
  case 0x2a:
    uVar5 = 0xf;
code_r0x0c2768fa:
    uVar5 = FUN_0c275c84(param_1,2,4,1,uVar5,5,7);
    return uVar5;
  case 0x2b:
    uVar5 = FUN_0c275c84(param_1,2,1,1,0xd,5,7);
    return uVar5;
  case 0x2c:
    uVar11 = 1;
    break;
  case 0x2d:
    uVar5 = FUN_0c275c84(param_1,0,0x3f000141,1,5,3,6,7);
    return uVar5;
  case 0x2e:
    uVar12 = 5;
    uVar5 = 0x140;
    goto code_r0x0c276842;
  case 0x2f:
    uVar5 = FUN_0c275c84(param_1,1,0x30,1,10,5,7);
    return uVar5;
  case 0x30:
    uVar5 = FUN_0c275c84(param_1,0,4,1,3,3,7);
    return uVar5;
  case 0x31:
    uVar5 = FUN_0c275c84(param_1,0,0x1000,1,1,3,7);
    return uVar5;
  case 0x32:
    uVar12 = 4;
    uVar5 = 2;
code_r0x0c276842:
    uVar5 = FUN_0c275c84(param_1,0,uVar5,1,uVar12,3,7);
    return uVar5;
  case 0x33:
    uVar5 = FUN_0c275c84(param_1,0,0x106fe,1,7,3,1,8,3,1,0x1d,1,0x1e,3,1,0xc,3,6,4,7);
    return uVar5;
  case 0x34:
    uVar5 = FUN_0c275c84(param_1,0,0x43e,1,7,3,1,0x1d,1,0x1e,3,1,0xb,3,6,4,7);
    return uVar5;
  default:
    if (0x31 < iVar2) {
      return 0xfffffffe;
    }
    pbVar7 = *(byte **)(iVar2 * 4 + 0x2cd8afec);
    pbVar18 = pbVar7 + *(ushort *)(iVar2 * 2 + 0x2cd8af88);
    if (pbVar18 <= pbVar7) {
      return 0;
    }
    bVar1 = false;
    iVar2 = 0;
    do {
      pbVar16 = pbVar7 + 1;
      uVar11 = (uint)*pbVar7;
      if (uVar11 < 0x40) {
        iVar17 = iVar2 + 1 + (uint)(*pbVar7 >> 3);
        if (!bVar1) {
          iVar3 = (uVar11 & 7) + 1 + iVar17;
          iVar2 = iVar17;
          goto LAB_0c275314;
        }
        iVar4 = *param_1;
        iVar6 = param_1[1];
        iVar8 = iVar4 + 1;
        iVar3 = param_1[2];
        if ((iVar6 <= iVar8) && (iVar23 = iVar4 + 2, iVar6 < iVar23)) {
          iVar4 = (iVar6 * 3) / 2;
          if (iVar4 < iVar23) {
            iVar4 = iVar23;
          }
          iVar3 = (*(code *)param_1[4])(param_1[3],iVar3,iVar4 << 2);
          if (iVar3 == 0) {
            return 0xffffffff;
          }
          param_1[1] = iVar4;
          param_1[2] = iVar3;
          iVar4 = *param_1;
          iVar8 = iVar4 + 1;
        }
        *param_1 = iVar8;
        *(int *)(iVar3 + iVar4 * 4) = iVar2;
        iVar3 = *param_1;
        *param_1 = iVar3 + 1;
        iVar2 = (uVar11 & 7) + 1 + iVar17;
        *(int *)(param_1[2] + iVar3 * 4) = iVar17;
        pbVar7 = pbVar16;
      }
      else {
        if (uVar11 < 0x80) {
          if (uVar11 < 0x60) {
            iVar3 = iVar2 + 1 + ((uint)pbVar7[1] | (uVar11 - 0x40) * 0x100);
            pbVar16 = pbVar7 + 2;
          }
          else {
            iVar3 = iVar2 + 1 +
                    ((*(ushort *)(pbVar7 + 1) & 0xff) << 8 | (uint)(*(ushort *)(pbVar7 + 1) >> 8) |
                    (uVar11 - 0x60) * 0x10000);
            pbVar16 = pbVar7 + 3;
          }
        }
        else {
          iVar3 = iVar2 + -0x7f + uVar11;
        }
        if (bVar1) {
LAB_0c275314:
          iVar6 = *param_1;
          iVar8 = param_1[1];
          iVar4 = iVar6 + 1;
          iVar17 = param_1[2];
          if ((iVar8 <= iVar4) && (iVar23 = iVar6 + 2, iVar8 < iVar23)) {
            iVar4 = (iVar8 * 3) / 2;
            if (iVar4 < iVar23) {
              iVar4 = iVar23;
            }
            iVar17 = (*(code *)param_1[4])(param_1[3],iVar17,iVar4 << 2);
            if (iVar17 == 0) {
              return 0xffffffff;
            }
            iVar6 = *param_1;
            param_1[1] = iVar4;
            param_1[2] = iVar17;
            iVar4 = iVar6 + 1;
          }
          *param_1 = iVar4;
          *(int *)(iVar17 + iVar6 * 4) = iVar2;
          iVar2 = *param_1;
          bVar1 = false;
          *param_1 = iVar2 + 1;
          *(int *)(param_1[2] + iVar2 * 4) = iVar3;
          pbVar7 = pbVar16;
          iVar2 = iVar3;
        }
        else {
          bVar1 = true;
          pbVar7 = pbVar16;
          iVar2 = iVar3;
        }
      }
      if (pbVar18 <= pbVar7) {
        return 0;
      }
    } while( true );
  }
  if (uVar11 == 0) {
    return 0;
  }
  uVar9 = uVar11 & 1;
  if (uVar9 == 0) {
    uVar22 = 0;
  }
  else {
    uVar22 = 0x2bf5;
  }
  if ((int)(uVar11 << 0x1e) < 0) {
    uVar22 = uVar22 | 0x147a;
  }
  if ((int)(uVar11 << 0x1d) < 0) {
    uVar22 = uVar22 | 0x5fc;
  }
  uVar11 = uVar11 & 6;
  puVar19 = (uint *)0x2cd936b8;
  do {
    puVar20 = puVar19 + 1;
    uVar14 = *puVar19;
    uVar10 = (uVar14 << 0x18) >> 0x1c;
    if ((int)((uVar22 >> uVar10) << 0x1f) < 0) {
      uVar13 = uVar14 >> 0xf;
      uVar14 = (uVar14 << 0x11) >> 0x19;
      if (uVar10 == 4) {
        if ((uVar9 != 0) && (uVar11 != 0)) {
          iVar2 = *param_1;
          goto LAB_0c27553a;
        }
        iVar2 = uVar13 + uVar9;
        if (uVar14 != 0) {
          iVar17 = iVar2 + 2;
          do {
            iVar8 = *param_1;
            iVar6 = param_1[1];
            iVar4 = iVar8 + 1;
            iVar3 = param_1[2];
            iVar24 = iVar8 + 2;
            iVar23 = iVar2 + 1;
            if ((iVar6 <= iVar4) && (iVar15 = (iVar6 * 3) / 2, iVar6 < iVar24)) {
              if (iVar15 < iVar24) {
                iVar15 = iVar24;
              }
              iVar3 = (*(code *)param_1[4])(param_1[3],iVar3,iVar15 << 2);
              if (iVar3 == 0) {
                return 0xffffffff;
              }
              iVar8 = *param_1;
              param_1[1] = iVar15;
              iVar4 = iVar8 + 1;
              param_1[2] = iVar3;
            }
            *param_1 = iVar4;
            *(int *)(iVar3 + iVar8 * 4) = iVar2;
            iVar3 = *param_1;
            iVar2 = iVar2 + 2;
            *param_1 = iVar3 + 1;
            *(int *)(param_1[2] + iVar3 * 4) = iVar23;
          } while ((uVar14 - 1 & 0xfffffffe) + iVar17 != iVar2);
        }
      }
      else {
        iVar2 = *param_1;
        if (uVar10 == 5) {
          iVar17 = param_1[2];
          iVar3 = param_1[1];
          if (uVar9 == 0) {
            iVar4 = iVar2 + 1;
            if ((iVar3 <= iVar4) && (iVar6 = iVar2 + 2, iVar3 < iVar6)) {
              iVar3 = (iVar3 * 3) / 2;
              if (iVar3 < iVar6) {
                iVar3 = iVar6;
              }
              iVar17 = (*(code *)param_1[4])(param_1[3],iVar17,iVar3 << 2);
              if (iVar17 == 0) {
                return 0xffffffff;
              }
              iVar2 = *param_1;
              param_1[1] = iVar3;
              param_1[2] = iVar17;
              iVar4 = iVar2 + 1;
            }
            *param_1 = iVar4;
            *(uint *)(iVar17 + iVar2 * 4) = uVar13;
            iVar2 = *param_1;
            *param_1 = iVar2 + 1;
            *(uint *)(param_1[2] + iVar2 * 4) = uVar13 + 1;
            iVar17 = param_1[2];
            iVar2 = *param_1;
            iVar3 = param_1[1];
          }
          else if (uVar11 != 0) goto LAB_0c27553e;
          iVar4 = iVar2 + 1;
          if ((iVar3 <= iVar4) && (iVar6 = iVar2 + 2, iVar3 < iVar6)) {
            iVar2 = (iVar3 * 3) / 2;
            if (iVar2 < iVar6) {
              iVar2 = iVar6;
            }
            iVar17 = (*(code *)param_1[4])(param_1[3],iVar17,iVar2 << 2);
            if (iVar17 == 0) {
              return 0xffffffff;
            }
            param_1[1] = iVar2;
            param_1[2] = iVar17;
            iVar2 = *param_1;
            iVar4 = iVar2 + 1;
          }
          *param_1 = iVar4;
          *(uint *)(iVar17 + iVar2 * 4) = uVar13 + 1;
          iVar2 = *param_1;
          *param_1 = iVar2 + 1;
          *(uint *)(param_1[2] + iVar2 * 4) = uVar13 + 2;
          if (uVar9 != 0) {
            iVar17 = *param_1;
            iVar3 = param_1[1];
            iVar4 = iVar17 + 1;
            iVar2 = param_1[2];
            if ((iVar3 <= iVar4) && (iVar6 = iVar17 + 2, iVar3 < iVar6)) {
              iVar17 = (iVar3 * 3) / 2;
              if (iVar17 < iVar6) {
                iVar17 = iVar6;
              }
              iVar2 = (*(code *)param_1[4])(param_1[3],iVar2,iVar17 << 2);
              if (iVar2 == 0) {
                return 0xffffffff;
              }
              param_1[1] = iVar17;
              param_1[2] = iVar2;
              iVar17 = *param_1;
              iVar4 = iVar17 + 1;
            }
            *param_1 = iVar4;
            *(uint *)(iVar2 + iVar17 * 4) = uVar13 + 2;
            iVar2 = *param_1;
            *param_1 = iVar2 + 1;
            *(uint *)(param_1[2] + iVar2 * 4) = uVar13 + 3;
          }
        }
        else {
LAB_0c27553a:
          iVar3 = param_1[1];
          iVar17 = param_1[2];
LAB_0c27553e:
          if ((iVar3 <= iVar2 + 1) && (iVar4 = iVar2 + 2, iVar3 < iVar4)) {
            iVar2 = (iVar3 * 3) / 2;
            if (iVar2 < iVar4) {
              iVar2 = iVar4;
            }
            iVar17 = (*(code *)param_1[4])(param_1[3],iVar17,iVar2 << 2);
            if (iVar17 == 0) {
              return 0xffffffff;
            }
            param_1[1] = iVar2;
            param_1[2] = iVar17;
            iVar2 = *param_1;
          }
          *param_1 = iVar2 + 1;
          *(uint *)(iVar17 + iVar2 * 4) = uVar13;
          iVar2 = *param_1;
          *param_1 = iVar2 + 1;
          *(uint *)(param_1[2] + iVar2 * 4) = uVar14 + uVar13;
        }
      }
    }
    puVar19 = puVar20;
    if (puVar20 == (uint *)0x2cd93c5c) {
      return 0;
    }
  } while( true );
}


