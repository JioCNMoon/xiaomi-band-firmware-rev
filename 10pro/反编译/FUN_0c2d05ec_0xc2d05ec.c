// FUN_0c2d05ec @ 0xc2d05ec  (thumb)

uint FUN_0c2d05ec(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  uint *unaff_r5;
  int *piVar18;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint uVar19;
  undefined4 *unaff_r9;
  undefined4 uVar20;
  int *unaff_r10;
  int *unaff_r11;
  uint uVar21;
  uint *in_r12;
  int iVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  
code_r0x0c2d05ec:
  puVar7 = (uint *)0x1;
LAB_0c2d059a:
  if (in_r12 == puVar7) {
LAB_0c2cfe76:
    iVar12 = unaff_r7[0xb];
    FUN_0c2ceb14(unaff_r7[7]);
    uVar6 = unaff_r7[10];
    if (uVar6 != 0) {
      uVar21 = 1;
      piVar15 = unaff_r7 + 0x11;
      do {
        piVar15 = piVar15 + 1;
        if (*piVar15 != 0) {
          (*(code *)unaff_r9[1])(unaff_r9[2]);
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 <= uVar6);
    }
    if (iVar12 != 0) {
      (*(code *)unaff_r9[1])(unaff_r9[2],unaff_r7[4]);
    }
    unaff_r7[7] = 0;
    return 0;
  }
  param_4 = (param_2[1] & 0x7f) << 7 | param_4 & 0x7f;
  iVar12 = (int)puVar7 + 1;
  if (puVar7 != (uint *)0x1) goto LAB_0c2d0322;
LAB_0c2d0340:
  uVar6 = 0;
LAB_0c2cfcf2:
  unaff_r7[9] = unaff_r7[9] + 1;
  iVar16 = unaff_r7[6];
  puVar7 = (uint *)((int)(param_4 << 0x1f) >> 0x1f ^ (param_4 >> 1 | uVar6 << 0x1f));
  puVar17 = (undefined4 *)(iVar16 + 8);
  *puVar17 = puVar7;
  unaff_r5 = (uint *)((int)unaff_r5 - iVar12);
  param_2 = param_2 + iVar12;
  unaff_r7[6] = puVar17;
  *(uint *)(iVar16 + 0xc) = (int)(param_4 << 0x1f) >> 0x1f ^ uVar6 >> 1;
  if (unaff_r5 == (uint *)0x0) {
    puVar17 = (undefined4 *)unaff_r7[3];
    iVar12 = *unaff_r10;
    unaff_r5 = (uint *)unaff_r7[9];
LAB_0c2d008e:
    *unaff_r10 = (int)unaff_r5 + iVar12;
LAB_0c2cf55a:
    unaff_r6 = (int *)((int)unaff_r6 + 1);
    puVar17 = puVar17 + 5;
    if (unaff_r8 <= unaff_r6) {
      uVar6 = unaff_r7[1] + 1;
      if ((uint)unaff_r7[10] < uVar6) {
LAB_0c2cf574:
        uVar6 = 1;
        iVar12 = unaff_r7[0xb];
        piVar15 = (int *)unaff_r7[5];
        if (unaff_r7[10] != 0) {
          do {
            piVar15 = piVar15 + 1;
            if (*piVar15 != 0) {
              (*(code *)unaff_r9[1])(unaff_r9[2]);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 <= (uint)unaff_r7[10]);
        }
        if (iVar12 != 0) {
          (*(code *)unaff_r9[1])(unaff_r9[2],unaff_r7[4]);
        }
        return unaff_r7[7];
      }
      puVar17 = *(undefined4 **)*unaff_r7;
      if (uVar6 == unaff_r7[10]) {
        unaff_r8 = (int *)unaff_r7[8];
        if (unaff_r8 == (int *)0x0) goto LAB_0c2cf574;
      }
      else {
        unaff_r8 = (int *)(1 << (unaff_r7[1] + 5 & 0xff));
      }
      *unaff_r7 = (undefined4 *)*unaff_r7 + 1;
      unaff_r7[1] = uVar6;
      unaff_r6 = (int *)0x0;
    }
    iVar12 = puVar17[2];
    if (iVar12 == 0) {
      iVar12 = unaff_r11[1];
      iVar16 = unaff_r11[2];
      unaff_r11[1] = iVar12 + 1;
      *(undefined4 *)(iVar16 + iVar12 * 0x10) = *puVar17;
      iVar16 = iVar16 + iVar12 * 0x10;
      *(undefined1 *)(iVar16 + 4) = *(undefined1 *)(puVar17 + 1);
      *(undefined4 *)(iVar16 + 8) = puVar17[3];
      iVar12 = (*(code *)*unaff_r9)(unaff_r9[2]);
      *(int *)(iVar16 + 0xc) = iVar12;
      if (iVar12 == 0) goto LAB_0c2cfe76;
      func_0x0c4c8db0(iVar12,puVar17[4],*(undefined4 *)(iVar16 + 8));
      goto LAB_0c2cf55a;
    }
    uVar6 = (uint)*(byte *)(iVar12 + 8);
    piVar15 = (int *)(*(int *)(iVar12 + 0x10) + (int)unaff_r11);
    switch(uVar6) {
    case 0:
      iVar12 = FUN_0c2d0690(puVar17,piVar15);
      if (iVar12 == 0) goto LAB_0c2cfe76;
      goto LAB_0c2cf55a;
    case 1:
    case 3:
      if (*(int *)(iVar12 + 0x1c) << 0x1d < 0) {
        puVar7 = *(uint **)((int)unaff_r11 + *(int *)(iVar12 + 0xc));
        unaff_r7[6] = *(int *)(iVar12 + 0xc) + (int)unaff_r11;
        piVar18 = unaff_r6;
        if (puVar7 != (uint *)0x0) {
          iVar16 = *unaff_r11;
          uVar6 = *(uint *)(iVar16 + 0x24);
          iVar12 = *(int *)(iVar16 + 0x28);
          if (uVar6 != 0) {
            iVar22 = 0;
            unaff_r7[2] = iVar16;
            unaff_r7[3] = unaff_r8;
LAB_0c2cf4a0:
            while (1 < uVar6) {
              unaff_r6 = (int *)(iVar22 + (uVar6 >> 1));
              iVar16 = *(int *)(iVar12 + (int)unaff_r6 * 8);
              uVar23 = CONCAT44(iVar16,iVar12);
              if ((int)puVar7 < iVar16) {
                uVar6 = uVar6 >> 1;
              }
              unaff_r7[9] = iVar12 + (int)unaff_r6 * 8;
              iVar13 = iVar22;
              if (iVar16 <= (int)puVar7) goto LAB_0c2cff24;
            }
            iVar16 = unaff_r7[2];
            unaff_r8 = (int *)unaff_r7[3];
            if (uVar6 != 0) {
              iVar13 = iVar12 + iVar22 * 8;
              iVar12 = *(int *)(iVar12 + iVar22 * 8);
              iVar22 = *(int *)(iVar13 + 4);
              if ((iVar12 <= (int)puVar7) &&
                 ((int)puVar7 < (*(int *)(iVar13 + 0xc) - iVar22) + iVar12)) {
                iVar12 = (int)puVar7 + (iVar22 - iVar12);
                unaff_r10 = piVar18;
                do {
                  if (iVar12 < 0) break;
                  uVar6 = iVar12 * 0x2c + *(int *)(iVar16 + 0x1c);
                  uVar21 = (uint)*(byte *)(uVar6 + 9);
                  unaff_r6 = piVar18;
                  if (uVar21 < 0x11) {
                    if ((1 << uVar21 & 0x174c7U) == 0) {
                      if ((1 << uVar21 & 0x8b38U) == 0) goto LAB_0c2cff20;
                      uVar20 = 8;
                    }
                    else {
                      uVar20 = 4;
                    }
                    if (uVar21 == 0xf) {
                      if ((piVar15[1] != 0) &&
                         ((*(int *)(uVar6 + 0x18) == 0 ||
                          (piVar15[1] != *(int *)(*(int *)(uVar6 + 0x18) + 4))))) {
LAB_0c2cf51e:
                        (*(code *)unaff_r9[1])(unaff_r9[2]);
                      }
                    }
                    else if (uVar21 == 0x10) {
                      if ((*piVar15 != 0) && (*(int *)(uVar6 + 0x18) != *piVar15)) {
                        FUN_0c2ceb14();
                      }
                    }
                    else if (((uVar21 == 0xe) && (*piVar15 != 0)) &&
                            (*(int *)(uVar6 + 0x18) != *piVar15)) goto LAB_0c2cf51e;
                    func_0x0c4c8980(piVar15,0,uVar20);
                    goto LAB_0c2cf52e;
                  }
LAB_0c2cff20:
                  iVar13 = 0xc2cff25;
                  uVar23 = FUN_0c2cd188();
                  piVar18 = unaff_r10;
LAB_0c2cff24:
                  iVar8 = (int)((ulonglong)uVar23 >> 0x20);
                  iVar12 = (int)uVar23;
                  iVar22 = (int)unaff_r6 + 1;
                  unaff_r10 = *(int **)(unaff_r7[9] + 4);
                  if ((*(int *)(unaff_r7[9] + 0xc) - (int)unaff_r10) + iVar8 <= (int)puVar7)
                  goto code_r0x0c2cff3a;
                  iVar16 = unaff_r7[2];
                  unaff_r8 = (int *)unaff_r7[3];
                  iVar12 = ((int)puVar7 - iVar8) + (int)unaff_r10;
                } while( true );
              }
            }
          }
          goto LAB_0c2cfe76;
        }
LAB_0c2cf52e:
        iVar12 = FUN_0c2d0690(puVar17,piVar15);
        if (iVar12 == 0) goto LAB_0c2cfe76;
        *(undefined4 *)unaff_r7[6] = *puVar17;
        unaff_r6 = piVar18;
      }
      else {
        iVar12 = FUN_0c2d0690(puVar17,piVar15);
        if (iVar12 == 0) goto LAB_0c2cfe76;
        if (*(int *)(puVar17[2] + 0xc) != 0) {
          *(undefined4 *)((int)unaff_r11 + *(int *)(puVar17[2] + 0xc)) = 1;
        }
      }
      goto LAB_0c2cf55a;
    case 2:
      goto code_r0x0c2cf5b0;
    default:
      FUN_0c124180(0x2cb5072c,0xb75,0);
LAB_0c2d067e:
      puVar17 = (undefined4 *)0x0;
      uVar23 = FUN_0c124180(0x2cb5072c,0xb2e);
      puVar7 = (uint *)((ulonglong)uVar23 >> 0x20);
      iVar12 = (int)uVar23;
      iVar16 = *(int *)(iVar12 + 8);
      uVar21 = *(uint *)(iVar12 + 0xc);
      puVar14 = *(uint **)(iVar12 + 0x10);
      cVar2 = *(char *)(iVar12 + 4);
      switch(*(undefined1 *)(iVar16 + 9)) {
      case 0:
      case 6:
      case 0xd:
        if (cVar2 == '\0') {
          uVar6 = (byte)*puVar14 & 0x7f;
          if (((1 < uVar21) &&
              (uVar6 = uVar6 | (*(byte *)((int)puVar14 + 1) & 0x7f) << 7, uVar21 != 2)) &&
             (uVar6 = uVar6 | (*(byte *)((int)puVar14 + 2) & 0x7f) << 0xe, uVar21 != 3)) {
            pbVar9 = (byte *)((int)puVar14 + 3);
            if (uVar21 != 4) {
              puVar14 = (uint *)(uint)(byte)puVar14[1];
            }
            uVar6 = uVar6 | (*pbVar9 & 0x7f) << 0x15;
            if (uVar21 != 4) {
              uVar6 = uVar6 | (int)puVar14 << 0x1c;
            }
          }
          *puVar7 = uVar6;
          return 1;
        }
        break;
      case 1:
        if (cVar2 == '\0') {
          uVar6 = (byte)*puVar14 & 0x7f;
          if (((1 < uVar21) &&
              (uVar6 = uVar6 | (*(byte *)((int)puVar14 + 1) & 0x7f) << 7, uVar21 != 2)) &&
             (uVar6 = uVar6 | (*(byte *)((int)puVar14 + 2) & 0x7f) << 0xe, uVar21 != 3)) {
            pbVar9 = (byte *)((int)puVar14 + 3);
            if (uVar21 != 4) {
              puVar14 = (uint *)(uint)(byte)puVar14[1];
            }
            uVar6 = uVar6 | (*pbVar9 & 0x7f) << 0x15;
            if (uVar21 != 4) {
              uVar6 = uVar6 | (int)puVar14 << 0x1c;
            }
          }
          *puVar7 = (int)(uVar6 << 0x1f) >> 0x1f ^ uVar6 >> 1;
          return 1;
        }
        break;
      case 2:
      case 7:
      case 10:
        if (cVar2 == '\x05') {
          *puVar7 = *puVar14;
          return 1;
        }
        break;
      case 3:
      case 8:
        if (cVar2 == '\0') {
          uVar23 = FUN_0c2cd20c(uVar21,puVar14);
          *(undefined8 *)puVar7 = uVar23;
          return 1;
        }
        break;
      case 4:
        if (cVar2 == '\0') {
          uVar24 = FUN_0c2cd20c(uVar21,puVar14);
          uVar6 = ((int)uVar24 << 0x1f) >> 0x1f;
          *puVar7 = uVar6 ^ (uint)(uVar24 >> 1);
          puVar7[1] = uVar6 ^ (uint)((uVar24 >> 1) >> 0x20);
          return 1;
        }
        break;
      case 5:
      case 9:
      case 0xb:
        if (cVar2 == '\x01') {
          uVar6 = puVar14[1];
          *puVar7 = *puVar14;
          puVar7[1] = uVar6;
          return 1;
        }
        break;
      case 0xc:
        if (uVar21 == 0) {
          uVar6 = 0;
          goto code_r0x0c2d0796;
        }
        pbVar9 = (byte *)((int)puVar14 + -1);
        goto code_r0x0c2d078a;
      case 0xe:
        bVar3 = *(byte *)(iVar12 + 5);
        if (cVar2 == '\x02') {
          if (((uVar6 != 0) && (*puVar7 != 0)) && (*puVar7 != *(uint *)(iVar16 + 0x18))) {
            (*(code *)puVar17[1])(puVar17[2]);
          }
          iVar12 = uVar21 - bVar3;
          uVar6 = (*(code *)*puVar17)(puVar17[2],iVar12 + 1);
          *puVar7 = uVar6;
          if (uVar6 != 0) {
            func_0x0c4c8db0(uVar6,(byte *)((int)puVar14 + (uint)bVar3),iVar12);
            *(undefined1 *)(*puVar7 + iVar12) = 0;
            return 1;
          }
        }
        break;
      case 0xf:
        uVar10 = (uint)*(byte *)(iVar12 + 5);
        if (cVar2 == '\x02') {
          if (((uVar6 != 0) && (puVar7[1] != 0)) &&
             ((*(int *)(iVar16 + 0x18) == 0 || (puVar7[1] != *(uint *)(*(int *)(iVar16 + 0x18) + 4))
              ))) {
            (*(code *)puVar17[1])(puVar17[2]);
          }
          uVar6 = uVar21 - uVar10;
          if (uVar10 < uVar21) {
            uVar21 = (*(code *)*puVar17)(puVar17[2],uVar6);
            puVar7[1] = uVar21;
            if (uVar21 == 0) {
              return 0;
            }
            func_0x0c4c8db0(uVar21,(byte *)((int)puVar14 + uVar10),uVar6);
          }
          else {
            puVar7[1] = 0;
          }
          *puVar7 = uVar6;
          return 1;
        }
        break;
      case 0x10:
        uVar10 = (uint)*(byte *)(iVar12 + 5);
        if (cVar2 == '\x02') {
          uVar19 = *(uint *)(iVar16 + 0x18);
          if (uVar21 < uVar10) {
            if (uVar6 != 0) {
              uVar6 = *puVar7;
              if (uVar6 == 0) {
                return 0;
              }
              if (uVar19 != uVar6) {
                FUN_0c2ceb14(uVar6,puVar17);
              }
            }
            *puVar7 = 0;
          }
          else {
            uVar21 = FUN_0c2cecec(*(undefined4 *)(iVar16 + 0x14),puVar17,uVar21 - uVar10,
                                  (byte *)((int)puVar14 + uVar10));
            if (((uVar6 == 0) || (uVar6 = *puVar7, uVar6 == 0)) || (uVar6 == uVar19)) {
              uVar6 = uVar21;
              if (uVar21 != 0) {
                uVar6 = 1;
              }
              *puVar7 = uVar21;
              return uVar6;
            }
            if (uVar21 != 0) {
              uVar6 = FUN_0c2cd2b0(uVar6,uVar21,puVar17);
              FUN_0c2ceb14(*puVar7,puVar17);
              if (uVar6 != 0) {
                uVar6 = 1;
              }
              *puVar7 = uVar21;
              return uVar6;
            }
            FUN_0c2ceb14(uVar6,puVar17);
            *puVar7 = 0;
          }
        }
      }
      return 0;
    }
  }
  bVar3 = *param_2;
  in_r12 = unaff_r5;
  if ((uint *)0x9 < unaff_r5) {
    in_r12 = (uint *)0xa;
  }
  bVar1 = *param_2;
joined_r0x0c2cfbd2:
  param_4 = (uint)bVar1;
  if (-1 < (char)bVar3) {
    iVar12 = 1;
    goto LAB_0c2d0340;
  }
  if (unaff_r5 < (uint *)0x2) goto code_r0x0c2d05ec;
  if (-1 < (char)param_2[1]) {
    if (in_r12 == (uint *)0x1) goto LAB_0c2cfe76;
    param_4 = (param_2[1] & 0x7f) << 7 | param_4 & 0x7f;
    iVar12 = 2;
    goto LAB_0c2d0340;
  }
  if (unaff_r5 < (uint *)0x3) {
    puVar7 = (uint *)0x2;
    goto LAB_0c2d059a;
  }
  if (-1 < (char)param_2[2]) {
    if (in_r12 == (uint *)0x2) goto LAB_0c2cfe76;
    iVar12 = 3;
    goto LAB_0c2d0318;
  }
  if (unaff_r5 < (uint *)0x4) {
    puVar7 = (uint *)0x3;
    goto LAB_0c2d059a;
  }
  if (-1 < (char)param_2[3]) goto LAB_0c2d030a;
  if (unaff_r5 < (uint *)0x5) {
    puVar7 = (uint *)0x4;
  }
  else {
    if (-1 < (char)param_2[4]) {
      if (in_r12 == (uint *)0x4) goto LAB_0c2cfe76;
      iVar12 = 5;
      goto LAB_0c2cfc74;
    }
    if (unaff_r5 < (uint *)0x6) {
      puVar7 = (uint *)0x5;
    }
    else {
      if (-1 < (char)param_2[5]) {
        if (in_r12 != (uint *)0x5) {
          iVar12 = 6;
          goto LAB_0c2cfc74;
        }
        goto LAB_0c2cfe76;
      }
      if (unaff_r5 < (uint *)0x7) {
        puVar7 = (uint *)0x6;
      }
      else {
        if (-1 < (char)param_2[6]) {
          if (in_r12 != (uint *)0x6) {
            iVar12 = 7;
            goto LAB_0c2cfc74;
          }
          goto LAB_0c2cfe76;
        }
        if (unaff_r5 < (uint *)0x8) {
          puVar7 = (uint *)0x7;
        }
        else {
          if (-1 < (char)param_2[7]) {
            if (in_r12 != (uint *)0x7) {
              iVar12 = 8;
              goto LAB_0c2cfc74;
            }
            goto LAB_0c2cfe76;
          }
          if (unaff_r5 < (uint *)0x9) {
            puVar7 = (uint *)0x8;
          }
          else {
            if (-1 < (char)param_2[8]) {
              if (in_r12 != (uint *)0x8) {
                iVar12 = 9;
                goto LAB_0c2cfc74;
              }
              goto LAB_0c2cfe76;
            }
            if (unaff_r5 < (uint *)0xa) {
              puVar7 = (uint *)0x9;
              goto LAB_0c2cfc68;
            }
            if (-1 < (char)param_2[9]) {
              if (in_r12 != (uint *)0x9) {
                iVar12 = 10;
                goto LAB_0c2cfc74;
              }
              goto LAB_0c2cfe76;
            }
            puVar7 = (uint *)0xa;
          }
        }
      }
    }
  }
LAB_0c2cfc68:
  if (in_r12 == puVar7) goto LAB_0c2cfe76;
  iVar12 = (int)puVar7 + 1;
LAB_0c2cfc74:
  param_4 = param_4 & 0x7f | (param_2[1] & 0x7f) << 7 | (param_2[2] & 0x7f) << 0xe |
            (param_2[3] & 0x7f) << 0x15 | (uint)param_2[4] << 0x1c;
  uVar6 = ((uint)param_2[4] << 0x19) >> 0x1d;
  if (((iVar12 != 5) && (uVar6 = uVar6 | (param_2[5] & 0x7f) << 3, iVar12 != 6)) &&
     ((uVar6 = uVar6 | (param_2[6] & 0x7f) << 10, iVar12 != 7 &&
      (uVar6 = uVar6 | (param_2[7] & 0x7f) << 0x11, iVar12 != 8)))) {
    uVar21 = param_2[8] & 0x7f;
    uVar6 = uVar6 | uVar21 << 0x18;
    if (iVar12 != 9) {
      uVar21 = (uint)param_2[9];
    }
    if (iVar12 != 9) {
      uVar6 = uVar6 | uVar21 << 0x1f;
    }
  }
  goto LAB_0c2cfcf2;
code_r0x0c2cf5b0:
  uVar6 = (uint)*(byte *)(iVar12 + 9);
  if (*(char *)(puVar17 + 1) != '\x02') {
    unaff_r10 = (int *)((int)unaff_r11 + *(int *)(iVar12 + 0xc));
    if (0x10 < uVar6) goto LAB_0c2cff20;
LAB_0c2cfeb6:
    uVar6 = 1 << uVar6;
    if ((uVar6 & 0x174c7) == 0) {
      if ((uVar6 & 0x8b38) == 0) goto LAB_0c2cff20;
      iVar12 = 8;
    }
    else {
      iVar12 = 4;
    }
    iVar12 = FUN_0c2d0690(puVar17,*unaff_r10 * iVar12 + *piVar15);
    if (iVar12 == 0) goto LAB_0c2cfe76;
    *unaff_r10 = *unaff_r10 + 1;
    goto LAB_0c2cf55a;
  }
  unaff_r10 = (int *)((int)unaff_r11 + *(int *)(iVar12 + 0xc));
  if ((-1 < *(int *)(iVar12 + 0x1c) << 0x1f) && (uVar6 - 0xe < 3)) goto LAB_0c2cfeb6;
  if (0x10 < uVar6) goto LAB_0c2cff20;
  if ((1 << uVar6 & 0x174c7U) == 0) {
    if ((1 << uVar6 & 0x8b38U) == 0) goto LAB_0c2cff20;
    iVar16 = 8;
  }
  else {
    iVar16 = 4;
  }
  puVar7 = (uint *)(uint)*(byte *)((int)puVar17 + 5);
  iVar12 = *unaff_r10;
  iVar22 = iVar12 * iVar16 + *piVar15;
  param_2 = (byte *)(puVar17[4] + (int)puVar7);
  unaff_r5 = (uint *)(puVar17[3] - (int)puVar7);
  switch(uVar6) {
  case 0:
  case 0xd:
    goto code_r0x0c2cf7ba;
  case 1:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008e;
    puVar7 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar7 = (uint *)0xa;
    }
    puVar14 = (uint *)(iVar22 + -4);
    uVar6 = (uint)*param_2;
    puVar4 = (uint *)0x0;
    if (-1 < (char)*param_2) goto LAB_0c2cfe70;
    goto LAB_0c2cfd60;
  case 2:
  case 7:
  case 10:
    uVar6 = (uint)unaff_r5 >> 2;
    break;
  case 3:
  case 8:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008e;
    unaff_r7[9] = 0;
    puVar7 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar7 = (uint *)0xa;
    }
    puVar14 = (uint *)(iVar22 + -8);
    uVar6 = (uint)*param_2;
    if (-1 < (char)*param_2) goto LAB_0c2cf7b4;
    goto LAB_0c2cf66a;
  case 4:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008e;
    unaff_r7[6] = iVar22 + -8;
    bVar3 = *param_2;
    in_r12 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      in_r12 = (uint *)0xa;
    }
    unaff_r7[9] = 0;
    unaff_r7[3] = puVar17;
    bVar1 = *param_2;
    goto joined_r0x0c2cfbd2;
  case 5:
  case 9:
  case 0xb:
    uVar6 = (uint)unaff_r5 >> 3;
    break;
  case 6:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008e;
    puVar14 = (uint *)(iVar22 + -4);
    puVar7 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar7 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    puVar4 = (uint *)0x0;
    puVar11 = puVar4;
    if (-1 < (char)*param_2) goto LAB_0c2cfba6;
    goto LAB_0c2cfa9c;
  case 0xc:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008e;
    puVar14 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar14 = (uint *)0xa;
    }
    puVar7 = (uint *)(iVar22 + -4);
    uVar6 = (uint)*param_2;
    puVar4 = (uint *)0x0;
    if (-1 < (char)*param_2) goto LAB_0c2cfa6a;
    goto LAB_0c2cf91a;
  default:
    goto LAB_0c2d067e;
  }
  func_0x0c4c8db0(iVar22,param_2,uVar6 * iVar16);
  *unaff_r10 = *unaff_r10 + uVar6;
  goto LAB_0c2cf55a;
LAB_0c2cf91a:
  if ((unaff_r5 < (uint *)0x2) || (-1 < (char)param_2[1])) {
    puVar11 = (uint *)0x1;
  }
  else if ((unaff_r5 < (uint *)0x3) || (-1 < (char)param_2[2])) {
    puVar11 = (uint *)0x2;
  }
  else if ((unaff_r5 < (uint *)0x4) || (-1 < (char)param_2[3])) {
    puVar11 = (uint *)0x3;
  }
  else if ((unaff_r5 < (uint *)0x5) || (-1 < (char)param_2[4])) {
    puVar11 = (uint *)0x4;
  }
  else if ((unaff_r5 < (uint *)0x6) || (-1 < (char)param_2[5])) {
    puVar11 = (uint *)0x5;
  }
  else if ((unaff_r5 < (uint *)0x7) || (-1 < (char)param_2[6])) {
    puVar11 = (uint *)0x6;
  }
  else if ((unaff_r5 < (uint *)0x8) || (-1 < (char)param_2[7])) {
    puVar11 = (uint *)0x7;
  }
  else if ((unaff_r5 < (uint *)0x9) || (-1 < (char)param_2[8])) {
    puVar11 = (uint *)0x8;
  }
  else if (unaff_r5 < (uint *)0xa) {
    puVar11 = (uint *)0x9;
  }
  else if ((char)param_2[9] < '\0') {
    puVar11 = (uint *)0xa;
  }
  else {
    puVar11 = (uint *)0x9;
  }
  if (puVar11 == puVar14) goto LAB_0c2cfe76;
  iVar12 = (int)puVar11 + 1;
  puVar4 = (uint *)((int)puVar4 + 1);
  if (((uVar6 & 0x7f) == 0) && (uVar6 = param_2[1] & 0x7f, (param_2[1] & 0x7f) == 0)) {
    if (iVar12 != 2) {
      uVar6 = param_2[2] & 0x7f;
      if ((param_2[2] & 0x7f) != 0) goto LAB_0c2d00ce;
      if (iVar12 != 3) {
        uVar6 = param_2[3] & 0x7f;
        if ((param_2[3] & 0x7f) != 0) goto LAB_0c2d00ce;
        if (iVar12 != 4) {
          if ((param_2[4] & 0x7f) != 0) goto LAB_0c2d00ce;
          if (iVar12 == 5) {
LAB_0c2d0140:
            uVar6 = 0;
          }
          else {
            uVar6 = param_2[5] & 0x7f;
            if ((param_2[5] & 0x7f) != 0) goto LAB_0c2d00ce;
            if (iVar12 != 6) {
              uVar6 = param_2[6] & 0x7f;
              if ((param_2[6] & 0x7f) != 0) goto LAB_0c2d00ce;
              if (iVar12 != 7) {
                uVar6 = param_2[7] & 0x7f;
                if ((param_2[7] & 0x7f) != 0) goto LAB_0c2d00ce;
                if (iVar12 != 8) {
                  uVar6 = param_2[8] & 0x7f;
                  if ((param_2[8] & 0x7f) != 0) goto LAB_0c2d00ce;
                  if (iVar12 != 9) {
                    if ((param_2[9] & 0x7f) != 0) goto LAB_0c2d00ce;
                    if (iVar12 != 0xb) {
                      iVar12 = 10;
                      goto LAB_0c2d0140;
                    }
                    uVar6 = param_2[10] & 0x7f;
                    if ((param_2[10] & 0x7f) != 0) {
                      uVar6 = 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_0c2d00ce:
    uVar6 = 1;
  }
  while( true ) {
    unaff_r5 = (uint *)((int)unaff_r5 - iVar12);
    puVar7 = puVar7 + 1;
    *puVar7 = uVar6;
    param_2 = param_2 + iVar12;
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008a;
    puVar14 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar14 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cfa6a:
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    iVar12 = 1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  goto LAB_0c2cf91a;
LAB_0c2cfa9c:
  if (unaff_r5 < (uint *)0x2) {
    puVar5 = (uint *)0x1;
    goto LAB_0c2cfb2e;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar7 == (uint *)0x1) goto LAB_0c2cfe76;
    puVar7 = (uint *)0x2;
    puVar4 = (uint *)((int)puVar11 + 1);
    uVar6 = uVar6 & 0x7f | (param_2[1] & 0x7f) << 7;
    goto LAB_0c2cfb82;
  }
  if (unaff_r5 < (uint *)0x3) {
    puVar5 = (uint *)0x2;
LAB_0c2cfb2e:
    if (puVar7 == puVar5) goto LAB_0c2cfe76;
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
    puVar4 = (uint *)((int)puVar11 + 1);
    puVar7 = (uint *)((int)puVar5 + 1);
    if (puVar5 == (uint *)0x1) goto LAB_0c2cfb82;
  }
  else {
    if ((char)param_2[2] < '\0') {
      if (unaff_r5 < (uint *)0x4) {
        puVar5 = (uint *)0x3;
      }
      else {
        if (-1 < (char)param_2[3]) {
          if (puVar7 != (uint *)0x3) {
            puVar7 = (uint *)0x4;
            goto LAB_0c2d0518;
          }
          goto LAB_0c2cfe76;
        }
        if (unaff_r5 < (uint *)0x5) {
          puVar5 = (uint *)0x4;
        }
        else {
          if (-1 < (char)param_2[4]) {
            if (puVar7 != (uint *)0x4) {
              puVar7 = (uint *)0x5;
              goto LAB_0c2d0518;
            }
            goto LAB_0c2cfe76;
          }
          if (unaff_r5 < (uint *)0x6) {
            puVar5 = (uint *)0x5;
          }
          else {
            if (-1 < (char)param_2[5]) {
              if (puVar7 != (uint *)0x5) {
                puVar7 = (uint *)0x6;
                goto LAB_0c2d0518;
              }
              goto LAB_0c2cfe76;
            }
            if (unaff_r5 < (uint *)0x7) {
              puVar5 = (uint *)0x6;
            }
            else {
              if (-1 < (char)param_2[6]) {
                if (puVar7 != (uint *)0x6) {
                  puVar7 = (uint *)0x7;
                  goto LAB_0c2d0518;
                }
                goto LAB_0c2cfe76;
              }
              if (unaff_r5 < (uint *)0x8) {
                puVar5 = (uint *)0x7;
              }
              else {
                if (-1 < (char)param_2[7]) {
                  if (puVar7 != (uint *)0x7) {
                    puVar7 = (uint *)0x8;
                    goto LAB_0c2d0518;
                  }
                  goto LAB_0c2cfe76;
                }
                if (unaff_r5 < (uint *)0x9) {
                  puVar5 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)param_2[8]) {
                    if (puVar7 != (uint *)0x8) {
                      puVar7 = (uint *)0x9;
                      goto LAB_0c2d0518;
                    }
                    goto LAB_0c2cfe76;
                  }
                  if (unaff_r5 < (uint *)0xa) {
                    puVar5 = (uint *)0x9;
                    goto LAB_0c2cfb2e;
                  }
                  if (-1 < (char)param_2[9]) {
                    if (puVar7 != (uint *)0x9) {
                      puVar7 = (uint *)0xa;
                      goto LAB_0c2d0518;
                    }
                    goto LAB_0c2cfe76;
                  }
                  puVar5 = (uint *)0xa;
                }
              }
            }
          }
        }
      }
      goto LAB_0c2cfb2e;
    }
    if (puVar7 == (uint *)0x2) goto LAB_0c2cfe76;
    puVar7 = (uint *)0x3;
LAB_0c2d0518:
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
  }
  puVar4 = (uint *)((int)puVar11 + 1);
  uVar6 = uVar6 | (param_2[2] & 0x7f) << 0xe;
  if (puVar7 != (uint *)0x3) {
    uVar21 = (param_2[3] & 0x7f) << 0x15;
    uVar6 = uVar6 | uVar21;
    if (puVar7 != (uint *)0x4) {
      uVar21 = (uint)param_2[4];
    }
    if (puVar7 != (uint *)0x4) {
      uVar6 = uVar6 | uVar21 << 0x1c;
    }
  }
LAB_0c2cfb82:
  while( true ) {
    unaff_r5 = (uint *)((int)unaff_r5 - (int)puVar7);
    puVar14 = puVar14 + 1;
    *puVar14 = uVar6;
    param_2 = param_2 + (int)puVar7;
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008a;
    puVar7 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar7 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    puVar11 = puVar4;
    if ((char)*param_2 < '\0') break;
LAB_0c2cfba6:
    puVar7 = (uint *)0x1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  goto LAB_0c2cfa9c;
LAB_0c2cf66a:
  if (unaff_r5 < (uint *)0x2) {
    puVar4 = (uint *)0x1;
LAB_0c2d0346:
    if (puVar4 != puVar7) {
      uVar6 = uVar6 & 0x7f | (param_2[1] & 0x7f) << 7;
      iVar12 = (int)puVar4 + 1;
      if (puVar4 == (uint *)0x1) goto LAB_0c2d0382;
LAB_0c2d0364:
      uVar6 = uVar6 | (param_2[2] & 0x7f) << 0xe;
      if (iVar12 == 3) goto LAB_0c2d0382;
      iVar12 = 4;
      uVar6 = uVar6 | (param_2[3] & 0x7f) << 0x15;
      goto LAB_0c2d0382;
    }
    goto LAB_0c2cfe76;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar7 != (uint *)0x1) {
      iVar12 = 2;
      uVar6 = uVar6 & 0x7f | (param_2[1] & 0x7f) << 7;
      goto LAB_0c2d0382;
    }
    goto LAB_0c2cfe76;
  }
  if (unaff_r5 < (uint *)0x3) {
    puVar4 = (uint *)0x2;
    goto LAB_0c2d0346;
  }
  if (-1 < (char)param_2[2]) {
    if (puVar7 != (uint *)0x2) {
      iVar12 = 3;
LAB_0c2d03ec:
      uVar6 = uVar6 & 0x7f | (param_2[1] & 0x7f) << 7;
      goto LAB_0c2d0364;
    }
    goto LAB_0c2cfe76;
  }
  if (unaff_r5 < (uint *)0x4) {
    puVar4 = (uint *)0x3;
    goto LAB_0c2d0346;
  }
  if (-1 < (char)param_2[3]) {
    if (puVar7 != (uint *)0x3) {
      iVar12 = 4;
      goto LAB_0c2d03ec;
    }
    goto LAB_0c2cfe76;
  }
  if (unaff_r5 < (uint *)0x5) {
    puVar4 = (uint *)0x4;
  }
  else {
    if (-1 < (char)param_2[4]) {
      if (puVar7 == (uint *)0x4) goto LAB_0c2cfe76;
      iVar12 = 5;
      goto LAB_0c2cf708;
    }
    if (unaff_r5 < (uint *)0x6) {
      puVar4 = (uint *)0x5;
    }
    else {
      if (-1 < (char)param_2[5]) {
        if (puVar7 != (uint *)0x5) {
          iVar12 = 6;
          goto LAB_0c2cf708;
        }
        goto LAB_0c2cfe76;
      }
      if (unaff_r5 < (uint *)0x7) {
        puVar4 = (uint *)0x6;
      }
      else {
        if (-1 < (char)param_2[6]) {
          if (puVar7 != (uint *)0x6) {
            iVar12 = 7;
            goto LAB_0c2cf708;
          }
          goto LAB_0c2cfe76;
        }
        if (unaff_r5 < (uint *)0x8) {
          puVar4 = (uint *)0x7;
        }
        else {
          if (-1 < (char)param_2[7]) {
            if (puVar7 != (uint *)0x7) {
              iVar12 = 8;
              goto LAB_0c2cf708;
            }
            goto LAB_0c2cfe76;
          }
          if (unaff_r5 < (uint *)0x9) {
            puVar4 = (uint *)0x8;
          }
          else {
            if (-1 < (char)param_2[8]) {
              if (puVar7 != (uint *)0x8) {
                iVar12 = 9;
                goto LAB_0c2cf708;
              }
              goto LAB_0c2cfe76;
            }
            if ((uint *)0x9 < unaff_r5) {
              if ((char)param_2[9] < '\0') {
                puVar4 = (uint *)0xa;
                goto LAB_0c2cf6fc;
              }
              if (puVar7 != (uint *)0x9) {
                iVar12 = 10;
                goto LAB_0c2cf708;
              }
              goto LAB_0c2cfe76;
            }
            puVar4 = (uint *)0x9;
          }
        }
      }
    }
  }
LAB_0c2cf6fc:
  if (puVar4 == puVar7) goto LAB_0c2cfe76;
  iVar12 = (int)puVar4 + 1;
LAB_0c2cf708:
  puVar7 = (uint *)((param_2[2] & 0x7f) << 0xe);
  uVar6 = (param_2[1] & 0x7f) << 7 | (uint)puVar7 | uVar6 & 0x7f | (param_2[3] & 0x7f) << 0x15 |
          (uint)param_2[4] << 0x1c;
  uVar21 = ((uint)param_2[4] << 0x19) >> 0x1d;
  puVar11 = puVar14;
  if (iVar12 != 5) {
    puVar7 = (uint *)(param_2[5] & 0x7f);
    uVar21 = uVar21 | (int)puVar7 << 3;
    if (iVar12 != 6) {
      puVar7 = (uint *)(param_2[6] & 0x7f);
      uVar21 = uVar21 | (int)puVar7 << 10;
      if (iVar12 != 7) {
        puVar7 = (uint *)(param_2[7] & 0x7f);
        uVar21 = uVar21 | (int)puVar7 << 0x11;
        if (iVar12 != 8) {
          puVar7 = (uint *)(param_2[8] & 0x7f);
          uVar21 = uVar21 | (int)puVar7 << 0x18;
          if (iVar12 != 9) {
            puVar7 = (uint *)(uint)param_2[9];
          }
          if (iVar12 != 9) {
            uVar21 = uVar21 | (int)puVar7 << 0x1f;
          }
        }
      }
    }
  }
  while( true ) {
    puVar14 = puVar11 + 2;
    *puVar14 = uVar6;
    unaff_r5 = (uint *)((int)unaff_r5 - iVar12);
    puVar4 = (uint *)(unaff_r7[9] + 1);
    puVar11[3] = uVar21;
    unaff_r7[9] = puVar4;
    param_2 = param_2 + iVar12;
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008a;
    puVar7 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar7 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cf7b4:
    iVar12 = 1;
LAB_0c2d0382:
    uVar21 = 0;
    puVar11 = puVar14;
  }
  goto LAB_0c2cf66a;
LAB_0c2d008a:
  iVar12 = *unaff_r10;
  unaff_r5 = puVar4;
  goto LAB_0c2d008e;
LAB_0c2cfd60:
  if (unaff_r5 < (uint *)0x2) {
    puVar11 = (uint *)0x1;
    goto LAB_0c2cfdf2;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar7 == (uint *)0x1) goto LAB_0c2cfe76;
    puVar7 = (uint *)0x2;
    uVar6 = uVar6 & 0x7f | (param_2[1] & 0x7f) << 7;
    goto LAB_0c2cfe40;
  }
  if (unaff_r5 < (uint *)0x3) {
    puVar11 = (uint *)0x2;
LAB_0c2cfdf2:
    if (puVar7 == puVar11) goto LAB_0c2cfe76;
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
    puVar7 = (uint *)((int)puVar11 + 1);
    if (puVar11 == (uint *)0x1) goto LAB_0c2cfe40;
  }
  else {
    if ((char)param_2[2] < '\0') {
      if (unaff_r5 < (uint *)0x4) {
        puVar11 = (uint *)0x3;
      }
      else {
        if (-1 < (char)param_2[3]) {
          if (puVar7 != (uint *)0x3) {
            puVar7 = (uint *)0x4;
            goto LAB_0c2d01c0;
          }
          goto LAB_0c2cfe76;
        }
        if (unaff_r5 < (uint *)0x5) {
          puVar11 = (uint *)0x4;
        }
        else {
          if (-1 < (char)param_2[4]) {
            if (puVar7 != (uint *)0x4) {
              puVar7 = (uint *)0x5;
              goto LAB_0c2d01c0;
            }
            goto LAB_0c2cfe76;
          }
          if (unaff_r5 < (uint *)0x6) {
            puVar11 = (uint *)0x5;
          }
          else {
            if (-1 < (char)param_2[5]) {
              if (puVar7 != (uint *)0x5) {
                puVar7 = (uint *)0x6;
                goto LAB_0c2d01c0;
              }
              goto LAB_0c2cfe76;
            }
            if (unaff_r5 < (uint *)0x7) {
              puVar11 = (uint *)0x6;
            }
            else {
              if (-1 < (char)param_2[6]) {
                if (puVar7 != (uint *)0x6) {
                  puVar7 = (uint *)0x7;
                  goto LAB_0c2d01c0;
                }
                goto LAB_0c2cfe76;
              }
              if (unaff_r5 < (uint *)0x8) {
                puVar11 = (uint *)0x7;
              }
              else {
                if (-1 < (char)param_2[7]) {
                  if (puVar7 != (uint *)0x7) {
                    puVar7 = (uint *)0x8;
                    goto LAB_0c2d01c0;
                  }
                  goto LAB_0c2cfe76;
                }
                if (unaff_r5 < (uint *)0x9) {
                  puVar11 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)param_2[8]) {
                    if (puVar7 != (uint *)0x8) {
                      puVar7 = (uint *)0x9;
                      goto LAB_0c2d01c0;
                    }
                    goto LAB_0c2cfe76;
                  }
                  if (unaff_r5 < (uint *)0xa) {
                    puVar11 = (uint *)0x9;
                    goto LAB_0c2cfdf2;
                  }
                  if (-1 < (char)param_2[9]) {
                    if (puVar7 != (uint *)0x9) {
                      puVar7 = (uint *)0xa;
                      goto LAB_0c2d01c0;
                    }
                    goto LAB_0c2cfe76;
                  }
                  puVar11 = (uint *)0xa;
                }
              }
            }
          }
        }
      }
      goto LAB_0c2cfdf2;
    }
    if (puVar7 == (uint *)0x2) goto LAB_0c2cfe76;
    puVar7 = (uint *)0x3;
LAB_0c2d01c0:
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
  }
  uVar6 = uVar6 | (param_2[2] & 0x7f) << 0xe;
  if (puVar7 != (uint *)0x3) {
    uVar21 = (param_2[3] & 0x7f) << 0x15;
    uVar6 = uVar6 | uVar21;
    if (puVar7 != (uint *)0x4) {
      uVar21 = (uint)param_2[4];
    }
    if (puVar7 != (uint *)0x4) {
      uVar6 = uVar6 | uVar21 << 0x1c;
    }
  }
LAB_0c2cfe40:
  while( true ) {
    unaff_r5 = (uint *)((int)unaff_r5 - (int)puVar7);
    puVar4 = (uint *)((int)puVar4 + 1);
    param_2 = param_2 + (int)puVar7;
    puVar14 = puVar14 + 1;
    *puVar14 = (int)(uVar6 << 0x1f) >> 0x1f ^ uVar6 >> 1;
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d0118;
    puVar7 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar7 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cfe70:
    puVar7 = (uint *)0x1;
  }
  goto LAB_0c2cfd60;
code_r0x0c2cf7ba:
  if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008e;
  puVar7 = unaff_r5;
  if ((uint *)0x9 < unaff_r5) {
    puVar7 = (uint *)0xa;
  }
  puVar14 = (uint *)(iVar22 + -4);
  uVar6 = (uint)*param_2;
  puVar4 = (uint *)0x0;
  if (-1 < (char)*param_2) goto LAB_0c2cf8e8;
LAB_0c2cf7de:
  if (unaff_r5 < (uint *)0x2) {
    puVar11 = (uint *)0x1;
    goto LAB_0c2cf870;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar7 == (uint *)0x1) goto LAB_0c2cfe76;
    puVar7 = (uint *)0x2;
    uVar6 = uVar6 & 0x7f | (param_2[1] & 0x7f) << 7;
    goto LAB_0c2cf8c0;
  }
  if (unaff_r5 < (uint *)0x3) {
    puVar11 = (uint *)0x2;
LAB_0c2cf870:
    if (puVar7 == puVar11) goto LAB_0c2cfe76;
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
    puVar7 = (uint *)((int)puVar11 + 1);
    if (puVar11 == (uint *)0x1) goto LAB_0c2cf8c0;
  }
  else {
    if ((char)param_2[2] < '\0') {
      if (unaff_r5 < (uint *)0x4) {
        puVar11 = (uint *)0x3;
      }
      else {
        if (-1 < (char)param_2[3]) {
          if (puVar7 != (uint *)0x3) {
            puVar7 = (uint *)0x4;
            goto LAB_0c2d0154;
          }
          goto LAB_0c2cfe76;
        }
        if (unaff_r5 < (uint *)0x5) {
          puVar11 = (uint *)0x4;
        }
        else {
          if (-1 < (char)param_2[4]) {
            if (puVar7 != (uint *)0x4) {
              puVar7 = (uint *)0x5;
              goto LAB_0c2d0154;
            }
            goto LAB_0c2cfe76;
          }
          if (unaff_r5 < (uint *)0x6) {
            puVar11 = (uint *)0x5;
          }
          else {
            if (-1 < (char)param_2[5]) {
              if (puVar7 != (uint *)0x5) {
                puVar7 = (uint *)0x6;
                goto LAB_0c2d0154;
              }
              goto LAB_0c2cfe76;
            }
            if (unaff_r5 < (uint *)0x7) {
              puVar11 = (uint *)0x6;
            }
            else {
              if (-1 < (char)param_2[6]) {
                if (puVar7 != (uint *)0x6) {
                  puVar7 = (uint *)0x7;
                  goto LAB_0c2d0154;
                }
                goto LAB_0c2cfe76;
              }
              if (unaff_r5 < (uint *)0x8) {
                puVar11 = (uint *)0x7;
              }
              else {
                if (-1 < (char)param_2[7]) {
                  if (puVar7 != (uint *)0x7) {
                    puVar7 = (uint *)0x8;
                    goto LAB_0c2d0154;
                  }
                  goto LAB_0c2cfe76;
                }
                if (unaff_r5 < (uint *)0x9) {
                  puVar11 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)param_2[8]) {
                    if (puVar7 != (uint *)0x8) {
                      puVar7 = (uint *)0x9;
                      goto LAB_0c2d0154;
                    }
                    goto LAB_0c2cfe76;
                  }
                  if (unaff_r5 < (uint *)0xa) {
                    puVar11 = (uint *)0x9;
                    goto LAB_0c2cf870;
                  }
                  if (-1 < (char)param_2[9]) {
                    if (puVar7 != (uint *)0x9) {
                      puVar7 = (uint *)0xa;
                      goto LAB_0c2d0154;
                    }
                    goto LAB_0c2cfe76;
                  }
                  puVar11 = (uint *)0xa;
                }
              }
            }
          }
        }
      }
      goto LAB_0c2cf870;
    }
    if (puVar7 == (uint *)0x2) goto LAB_0c2cfe76;
    puVar7 = (uint *)0x3;
LAB_0c2d0154:
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
  }
  uVar6 = uVar6 | (param_2[2] & 0x7f) << 0xe;
  if (puVar7 != (uint *)0x3) {
    uVar21 = (param_2[3] & 0x7f) << 0x15;
    uVar6 = uVar6 | uVar21;
    if (puVar7 != (uint *)0x4) {
      uVar21 = (uint)param_2[4];
    }
    if (puVar7 != (uint *)0x4) {
      uVar6 = uVar6 | uVar21 << 0x1c;
    }
  }
LAB_0c2cf8c0:
  while( true ) {
    unaff_r5 = (uint *)((int)unaff_r5 - (int)puVar7);
    puVar14 = puVar14 + 1;
    *puVar14 = uVar6;
    puVar4 = (uint *)((int)puVar4 + 1);
    param_2 = param_2 + (int)puVar7;
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d0118;
    puVar7 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar7 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cf8e8:
    puVar7 = (uint *)0x1;
  }
  goto LAB_0c2cf7de;
LAB_0c2d0118:
  iVar12 = *unaff_r10;
  unaff_r5 = puVar4;
  goto LAB_0c2d008e;
code_r0x0c2cff3a:
  uVar6 = (uVar6 + iVar13) - iVar22;
  goto LAB_0c2cf4a0;
LAB_0c2d030a:
  if (in_r12 == (uint *)0x3) goto LAB_0c2cfe76;
  iVar12 = 4;
LAB_0c2d0318:
  param_4 = param_4 & 0x7f | (param_2[1] & 0x7f) << 7;
LAB_0c2d0322:
  param_4 = param_4 | (param_2[2] & 0x7f) << 0xe;
  if (iVar12 != 3) {
    iVar12 = 4;
    param_4 = param_4 | (param_2[3] & 0x7f) << 0x15;
  }
  goto LAB_0c2d0340;
  while ((byte *)((uVar21 - 1) + (int)puVar14) != pbVar9) {
code_r0x0c2d078a:
    pbVar9 = pbVar9 + 1;
    uVar6 = *pbVar9 & 0x7f;
    if ((*pbVar9 & 0x7f) != 0) {
      uVar6 = 1;
      break;
    }
  }
code_r0x0c2d0796:
  *puVar7 = uVar6;
  return 1;
}


