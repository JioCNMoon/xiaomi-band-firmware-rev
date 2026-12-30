// FUN_0c2d0592 @ 0xc2d0592  (thumb)

uint FUN_0c2d0592(undefined4 param_1,byte *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *unaff_r4;
  uint *unaff_r5;
  int *piVar15;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint uVar16;
  undefined4 *unaff_r9;
  undefined4 uVar17;
  int iVar18;
  int *unaff_r10;
  int *unaff_r11;
  uint *puVar19;
  uint *in_r12;
  int iVar20;
  int iVar21;
  uint *puVar22;
  uint *in_lr;
  undefined8 uVar23;
  ulonglong uVar24;
  
code_r0x0c2d0592:
  puVar6 = (uint *)0x1;
LAB_0c2cfb2e:
  if (in_r12 == puVar6) {
LAB_0c2cfe76:
    iVar18 = unaff_r7[0xb];
    FUN_0c2ceb14(unaff_r7[7]);
    uVar5 = unaff_r7[10];
    if (uVar5 != 0) {
      uVar13 = 1;
      piVar14 = unaff_r7 + 0x11;
      do {
        piVar14 = piVar14 + 1;
        if (*piVar14 != 0) {
          (*(code *)unaff_r9[1])(unaff_r9[2]);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 <= uVar5);
    }
    if (iVar18 != 0) {
      (*(code *)unaff_r9[1])(unaff_r9[2],unaff_r7[4]);
    }
    unaff_r7[7] = 0;
    return 0;
  }
  param_4 = (param_2[1] & 0x7f) << 7 | param_4 & 0x7f;
  unaff_r5 = (uint *)((int)unaff_r5 + 1);
  puVar19 = (uint *)((int)puVar6 + 1);
  if (puVar6 == (uint *)0x1) goto LAB_0c2cfb82;
  do {
    param_4 = param_4 | (param_2[2] & 0x7f) << 0xe;
    if (puVar19 != (uint *)0x3) {
      uVar5 = (param_2[3] & 0x7f) << 0x15;
      param_4 = param_4 | uVar5;
      if (puVar19 != (uint *)0x4) {
        uVar5 = (uint)param_2[4];
      }
      if (puVar19 != (uint *)0x4) {
        param_4 = param_4 | uVar5 << 0x1c;
      }
    }
LAB_0c2cfb82:
    param_3 = (uint *)((int)param_3 - (int)puVar19);
    in_lr = in_lr + 1;
    *in_lr = param_4;
    param_2 = param_2 + (int)puVar19;
    if (param_3 == (uint *)0x0) {
LAB_0c2d008a:
      iVar18 = *unaff_r10;
      param_3 = unaff_r5;
LAB_0c2d008e:
      *unaff_r10 = (int)param_3 + iVar18;
LAB_0c2cf55a:
      unaff_r6 = (int *)((int)unaff_r6 + 1);
      unaff_r4 = unaff_r4 + 5;
      if (unaff_r8 <= unaff_r6) {
        uVar5 = unaff_r7[1] + 1;
        if ((uint)unaff_r7[10] < uVar5) {
LAB_0c2cf574:
          uVar5 = 1;
          iVar18 = unaff_r7[0xb];
          piVar14 = (int *)unaff_r7[5];
          if (unaff_r7[10] != 0) {
            do {
              piVar14 = piVar14 + 1;
              if (*piVar14 != 0) {
                (*(code *)unaff_r9[1])(unaff_r9[2]);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 <= (uint)unaff_r7[10]);
          }
          if (iVar18 != 0) {
            (*(code *)unaff_r9[1])(unaff_r9[2],unaff_r7[4]);
          }
          return unaff_r7[7];
        }
        unaff_r4 = *(undefined4 **)*unaff_r7;
        if (uVar5 == unaff_r7[10]) {
          unaff_r8 = (int *)unaff_r7[8];
          if (unaff_r8 == (int *)0x0) goto LAB_0c2cf574;
        }
        else {
          unaff_r8 = (int *)(1 << (unaff_r7[1] + 5 & 0xff));
        }
        *unaff_r7 = (undefined4 *)*unaff_r7 + 1;
        unaff_r7[1] = uVar5;
        unaff_r6 = (int *)0x0;
      }
      iVar18 = unaff_r4[2];
      if (iVar18 == 0) {
        iVar18 = unaff_r11[1];
        iVar20 = unaff_r11[2];
        unaff_r11[1] = iVar18 + 1;
        *(undefined4 *)(iVar20 + iVar18 * 0x10) = *unaff_r4;
        iVar20 = iVar20 + iVar18 * 0x10;
        *(undefined1 *)(iVar20 + 4) = *(undefined1 *)(unaff_r4 + 1);
        *(undefined4 *)(iVar20 + 8) = unaff_r4[3];
        iVar18 = (*(code *)*unaff_r9)(unaff_r9[2]);
        *(int *)(iVar20 + 0xc) = iVar18;
        if (iVar18 == 0) goto LAB_0c2cfe76;
        func_0x0c4c8db0(iVar18,unaff_r4[4],*(undefined4 *)(iVar20 + 8));
        goto LAB_0c2cf55a;
      }
      uVar5 = (uint)*(byte *)(iVar18 + 8);
      piVar14 = (int *)(*(int *)(iVar18 + 0x10) + (int)unaff_r11);
      switch(uVar5) {
      case 0:
        iVar18 = FUN_0c2d0690(unaff_r4,piVar14);
        if (iVar18 == 0) goto LAB_0c2cfe76;
        goto LAB_0c2cf55a;
      case 1:
      case 3:
        if (*(int *)(iVar18 + 0x1c) << 0x1d < 0) {
          puVar19 = *(uint **)((int)unaff_r11 + *(int *)(iVar18 + 0xc));
          unaff_r7[6] = *(int *)(iVar18 + 0xc) + (int)unaff_r11;
          piVar15 = unaff_r6;
          if (puVar19 != (uint *)0x0) {
            iVar20 = *unaff_r11;
            uVar5 = *(uint *)(iVar20 + 0x24);
            iVar18 = *(int *)(iVar20 + 0x28);
            if (uVar5 != 0) {
              iVar21 = 0;
              unaff_r7[2] = iVar20;
              unaff_r7[3] = unaff_r8;
LAB_0c2cf4a0:
              while (1 < uVar5) {
                unaff_r6 = (int *)(iVar21 + (uVar5 >> 1));
                iVar20 = *(int *)(iVar18 + (int)unaff_r6 * 8);
                uVar23 = CONCAT44(iVar20,iVar18);
                if ((int)puVar19 < iVar20) {
                  uVar5 = uVar5 >> 1;
                }
                unaff_r7[9] = iVar18 + (int)unaff_r6 * 8;
                iVar12 = iVar21;
                if (iVar20 <= (int)puVar19) goto LAB_0c2cff24;
              }
              iVar20 = unaff_r7[2];
              unaff_r8 = (int *)unaff_r7[3];
              if (uVar5 != 0) {
                iVar12 = iVar18 + iVar21 * 8;
                iVar18 = *(int *)(iVar18 + iVar21 * 8);
                iVar21 = *(int *)(iVar12 + 4);
                if ((iVar18 <= (int)puVar19) &&
                   ((int)puVar19 < (*(int *)(iVar12 + 0xc) - iVar21) + iVar18)) {
                  iVar18 = (int)puVar19 + (iVar21 - iVar18);
                  unaff_r10 = piVar15;
                  do {
                    if (iVar18 < 0) break;
                    uVar5 = iVar18 * 0x2c + *(int *)(iVar20 + 0x1c);
                    uVar13 = (uint)*(byte *)(uVar5 + 9);
                    unaff_r6 = piVar15;
                    if (uVar13 < 0x11) {
                      if ((1 << uVar13 & 0x174c7U) == 0) {
                        if ((1 << uVar13 & 0x8b38U) == 0) goto LAB_0c2cff20;
                        uVar17 = 8;
                      }
                      else {
                        uVar17 = 4;
                      }
                      if (uVar13 == 0xf) {
                        if ((piVar14[1] != 0) &&
                           ((*(int *)(uVar5 + 0x18) == 0 ||
                            (piVar14[1] != *(int *)(*(int *)(uVar5 + 0x18) + 4))))) {
LAB_0c2cf51e:
                          (*(code *)unaff_r9[1])(unaff_r9[2]);
                        }
                      }
                      else if (uVar13 == 0x10) {
                        if ((*piVar14 != 0) && (*(int *)(uVar5 + 0x18) != *piVar14)) {
                          FUN_0c2ceb14();
                        }
                      }
                      else if (((uVar13 == 0xe) && (*piVar14 != 0)) &&
                              (*(int *)(uVar5 + 0x18) != *piVar14)) goto LAB_0c2cf51e;
                      func_0x0c4c8980(piVar14,0,uVar17);
                      goto LAB_0c2cf52e;
                    }
LAB_0c2cff20:
                    iVar12 = 0xc2cff25;
                    uVar23 = FUN_0c2cd188();
                    piVar15 = unaff_r10;
LAB_0c2cff24:
                    iVar7 = (int)((ulonglong)uVar23 >> 0x20);
                    iVar18 = (int)uVar23;
                    iVar21 = (int)unaff_r6 + 1;
                    unaff_r10 = *(int **)(unaff_r7[9] + 4);
                    if ((*(int *)(unaff_r7[9] + 0xc) - (int)unaff_r10) + iVar7 <= (int)puVar19)
                    goto code_r0x0c2cff3a;
                    iVar20 = unaff_r7[2];
                    unaff_r8 = (int *)unaff_r7[3];
                    iVar18 = ((int)puVar19 - iVar7) + (int)unaff_r10;
                  } while( true );
                }
              }
            }
            goto LAB_0c2cfe76;
          }
LAB_0c2cf52e:
          iVar18 = FUN_0c2d0690(unaff_r4,piVar14);
          if (iVar18 == 0) goto LAB_0c2cfe76;
          *(undefined4 *)unaff_r7[6] = *unaff_r4;
          unaff_r6 = piVar15;
        }
        else {
          iVar18 = FUN_0c2d0690(unaff_r4,piVar14);
          if (iVar18 == 0) goto LAB_0c2cfe76;
          if (*(int *)(unaff_r4[2] + 0xc) != 0) {
            *(undefined4 *)((int)unaff_r11 + *(int *)(unaff_r4[2] + 0xc)) = 1;
          }
        }
        goto LAB_0c2cf55a;
      case 2:
        goto code_r0x0c2cf5b0;
      default:
        FUN_0c124180(0x2cb5072c,0xb75,0);
LAB_0c2d067e:
        puVar11 = (undefined4 *)0x0;
        uVar23 = FUN_0c124180(0x2cb5072c,0xb2e);
        puVar6 = (uint *)((ulonglong)uVar23 >> 0x20);
        iVar18 = (int)uVar23;
        iVar20 = *(int *)(iVar18 + 8);
        uVar13 = *(uint *)(iVar18 + 0xc);
        puVar19 = *(uint **)(iVar18 + 0x10);
        cVar2 = *(char *)(iVar18 + 4);
        switch(*(undefined1 *)(iVar20 + 9)) {
        case 0:
        case 6:
        case 0xd:
          if (cVar2 == '\0') {
            uVar5 = (byte)*puVar19 & 0x7f;
            if (((1 < uVar13) &&
                (uVar5 = uVar5 | (*(byte *)((int)puVar19 + 1) & 0x7f) << 7, uVar13 != 2)) &&
               (uVar5 = uVar5 | (*(byte *)((int)puVar19 + 2) & 0x7f) << 0xe, uVar13 != 3)) {
              pbVar8 = (byte *)((int)puVar19 + 3);
              if (uVar13 != 4) {
                puVar19 = (uint *)(uint)(byte)puVar19[1];
              }
              uVar5 = uVar5 | (*pbVar8 & 0x7f) << 0x15;
              if (uVar13 != 4) {
                uVar5 = uVar5 | (int)puVar19 << 0x1c;
              }
            }
            *puVar6 = uVar5;
            return 1;
          }
          break;
        case 1:
          if (cVar2 == '\0') {
            uVar5 = (byte)*puVar19 & 0x7f;
            if (((1 < uVar13) &&
                (uVar5 = uVar5 | (*(byte *)((int)puVar19 + 1) & 0x7f) << 7, uVar13 != 2)) &&
               (uVar5 = uVar5 | (*(byte *)((int)puVar19 + 2) & 0x7f) << 0xe, uVar13 != 3)) {
              pbVar8 = (byte *)((int)puVar19 + 3);
              if (uVar13 != 4) {
                puVar19 = (uint *)(uint)(byte)puVar19[1];
              }
              uVar5 = uVar5 | (*pbVar8 & 0x7f) << 0x15;
              if (uVar13 != 4) {
                uVar5 = uVar5 | (int)puVar19 << 0x1c;
              }
            }
            *puVar6 = (int)(uVar5 << 0x1f) >> 0x1f ^ uVar5 >> 1;
            return 1;
          }
          break;
        case 2:
        case 7:
        case 10:
          if (cVar2 == '\x05') {
            *puVar6 = *puVar19;
            return 1;
          }
          break;
        case 3:
        case 8:
          if (cVar2 == '\0') {
            uVar23 = FUN_0c2cd20c(uVar13,puVar19);
            *(undefined8 *)puVar6 = uVar23;
            return 1;
          }
          break;
        case 4:
          if (cVar2 == '\0') {
            uVar24 = FUN_0c2cd20c(uVar13,puVar19);
            uVar5 = ((int)uVar24 << 0x1f) >> 0x1f;
            *puVar6 = uVar5 ^ (uint)(uVar24 >> 1);
            puVar6[1] = uVar5 ^ (uint)((uVar24 >> 1) >> 0x20);
            return 1;
          }
          break;
        case 5:
        case 9:
        case 0xb:
          if (cVar2 == '\x01') {
            uVar5 = puVar19[1];
            *puVar6 = *puVar19;
            puVar6[1] = uVar5;
            return 1;
          }
          break;
        case 0xc:
          if (uVar13 == 0) {
            uVar5 = 0;
            goto code_r0x0c2d0796;
          }
          pbVar8 = (byte *)((int)puVar19 + -1);
          goto code_r0x0c2d078a;
        case 0xe:
          bVar3 = *(byte *)(iVar18 + 5);
          if (cVar2 == '\x02') {
            if (((uVar5 != 0) && (*puVar6 != 0)) && (*puVar6 != *(uint *)(iVar20 + 0x18))) {
              (*(code *)puVar11[1])(puVar11[2]);
            }
            iVar18 = uVar13 - bVar3;
            uVar5 = (*(code *)*puVar11)(puVar11[2],iVar18 + 1);
            *puVar6 = uVar5;
            if (uVar5 != 0) {
              func_0x0c4c8db0(uVar5,(byte *)((int)puVar19 + (uint)bVar3),iVar18);
              *(undefined1 *)(*puVar6 + iVar18) = 0;
              return 1;
            }
          }
          break;
        case 0xf:
          uVar9 = (uint)*(byte *)(iVar18 + 5);
          if (cVar2 == '\x02') {
            if (((uVar5 != 0) && (puVar6[1] != 0)) &&
               ((*(int *)(iVar20 + 0x18) == 0 ||
                (puVar6[1] != *(uint *)(*(int *)(iVar20 + 0x18) + 4))))) {
              (*(code *)puVar11[1])(puVar11[2]);
            }
            uVar5 = uVar13 - uVar9;
            if (uVar9 < uVar13) {
              uVar13 = (*(code *)*puVar11)(puVar11[2],uVar5);
              puVar6[1] = uVar13;
              if (uVar13 == 0) {
                return 0;
              }
              func_0x0c4c8db0(uVar13,(byte *)((int)puVar19 + uVar9),uVar5);
            }
            else {
              puVar6[1] = 0;
            }
            *puVar6 = uVar5;
            return 1;
          }
          break;
        case 0x10:
          uVar9 = (uint)*(byte *)(iVar18 + 5);
          if (cVar2 == '\x02') {
            uVar16 = *(uint *)(iVar20 + 0x18);
            if (uVar13 < uVar9) {
              if (uVar5 != 0) {
                uVar5 = *puVar6;
                if (uVar5 == 0) {
                  return 0;
                }
                if (uVar16 != uVar5) {
                  FUN_0c2ceb14(uVar5,puVar11);
                }
              }
              *puVar6 = 0;
            }
            else {
              uVar13 = FUN_0c2cecec(*(undefined4 *)(iVar20 + 0x14),puVar11,uVar13 - uVar9,
                                    (byte *)((int)puVar19 + uVar9));
              if (((uVar5 == 0) || (uVar5 = *puVar6, uVar5 == 0)) || (uVar5 == uVar16)) {
                uVar5 = uVar13;
                if (uVar13 != 0) {
                  uVar5 = 1;
                }
                *puVar6 = uVar13;
                return uVar5;
              }
              if (uVar13 != 0) {
                uVar5 = FUN_0c2cd2b0(uVar5,uVar13,puVar11);
                FUN_0c2ceb14(*puVar6,puVar11);
                if (uVar5 != 0) {
                  uVar5 = 1;
                }
                *puVar6 = uVar13;
                return uVar5;
              }
              FUN_0c2ceb14(uVar5,puVar11);
              *puVar6 = 0;
            }
          }
        }
        return 0;
      }
    }
    bVar3 = *param_2;
    in_r12 = param_3;
    if ((uint *)0x9 < param_3) {
      in_r12 = (uint *)0xa;
    }
    bVar1 = *param_2;
joined_r0x0c2cfa98:
    param_4 = (uint)bVar1;
    if (-1 < (char)bVar3) {
      puVar19 = (uint *)0x1;
      unaff_r5 = (uint *)((int)unaff_r5 + 1);
      goto LAB_0c2cfb82;
    }
    if (param_3 < (uint *)0x2) goto code_r0x0c2d0592;
    if (-1 < (char)param_2[1]) {
      if (in_r12 == (uint *)0x1) goto LAB_0c2cfe76;
      puVar19 = (uint *)0x2;
      unaff_r5 = (uint *)((int)unaff_r5 + 1);
      param_4 = param_4 & 0x7f | (param_2[1] & 0x7f) << 7;
      goto LAB_0c2cfb82;
    }
    if (param_3 < (uint *)0x3) {
      puVar6 = (uint *)0x2;
      goto LAB_0c2cfb2e;
    }
    if ((char)param_2[2] < '\0') {
      if (param_3 < (uint *)0x4) {
        puVar6 = (uint *)0x3;
        goto LAB_0c2cfb2e;
      }
      if ((char)param_2[3] < '\0') {
        if (param_3 < (uint *)0x5) {
          puVar6 = (uint *)0x4;
          goto LAB_0c2cfb2e;
        }
        if ((char)param_2[4] < '\0') {
          if (param_3 < (uint *)0x6) {
            puVar6 = (uint *)0x5;
            goto LAB_0c2cfb2e;
          }
          if ((char)param_2[5] < '\0') {
            if (param_3 < (uint *)0x7) {
              puVar6 = (uint *)0x6;
              goto LAB_0c2cfb2e;
            }
            if ((char)param_2[6] < '\0') {
              if (param_3 < (uint *)0x8) {
                puVar6 = (uint *)0x7;
                goto LAB_0c2cfb2e;
              }
              if ((char)param_2[7] < '\0') {
                if (param_3 < (uint *)0x9) {
                  puVar6 = (uint *)0x8;
                  goto LAB_0c2cfb2e;
                }
                if ((char)param_2[8] < '\0') {
                  if (param_3 < (uint *)0xa) {
                    puVar6 = (uint *)0x9;
                    goto LAB_0c2cfb2e;
                  }
                  if ((char)param_2[9] < '\0') goto code_r0x0c2cfb2c;
                  if (in_r12 == (uint *)0x9) goto LAB_0c2cfe76;
                  puVar19 = (uint *)0xa;
                }
                else {
                  if (in_r12 == (uint *)0x8) goto LAB_0c2cfe76;
                  puVar19 = (uint *)0x9;
                }
              }
              else {
                if (in_r12 == (uint *)0x7) goto LAB_0c2cfe76;
                puVar19 = (uint *)0x8;
              }
            }
            else {
              if (in_r12 == (uint *)0x6) goto LAB_0c2cfe76;
              puVar19 = (uint *)0x7;
            }
          }
          else {
            if (in_r12 == (uint *)0x5) goto LAB_0c2cfe76;
            puVar19 = (uint *)0x6;
          }
        }
        else {
          if (in_r12 == (uint *)0x4) goto LAB_0c2cfe76;
          puVar19 = (uint *)0x5;
        }
      }
      else {
        if (in_r12 == (uint *)0x3) goto LAB_0c2cfe76;
        puVar19 = (uint *)0x4;
      }
    }
    else {
      if (in_r12 == (uint *)0x2) goto LAB_0c2cfe76;
      puVar19 = (uint *)0x3;
    }
    unaff_r5 = (uint *)((int)unaff_r5 + 1);
    param_4 = (param_2[1] & 0x7f) << 7 | param_4 & 0x7f;
  } while( true );
code_r0x0c2cf5b0:
  uVar5 = (uint)*(byte *)(iVar18 + 9);
  if (*(char *)(unaff_r4 + 1) != '\x02') {
    unaff_r10 = (int *)((int)unaff_r11 + *(int *)(iVar18 + 0xc));
    if (0x10 < uVar5) goto LAB_0c2cff20;
LAB_0c2cfeb6:
    uVar5 = 1 << uVar5;
    if ((uVar5 & 0x174c7) == 0) {
      if ((uVar5 & 0x8b38) == 0) goto LAB_0c2cff20;
      iVar18 = 8;
    }
    else {
      iVar18 = 4;
    }
    iVar18 = FUN_0c2d0690(unaff_r4,*unaff_r10 * iVar18 + *piVar14);
    if (iVar18 == 0) goto LAB_0c2cfe76;
    *unaff_r10 = *unaff_r10 + 1;
    goto LAB_0c2cf55a;
  }
  unaff_r10 = (int *)((int)unaff_r11 + *(int *)(iVar18 + 0xc));
  if ((-1 < *(int *)(iVar18 + 0x1c) << 0x1f) && (uVar5 - 0xe < 3)) goto LAB_0c2cfeb6;
  if (0x10 < uVar5) goto LAB_0c2cff20;
  if ((1 << uVar5 & 0x174c7U) == 0) {
    if ((1 << uVar5 & 0x8b38U) == 0) goto LAB_0c2cff20;
    iVar20 = 8;
  }
  else {
    iVar20 = 4;
  }
  puVar19 = (uint *)(uint)*(byte *)((int)unaff_r4 + 5);
  iVar18 = *unaff_r10;
  iVar21 = iVar18 * iVar20 + *piVar14;
  param_2 = (byte *)(unaff_r4[4] + (int)puVar19);
  param_3 = (uint *)(unaff_r4[3] - (int)puVar19);
  switch(uVar5) {
  case 0:
  case 0xd:
    goto code_r0x0c2cf7ba;
  case 1:
    if (param_3 == (uint *)0x0) goto LAB_0c2d008e;
    puVar6 = param_3;
    if ((uint *)0x9 < param_3) {
      puVar6 = (uint *)0xa;
    }
    puVar22 = (uint *)(iVar21 + -4);
    uVar5 = (uint)*param_2;
    puVar4 = (uint *)0x0;
    if (-1 < (char)*param_2) goto LAB_0c2cfe70;
    goto LAB_0c2cfd60;
  case 2:
  case 7:
  case 10:
    uVar5 = (uint)param_3 >> 2;
    break;
  case 3:
  case 8:
    if (param_3 == (uint *)0x0) goto LAB_0c2d008e;
    unaff_r7[9] = 0;
    puVar19 = param_3;
    if ((uint *)0x9 < param_3) {
      puVar19 = (uint *)0xa;
    }
    puVar6 = (uint *)(iVar21 + -8);
    uVar5 = (uint)*param_2;
    if (-1 < (char)*param_2) goto LAB_0c2cf7b4;
    goto LAB_0c2cf66a;
  case 4:
    if (param_3 == (uint *)0x0) goto LAB_0c2d008e;
    unaff_r7[6] = iVar21 + -8;
    bVar3 = *param_2;
    puVar6 = param_3;
    if ((uint *)0x9 < param_3) {
      puVar6 = (uint *)0xa;
    }
    unaff_r7[9] = 0;
    unaff_r7[3] = unaff_r4;
    uVar5 = (uint)*param_2;
    if (-1 < (char)bVar3) goto LAB_0c2cfd38;
    goto LAB_0c2cfbd6;
  case 5:
  case 9:
  case 0xb:
    uVar5 = (uint)param_3 >> 3;
    break;
  case 6:
    if (param_3 == (uint *)0x0) goto LAB_0c2d008e;
    in_lr = (uint *)(iVar21 + -4);
    bVar3 = *param_2;
    in_r12 = param_3;
    if ((uint *)0x9 < param_3) {
      in_r12 = (uint *)0xa;
    }
    bVar1 = *param_2;
    unaff_r5 = (uint *)0x0;
    goto joined_r0x0c2cfa98;
  case 0xc:
    if (param_3 == (uint *)0x0) goto LAB_0c2d008e;
    puVar6 = param_3;
    if ((uint *)0x9 < param_3) {
      puVar6 = (uint *)0xa;
    }
    puVar19 = (uint *)(iVar21 + -4);
    uVar5 = (uint)*param_2;
    unaff_r5 = (uint *)0x0;
    if (-1 < (char)*param_2) goto LAB_0c2cfa6a;
    goto LAB_0c2cf91a;
  default:
    goto LAB_0c2d067e;
  }
  func_0x0c4c8db0(iVar21,param_2,uVar5 * iVar20);
  *unaff_r10 = *unaff_r10 + uVar5;
  goto LAB_0c2cf55a;
LAB_0c2cf91a:
  if ((param_3 < (uint *)0x2) || (-1 < (char)param_2[1])) {
    puVar22 = (uint *)0x1;
  }
  else if ((param_3 < (uint *)0x3) || (-1 < (char)param_2[2])) {
    puVar22 = (uint *)0x2;
  }
  else if ((param_3 < (uint *)0x4) || (-1 < (char)param_2[3])) {
    puVar22 = (uint *)0x3;
  }
  else if ((param_3 < (uint *)0x5) || (-1 < (char)param_2[4])) {
    puVar22 = (uint *)0x4;
  }
  else if ((param_3 < (uint *)0x6) || (-1 < (char)param_2[5])) {
    puVar22 = (uint *)0x5;
  }
  else if ((param_3 < (uint *)0x7) || (-1 < (char)param_2[6])) {
    puVar22 = (uint *)0x6;
  }
  else if ((param_3 < (uint *)0x8) || (-1 < (char)param_2[7])) {
    puVar22 = (uint *)0x7;
  }
  else if ((param_3 < (uint *)0x9) || (-1 < (char)param_2[8])) {
    puVar22 = (uint *)0x8;
  }
  else if (param_3 < (uint *)0xa) {
    puVar22 = (uint *)0x9;
  }
  else if ((char)param_2[9] < '\0') {
    puVar22 = (uint *)0xa;
  }
  else {
    puVar22 = (uint *)0x9;
  }
  if (puVar22 == puVar6) goto LAB_0c2cfe76;
  iVar18 = (int)puVar22 + 1;
  unaff_r5 = (uint *)((int)unaff_r5 + 1);
  if (((uVar5 & 0x7f) == 0) && (uVar5 = param_2[1] & 0x7f, (param_2[1] & 0x7f) == 0)) {
    if (iVar18 != 2) {
      uVar5 = param_2[2] & 0x7f;
      if ((param_2[2] & 0x7f) != 0) goto LAB_0c2d00ce;
      if (iVar18 != 3) {
        uVar5 = param_2[3] & 0x7f;
        if ((param_2[3] & 0x7f) != 0) goto LAB_0c2d00ce;
        if (iVar18 != 4) {
          if ((param_2[4] & 0x7f) != 0) goto LAB_0c2d00ce;
          if (iVar18 == 5) {
LAB_0c2d0140:
            uVar5 = 0;
          }
          else {
            uVar5 = param_2[5] & 0x7f;
            if ((param_2[5] & 0x7f) != 0) goto LAB_0c2d00ce;
            if (iVar18 != 6) {
              uVar5 = param_2[6] & 0x7f;
              if ((param_2[6] & 0x7f) != 0) goto LAB_0c2d00ce;
              if (iVar18 != 7) {
                uVar5 = param_2[7] & 0x7f;
                if ((param_2[7] & 0x7f) != 0) goto LAB_0c2d00ce;
                if (iVar18 != 8) {
                  uVar5 = param_2[8] & 0x7f;
                  if ((param_2[8] & 0x7f) != 0) goto LAB_0c2d00ce;
                  if (iVar18 != 9) {
                    if ((param_2[9] & 0x7f) != 0) goto LAB_0c2d00ce;
                    if (iVar18 != 0xb) {
                      iVar18 = 10;
                      goto LAB_0c2d0140;
                    }
                    uVar5 = param_2[10] & 0x7f;
                    if ((param_2[10] & 0x7f) != 0) {
                      uVar5 = 1;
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
    uVar5 = 1;
  }
  while( true ) {
    param_3 = (uint *)((int)param_3 - iVar18);
    puVar19 = puVar19 + 1;
    *puVar19 = uVar5;
    param_2 = param_2 + iVar18;
    if (param_3 == (uint *)0x0) goto LAB_0c2d008a;
    puVar6 = param_3;
    if ((uint *)0x9 < param_3) {
      puVar6 = (uint *)0xa;
    }
    uVar5 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cfa6a:
    if (uVar5 != 0) {
      uVar5 = 1;
    }
    iVar18 = 1;
    unaff_r5 = (uint *)((int)unaff_r5 + 1);
  }
  goto LAB_0c2cf91a;
LAB_0c2cfbd6:
  if (param_3 < (uint *)0x2) {
    puVar19 = (uint *)0x1;
LAB_0c2d059a:
    if (puVar6 != puVar19) {
      uVar5 = (param_2[1] & 0x7f) << 7 | uVar5 & 0x7f;
      iVar18 = (int)puVar19 + 1;
      if (puVar19 == (uint *)0x1) goto LAB_0c2d0340;
LAB_0c2d0322:
      uVar5 = uVar5 | (param_2[2] & 0x7f) << 0xe;
      if (iVar18 == 3) goto LAB_0c2d0340;
      iVar18 = 4;
      uVar5 = uVar5 | (param_2[3] & 0x7f) << 0x15;
      goto LAB_0c2d0340;
    }
    goto LAB_0c2cfe76;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar6 != (uint *)0x1) {
      uVar5 = (param_2[1] & 0x7f) << 7 | uVar5 & 0x7f;
      iVar18 = 2;
      goto LAB_0c2d0340;
    }
    goto LAB_0c2cfe76;
  }
  if (param_3 < (uint *)0x3) {
    puVar19 = (uint *)0x2;
    goto LAB_0c2d059a;
  }
  if (-1 < (char)param_2[2]) {
    if (puVar6 != (uint *)0x2) {
      iVar18 = 3;
LAB_0c2d0318:
      uVar5 = uVar5 & 0x7f | (param_2[1] & 0x7f) << 7;
      goto LAB_0c2d0322;
    }
    goto LAB_0c2cfe76;
  }
  if (param_3 < (uint *)0x4) {
    puVar19 = (uint *)0x3;
    goto LAB_0c2d059a;
  }
  if (-1 < (char)param_2[3]) {
    if (puVar6 != (uint *)0x3) {
      iVar18 = 4;
      goto LAB_0c2d0318;
    }
    goto LAB_0c2cfe76;
  }
  if (param_3 < (uint *)0x5) {
    puVar19 = (uint *)0x4;
  }
  else {
    if (-1 < (char)param_2[4]) {
      if (puVar6 == (uint *)0x4) goto LAB_0c2cfe76;
      iVar18 = 5;
      goto LAB_0c2cfc74;
    }
    if (param_3 < (uint *)0x6) {
      puVar19 = (uint *)0x5;
    }
    else {
      if (-1 < (char)param_2[5]) {
        if (puVar6 != (uint *)0x5) {
          iVar18 = 6;
          goto LAB_0c2cfc74;
        }
        goto LAB_0c2cfe76;
      }
      if (param_3 < (uint *)0x7) {
        puVar19 = (uint *)0x6;
      }
      else {
        if (-1 < (char)param_2[6]) {
          if (puVar6 != (uint *)0x6) {
            iVar18 = 7;
            goto LAB_0c2cfc74;
          }
          goto LAB_0c2cfe76;
        }
        if (param_3 < (uint *)0x8) {
          puVar19 = (uint *)0x7;
        }
        else {
          if (-1 < (char)param_2[7]) {
            if (puVar6 != (uint *)0x7) {
              iVar18 = 8;
              goto LAB_0c2cfc74;
            }
            goto LAB_0c2cfe76;
          }
          if (param_3 < (uint *)0x9) {
            puVar19 = (uint *)0x8;
          }
          else {
            if (-1 < (char)param_2[8]) {
              if (puVar6 != (uint *)0x8) {
                iVar18 = 9;
                goto LAB_0c2cfc74;
              }
              goto LAB_0c2cfe76;
            }
            if (param_3 < (uint *)0xa) {
              puVar19 = (uint *)0x9;
              goto LAB_0c2cfc68;
            }
            if (-1 < (char)param_2[9]) {
              if (puVar6 != (uint *)0x9) {
                iVar18 = 10;
                goto LAB_0c2cfc74;
              }
              goto LAB_0c2cfe76;
            }
            puVar19 = (uint *)0xa;
          }
        }
      }
    }
  }
LAB_0c2cfc68:
  if (puVar6 == puVar19) goto LAB_0c2cfe76;
  iVar18 = (int)puVar19 + 1;
LAB_0c2cfc74:
  uVar5 = uVar5 & 0x7f | (param_2[1] & 0x7f) << 7 | (param_2[2] & 0x7f) << 0xe |
          (param_2[3] & 0x7f) << 0x15 | (uint)param_2[4] << 0x1c;
  uVar13 = ((uint)param_2[4] << 0x19) >> 0x1d;
  if ((((iVar18 != 5) && (uVar13 = uVar13 | (param_2[5] & 0x7f) << 3, iVar18 != 6)) &&
      (uVar13 = uVar13 | (param_2[6] & 0x7f) << 10, iVar18 != 7)) &&
     (uVar13 = uVar13 | (param_2[7] & 0x7f) << 0x11, iVar18 != 8)) {
    uVar9 = param_2[8] & 0x7f;
    uVar13 = uVar13 | uVar9 << 0x18;
    if (iVar18 != 9) {
      uVar9 = (uint)param_2[9];
    }
    if (iVar18 != 9) {
      uVar13 = uVar13 | uVar9 << 0x1f;
    }
  }
  while( true ) {
    unaff_r7[9] = unaff_r7[9] + 1;
    iVar20 = unaff_r7[6];
    puVar19 = (uint *)((int)(uVar5 << 0x1f) >> 0x1f ^ (uVar5 >> 1 | uVar13 << 0x1f));
    puVar11 = (undefined4 *)(iVar20 + 8);
    *puVar11 = puVar19;
    param_3 = (uint *)((int)param_3 - iVar18);
    param_2 = param_2 + iVar18;
    unaff_r7[6] = puVar11;
    *(uint *)(iVar20 + 0xc) = (int)(uVar5 << 0x1f) >> 0x1f ^ uVar13 >> 1;
    if (param_3 == (uint *)0x0) {
      unaff_r4 = (undefined4 *)unaff_r7[3];
      param_3 = (uint *)unaff_r7[9];
      iVar18 = *unaff_r10;
      goto LAB_0c2d008e;
    }
    puVar6 = param_3;
    if ((uint *)0x9 < param_3) {
      puVar6 = (uint *)0xa;
    }
    uVar5 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cfd38:
    iVar18 = 1;
LAB_0c2d0340:
    uVar13 = 0;
  }
  goto LAB_0c2cfbd6;
LAB_0c2cf66a:
  if (param_3 < (uint *)0x2) {
    puVar22 = (uint *)0x1;
LAB_0c2d0346:
    if (puVar22 != puVar19) {
      uVar5 = uVar5 & 0x7f | (param_2[1] & 0x7f) << 7;
      iVar18 = (int)puVar22 + 1;
      if (puVar22 == (uint *)0x1) goto LAB_0c2d0382;
LAB_0c2d0364:
      uVar5 = uVar5 | (param_2[2] & 0x7f) << 0xe;
      if (iVar18 == 3) goto LAB_0c2d0382;
      iVar18 = 4;
      uVar5 = uVar5 | (param_2[3] & 0x7f) << 0x15;
      goto LAB_0c2d0382;
    }
    goto LAB_0c2cfe76;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar19 != (uint *)0x1) {
      iVar18 = 2;
      uVar5 = uVar5 & 0x7f | (param_2[1] & 0x7f) << 7;
      goto LAB_0c2d0382;
    }
    goto LAB_0c2cfe76;
  }
  if (param_3 < (uint *)0x3) {
    puVar22 = (uint *)0x2;
    goto LAB_0c2d0346;
  }
  if (-1 < (char)param_2[2]) {
    if (puVar19 != (uint *)0x2) {
      iVar18 = 3;
LAB_0c2d03ec:
      uVar5 = uVar5 & 0x7f | (param_2[1] & 0x7f) << 7;
      goto LAB_0c2d0364;
    }
    goto LAB_0c2cfe76;
  }
  if (param_3 < (uint *)0x4) {
    puVar22 = (uint *)0x3;
    goto LAB_0c2d0346;
  }
  if (-1 < (char)param_2[3]) {
    if (puVar19 != (uint *)0x3) {
      iVar18 = 4;
      goto LAB_0c2d03ec;
    }
    goto LAB_0c2cfe76;
  }
  if (param_3 < (uint *)0x5) {
    puVar22 = (uint *)0x4;
  }
  else {
    if (-1 < (char)param_2[4]) {
      if (puVar19 == (uint *)0x4) goto LAB_0c2cfe76;
      iVar18 = 5;
      goto LAB_0c2cf708;
    }
    if (param_3 < (uint *)0x6) {
      puVar22 = (uint *)0x5;
    }
    else {
      if (-1 < (char)param_2[5]) {
        if (puVar19 != (uint *)0x5) {
          iVar18 = 6;
          goto LAB_0c2cf708;
        }
        goto LAB_0c2cfe76;
      }
      if (param_3 < (uint *)0x7) {
        puVar22 = (uint *)0x6;
      }
      else {
        if (-1 < (char)param_2[6]) {
          if (puVar19 != (uint *)0x6) {
            iVar18 = 7;
            goto LAB_0c2cf708;
          }
          goto LAB_0c2cfe76;
        }
        if (param_3 < (uint *)0x8) {
          puVar22 = (uint *)0x7;
        }
        else {
          if (-1 < (char)param_2[7]) {
            if (puVar19 != (uint *)0x7) {
              iVar18 = 8;
              goto LAB_0c2cf708;
            }
            goto LAB_0c2cfe76;
          }
          if (param_3 < (uint *)0x9) {
            puVar22 = (uint *)0x8;
          }
          else {
            if (-1 < (char)param_2[8]) {
              if (puVar19 != (uint *)0x8) {
                iVar18 = 9;
                goto LAB_0c2cf708;
              }
              goto LAB_0c2cfe76;
            }
            if (param_3 < (uint *)0xa) {
              puVar22 = (uint *)0x9;
              goto LAB_0c2cf6fc;
            }
            if (-1 < (char)param_2[9]) {
              if (puVar19 != (uint *)0x9) {
                iVar18 = 10;
                goto LAB_0c2cf708;
              }
              goto LAB_0c2cfe76;
            }
            puVar22 = (uint *)0xa;
          }
        }
      }
    }
  }
LAB_0c2cf6fc:
  if (puVar22 == puVar19) goto LAB_0c2cfe76;
  iVar18 = (int)puVar22 + 1;
LAB_0c2cf708:
  puVar19 = (uint *)((param_2[2] & 0x7f) << 0xe);
  uVar5 = (param_2[1] & 0x7f) << 7 | (uint)puVar19 | uVar5 & 0x7f | (param_2[3] & 0x7f) << 0x15 |
          (uint)param_2[4] << 0x1c;
  uVar13 = ((uint)param_2[4] << 0x19) >> 0x1d;
  puVar22 = puVar6;
  if (iVar18 != 5) {
    puVar19 = (uint *)(param_2[5] & 0x7f);
    uVar13 = uVar13 | (int)puVar19 << 3;
    if (iVar18 != 6) {
      puVar19 = (uint *)(param_2[6] & 0x7f);
      uVar13 = uVar13 | (int)puVar19 << 10;
      if (iVar18 != 7) {
        puVar19 = (uint *)(param_2[7] & 0x7f);
        uVar13 = uVar13 | (int)puVar19 << 0x11;
        if (iVar18 != 8) {
          puVar19 = (uint *)(param_2[8] & 0x7f);
          uVar13 = uVar13 | (int)puVar19 << 0x18;
          if (iVar18 != 9) {
            puVar19 = (uint *)(uint)param_2[9];
          }
          if (iVar18 != 9) {
            uVar13 = uVar13 | (int)puVar19 << 0x1f;
          }
        }
      }
    }
  }
  while( true ) {
    puVar6 = puVar22 + 2;
    *puVar6 = uVar5;
    param_3 = (uint *)((int)param_3 - iVar18);
    unaff_r5 = (uint *)(unaff_r7[9] + 1);
    puVar22[3] = uVar13;
    unaff_r7[9] = unaff_r5;
    param_2 = param_2 + iVar18;
    if (param_3 == (uint *)0x0) goto LAB_0c2d008a;
    puVar19 = param_3;
    if ((uint *)0x9 < param_3) {
      puVar19 = (uint *)0xa;
    }
    uVar5 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cf7b4:
    iVar18 = 1;
LAB_0c2d0382:
    uVar13 = 0;
    puVar22 = puVar6;
  }
  goto LAB_0c2cf66a;
LAB_0c2cfd60:
  if (param_3 < (uint *)0x2) {
    puVar10 = (uint *)0x1;
    goto LAB_0c2cfdf2;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar6 == (uint *)0x1) goto LAB_0c2cfe76;
    puVar19 = (uint *)0x2;
    uVar5 = uVar5 & 0x7f | (param_2[1] & 0x7f) << 7;
    goto LAB_0c2cfe40;
  }
  if (param_3 < (uint *)0x3) {
    puVar10 = (uint *)0x2;
LAB_0c2cfdf2:
    if (puVar6 == puVar10) goto LAB_0c2cfe76;
    uVar5 = (param_2[1] & 0x7f) << 7 | uVar5 & 0x7f;
    puVar19 = (uint *)((int)puVar10 + 1);
    if (puVar10 == (uint *)0x1) goto LAB_0c2cfe40;
  }
  else {
    if ((char)param_2[2] < '\0') {
      if (param_3 < (uint *)0x4) {
        puVar10 = (uint *)0x3;
      }
      else {
        if (-1 < (char)param_2[3]) {
          if (puVar6 != (uint *)0x3) {
            puVar19 = (uint *)0x4;
            goto LAB_0c2d01c0;
          }
          goto LAB_0c2cfe76;
        }
        if (param_3 < (uint *)0x5) {
          puVar10 = (uint *)0x4;
        }
        else {
          if (-1 < (char)param_2[4]) {
            if (puVar6 != (uint *)0x4) {
              puVar19 = (uint *)0x5;
              goto LAB_0c2d01c0;
            }
            goto LAB_0c2cfe76;
          }
          if (param_3 < (uint *)0x6) {
            puVar10 = (uint *)0x5;
          }
          else {
            if (-1 < (char)param_2[5]) {
              if (puVar6 != (uint *)0x5) {
                puVar19 = (uint *)0x6;
                goto LAB_0c2d01c0;
              }
              goto LAB_0c2cfe76;
            }
            if (param_3 < (uint *)0x7) {
              puVar10 = (uint *)0x6;
            }
            else {
              if (-1 < (char)param_2[6]) {
                if (puVar6 != (uint *)0x6) {
                  puVar19 = (uint *)0x7;
                  goto LAB_0c2d01c0;
                }
                goto LAB_0c2cfe76;
              }
              if (param_3 < (uint *)0x8) {
                puVar10 = (uint *)0x7;
              }
              else {
                if (-1 < (char)param_2[7]) {
                  if (puVar6 != (uint *)0x7) {
                    puVar19 = (uint *)0x8;
                    goto LAB_0c2d01c0;
                  }
                  goto LAB_0c2cfe76;
                }
                if (param_3 < (uint *)0x9) {
                  puVar10 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)param_2[8]) {
                    if (puVar6 != (uint *)0x8) {
                      puVar19 = (uint *)0x9;
                      goto LAB_0c2d01c0;
                    }
                    goto LAB_0c2cfe76;
                  }
                  if (param_3 < (uint *)0xa) {
                    puVar10 = (uint *)0x9;
                    goto LAB_0c2cfdf2;
                  }
                  if (-1 < (char)param_2[9]) {
                    if (puVar6 != (uint *)0x9) {
                      puVar19 = (uint *)0xa;
                      goto LAB_0c2d01c0;
                    }
                    goto LAB_0c2cfe76;
                  }
                  puVar10 = (uint *)0xa;
                }
              }
            }
          }
        }
      }
      goto LAB_0c2cfdf2;
    }
    if (puVar6 == (uint *)0x2) goto LAB_0c2cfe76;
    puVar19 = (uint *)0x3;
LAB_0c2d01c0:
    uVar5 = (param_2[1] & 0x7f) << 7 | uVar5 & 0x7f;
  }
  uVar5 = uVar5 | (param_2[2] & 0x7f) << 0xe;
  if (puVar19 != (uint *)0x3) {
    uVar13 = (param_2[3] & 0x7f) << 0x15;
    uVar5 = uVar5 | uVar13;
    if (puVar19 != (uint *)0x4) {
      uVar13 = (uint)param_2[4];
    }
    if (puVar19 != (uint *)0x4) {
      uVar5 = uVar5 | uVar13 << 0x1c;
    }
  }
LAB_0c2cfe40:
  while( true ) {
    param_3 = (uint *)((int)param_3 - (int)puVar19);
    puVar4 = (uint *)((int)puVar4 + 1);
    param_2 = param_2 + (int)puVar19;
    puVar22 = puVar22 + 1;
    *puVar22 = (int)(uVar5 << 0x1f) >> 0x1f ^ uVar5 >> 1;
    if (param_3 == (uint *)0x0) goto LAB_0c2d0118;
    puVar6 = param_3;
    if ((uint *)0x9 < param_3) {
      puVar6 = (uint *)0xa;
    }
    uVar5 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cfe70:
    puVar19 = (uint *)0x1;
  }
  goto LAB_0c2cfd60;
code_r0x0c2cf7ba:
  if (param_3 == (uint *)0x0) goto LAB_0c2d008e;
  puVar6 = param_3;
  if ((uint *)0x9 < param_3) {
    puVar6 = (uint *)0xa;
  }
  puVar22 = (uint *)(iVar21 + -4);
  uVar5 = (uint)*param_2;
  puVar4 = (uint *)0x0;
  if (-1 < (char)*param_2) goto LAB_0c2cf8e8;
LAB_0c2cf7de:
  if (param_3 < (uint *)0x2) {
    puVar10 = (uint *)0x1;
    goto LAB_0c2cf870;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar6 == (uint *)0x1) goto LAB_0c2cfe76;
    puVar19 = (uint *)0x2;
    uVar5 = uVar5 & 0x7f | (param_2[1] & 0x7f) << 7;
    goto LAB_0c2cf8c0;
  }
  if (param_3 < (uint *)0x3) {
    puVar10 = (uint *)0x2;
LAB_0c2cf870:
    if (puVar6 == puVar10) goto LAB_0c2cfe76;
    uVar5 = (param_2[1] & 0x7f) << 7 | uVar5 & 0x7f;
    puVar19 = (uint *)((int)puVar10 + 1);
    if (puVar10 == (uint *)0x1) goto LAB_0c2cf8c0;
  }
  else {
    if ((char)param_2[2] < '\0') {
      if (param_3 < (uint *)0x4) {
        puVar10 = (uint *)0x3;
      }
      else {
        if (-1 < (char)param_2[3]) {
          if (puVar6 != (uint *)0x3) {
            puVar19 = (uint *)0x4;
            goto LAB_0c2d0154;
          }
          goto LAB_0c2cfe76;
        }
        if (param_3 < (uint *)0x5) {
          puVar10 = (uint *)0x4;
        }
        else {
          if (-1 < (char)param_2[4]) {
            if (puVar6 != (uint *)0x4) {
              puVar19 = (uint *)0x5;
              goto LAB_0c2d0154;
            }
            goto LAB_0c2cfe76;
          }
          if (param_3 < (uint *)0x6) {
            puVar10 = (uint *)0x5;
          }
          else {
            if (-1 < (char)param_2[5]) {
              if (puVar6 != (uint *)0x5) {
                puVar19 = (uint *)0x6;
                goto LAB_0c2d0154;
              }
              goto LAB_0c2cfe76;
            }
            if (param_3 < (uint *)0x7) {
              puVar10 = (uint *)0x6;
            }
            else {
              if (-1 < (char)param_2[6]) {
                if (puVar6 != (uint *)0x6) {
                  puVar19 = (uint *)0x7;
                  goto LAB_0c2d0154;
                }
                goto LAB_0c2cfe76;
              }
              if (param_3 < (uint *)0x8) {
                puVar10 = (uint *)0x7;
              }
              else {
                if (-1 < (char)param_2[7]) {
                  if (puVar6 != (uint *)0x7) {
                    puVar19 = (uint *)0x8;
                    goto LAB_0c2d0154;
                  }
                  goto LAB_0c2cfe76;
                }
                if (param_3 < (uint *)0x9) {
                  puVar10 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)param_2[8]) {
                    if (puVar6 != (uint *)0x8) {
                      puVar19 = (uint *)0x9;
                      goto LAB_0c2d0154;
                    }
                    goto LAB_0c2cfe76;
                  }
                  if (param_3 < (uint *)0xa) {
                    puVar10 = (uint *)0x9;
                    goto LAB_0c2cf870;
                  }
                  if (-1 < (char)param_2[9]) {
                    if (puVar6 != (uint *)0x9) {
                      puVar19 = (uint *)0xa;
                      goto LAB_0c2d0154;
                    }
                    goto LAB_0c2cfe76;
                  }
                  puVar10 = (uint *)0xa;
                }
              }
            }
          }
        }
      }
      goto LAB_0c2cf870;
    }
    if (puVar6 == (uint *)0x2) goto LAB_0c2cfe76;
    puVar19 = (uint *)0x3;
LAB_0c2d0154:
    uVar5 = (param_2[1] & 0x7f) << 7 | uVar5 & 0x7f;
  }
  uVar5 = uVar5 | (param_2[2] & 0x7f) << 0xe;
  if (puVar19 != (uint *)0x3) {
    uVar13 = (param_2[3] & 0x7f) << 0x15;
    uVar5 = uVar5 | uVar13;
    if (puVar19 != (uint *)0x4) {
      uVar13 = (uint)param_2[4];
    }
    if (puVar19 != (uint *)0x4) {
      uVar5 = uVar5 | uVar13 << 0x1c;
    }
  }
LAB_0c2cf8c0:
  while( true ) {
    param_3 = (uint *)((int)param_3 - (int)puVar19);
    puVar22 = puVar22 + 1;
    *puVar22 = uVar5;
    puVar4 = (uint *)((int)puVar4 + 1);
    param_2 = param_2 + (int)puVar19;
    if (param_3 == (uint *)0x0) goto LAB_0c2d0118;
    puVar6 = param_3;
    if ((uint *)0x9 < param_3) {
      puVar6 = (uint *)0xa;
    }
    uVar5 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cf8e8:
    puVar19 = (uint *)0x1;
  }
  goto LAB_0c2cf7de;
LAB_0c2d0118:
  iVar18 = *unaff_r10;
  param_3 = puVar4;
  goto LAB_0c2d008e;
code_r0x0c2cff3a:
  uVar5 = (uVar5 + iVar12) - iVar21;
  goto LAB_0c2cf4a0;
code_r0x0c2cfb2c:
  puVar6 = (uint *)0xa;
  goto LAB_0c2cfb2e;
  while ((byte *)((uVar13 - 1) + (int)puVar19) != pbVar8) {
code_r0x0c2d078a:
    pbVar8 = pbVar8 + 1;
    uVar5 = *pbVar8 & 0x7f;
    if ((*pbVar8 & 0x7f) != 0) {
      uVar5 = 1;
      break;
    }
  }
code_r0x0c2d0796:
  *puVar6 = uVar5;
  return 1;
}


