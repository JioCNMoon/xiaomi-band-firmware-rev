// FUN_0c2cfc88 @ 0xc2cfc88  (thumb)

uint FUN_0c2cfc88(uint param_1,byte *param_2,int param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *unaff_r5;
  int *piVar16;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint uVar17;
  undefined4 *unaff_r9;
  undefined4 uVar18;
  int *unaff_r10;
  int *unaff_r11;
  uint in_r12;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  
code_r0x0c2cfc88:
  param_4 = param_4 | param_1 | in_r12 | (param_2[3] & 0x7f) << 0x15 | (uint)param_2[4] << 0x1c;
  uVar6 = ((uint)param_2[4] << 0x19) >> 0x1d;
  if ((((param_3 != 5) && (uVar6 = uVar6 | (param_2[5] & 0x7f) << 3, param_3 != 6)) &&
      (uVar6 = uVar6 | (param_2[6] & 0x7f) << 10, param_3 != 7)) &&
     (uVar6 = uVar6 | (param_2[7] & 0x7f) << 0x11, param_3 != 8)) {
    uVar19 = param_2[8] & 0x7f;
    uVar6 = uVar6 | uVar19 << 0x18;
    if (param_3 != 9) {
      uVar19 = (uint)param_2[9];
    }
    if (param_3 != 9) {
      uVar6 = uVar6 | uVar19 << 0x1f;
    }
  }
  do {
    unaff_r7[9] = unaff_r7[9] + 1;
    iVar14 = unaff_r7[6];
    puVar20 = (uint *)((int)(param_4 << 0x1f) >> 0x1f ^ (param_4 >> 1 | uVar6 << 0x1f));
    puVar15 = (undefined4 *)(iVar14 + 8);
    *puVar15 = puVar20;
    unaff_r5 = (uint *)((int)unaff_r5 - param_3);
    param_2 = param_2 + param_3;
    unaff_r7[6] = puVar15;
    *(uint *)(iVar14 + 0xc) = (int)(param_4 << 0x1f) >> 0x1f ^ uVar6 >> 1;
    if (unaff_r5 == (uint *)0x0) {
      puVar15 = (undefined4 *)unaff_r7[3];
      iVar14 = *unaff_r10;
      unaff_r5 = (uint *)unaff_r7[9];
LAB_0c2d008e:
      *unaff_r10 = (int)unaff_r5 + iVar14;
LAB_0c2cf55a:
      unaff_r6 = (int *)((int)unaff_r6 + 1);
      puVar15 = puVar15 + 5;
      if (unaff_r8 <= unaff_r6) {
        uVar6 = unaff_r7[1] + 1;
        if ((uint)unaff_r7[10] < uVar6) {
LAB_0c2cf574:
          uVar6 = 1;
          iVar14 = unaff_r7[0xb];
          piVar13 = (int *)unaff_r7[5];
          if (unaff_r7[10] != 0) {
            do {
              piVar13 = piVar13 + 1;
              if (*piVar13 != 0) {
                (*(code *)unaff_r9[1])(unaff_r9[2]);
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 <= (uint)unaff_r7[10]);
          }
          if (iVar14 != 0) {
            (*(code *)unaff_r9[1])(unaff_r9[2],unaff_r7[4]);
          }
          return unaff_r7[7];
        }
        puVar15 = *(undefined4 **)*unaff_r7;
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
      iVar14 = puVar15[2];
      if (iVar14 == 0) {
        iVar14 = unaff_r11[1];
        iVar21 = unaff_r11[2];
        unaff_r11[1] = iVar14 + 1;
        *(undefined4 *)(iVar21 + iVar14 * 0x10) = *puVar15;
        iVar21 = iVar21 + iVar14 * 0x10;
        *(undefined1 *)(iVar21 + 4) = *(undefined1 *)(puVar15 + 1);
        *(undefined4 *)(iVar21 + 8) = puVar15[3];
        iVar14 = (*(code *)*unaff_r9)(unaff_r9[2]);
        *(int *)(iVar21 + 0xc) = iVar14;
        if (iVar14 == 0) goto LAB_0c2cfe76;
        func_0x0c4c8db0(iVar14,puVar15[4],*(undefined4 *)(iVar21 + 8));
        goto LAB_0c2cf55a;
      }
      uVar6 = (uint)*(byte *)(iVar14 + 8);
      piVar13 = (int *)(*(int *)(iVar14 + 0x10) + (int)unaff_r11);
      switch(uVar6) {
      case 0:
        iVar14 = FUN_0c2d0690(puVar15,piVar13);
        if (iVar14 == 0) goto LAB_0c2cfe76;
        goto LAB_0c2cf55a;
      case 1:
      case 3:
        if (*(int *)(iVar14 + 0x1c) << 0x1d < 0) {
          puVar20 = *(uint **)((int)unaff_r11 + *(int *)(iVar14 + 0xc));
          unaff_r7[6] = *(int *)(iVar14 + 0xc) + (int)unaff_r11;
          piVar16 = unaff_r6;
          if (puVar20 != (uint *)0x0) {
            iVar21 = *unaff_r11;
            uVar6 = *(uint *)(iVar21 + 0x24);
            iVar14 = *(int *)(iVar21 + 0x28);
            if (uVar6 != 0) {
              iVar22 = 0;
              unaff_r7[2] = iVar21;
              unaff_r7[3] = unaff_r8;
LAB_0c2cf4a0:
              while (1 < uVar6) {
                unaff_r6 = (int *)(iVar22 + (uVar6 >> 1));
                iVar21 = *(int *)(iVar14 + (int)unaff_r6 * 8);
                uVar23 = CONCAT44(iVar21,iVar14);
                if ((int)puVar20 < iVar21) {
                  uVar6 = uVar6 >> 1;
                }
                unaff_r7[9] = iVar14 + (int)unaff_r6 * 8;
                iVar12 = iVar22;
                if (iVar21 <= (int)puVar20) goto LAB_0c2cff24;
              }
              iVar21 = unaff_r7[2];
              unaff_r8 = (int *)unaff_r7[3];
              if (uVar6 != 0) {
                iVar12 = iVar14 + iVar22 * 8;
                iVar14 = *(int *)(iVar14 + iVar22 * 8);
                iVar22 = *(int *)(iVar12 + 4);
                if ((iVar14 <= (int)puVar20) &&
                   ((int)puVar20 < (*(int *)(iVar12 + 0xc) - iVar22) + iVar14)) {
                  iVar14 = (int)puVar20 + (iVar22 - iVar14);
                  unaff_r10 = piVar16;
                  do {
                    if (iVar14 < 0) break;
                    uVar6 = iVar14 * 0x2c + *(int *)(iVar21 + 0x1c);
                    uVar19 = (uint)*(byte *)(uVar6 + 9);
                    unaff_r6 = piVar16;
                    if (uVar19 < 0x11) {
                      if ((1 << uVar19 & 0x174c7U) == 0) {
                        if ((1 << uVar19 & 0x8b38U) == 0) goto LAB_0c2cff20;
                        uVar18 = 8;
                      }
                      else {
                        uVar18 = 4;
                      }
                      if (uVar19 == 0xf) {
                        if ((piVar13[1] != 0) &&
                           ((*(int *)(uVar6 + 0x18) == 0 ||
                            (piVar13[1] != *(int *)(*(int *)(uVar6 + 0x18) + 4))))) {
LAB_0c2cf51e:
                          (*(code *)unaff_r9[1])(unaff_r9[2]);
                        }
                      }
                      else if (uVar19 == 0x10) {
                        if ((*piVar13 != 0) && (*(int *)(uVar6 + 0x18) != *piVar13)) {
                          FUN_0c2ceb14();
                        }
                      }
                      else if (((uVar19 == 0xe) && (*piVar13 != 0)) &&
                              (*(int *)(uVar6 + 0x18) != *piVar13)) goto LAB_0c2cf51e;
                      func_0x0c4c8980(piVar13,0,uVar18);
                      goto LAB_0c2cf52e;
                    }
LAB_0c2cff20:
                    iVar12 = 0xc2cff25;
                    uVar23 = FUN_0c2cd188();
                    piVar16 = unaff_r10;
LAB_0c2cff24:
                    iVar7 = (int)((ulonglong)uVar23 >> 0x20);
                    iVar14 = (int)uVar23;
                    iVar22 = (int)unaff_r6 + 1;
                    unaff_r10 = *(int **)(unaff_r7[9] + 4);
                    if ((*(int *)(unaff_r7[9] + 0xc) - (int)unaff_r10) + iVar7 <= (int)puVar20)
                    goto code_r0x0c2cff3a;
                    iVar21 = unaff_r7[2];
                    unaff_r8 = (int *)unaff_r7[3];
                    iVar14 = ((int)puVar20 - iVar7) + (int)unaff_r10;
                  } while( true );
                }
              }
            }
            goto LAB_0c2cfe76;
          }
LAB_0c2cf52e:
          iVar14 = FUN_0c2d0690(puVar15,piVar13);
          if (iVar14 == 0) goto LAB_0c2cfe76;
          *(undefined4 *)unaff_r7[6] = *puVar15;
          unaff_r6 = piVar16;
        }
        else {
          iVar14 = FUN_0c2d0690(puVar15,piVar13);
          if (iVar14 == 0) goto LAB_0c2cfe76;
          if (*(int *)(puVar15[2] + 0xc) != 0) {
            *(undefined4 *)((int)unaff_r11 + *(int *)(puVar15[2] + 0xc)) = 1;
          }
        }
        goto LAB_0c2cf55a;
      case 2:
        goto code_r0x0c2cf5b0;
      default:
        FUN_0c124180(0x2cb5072c,0xb75,0);
LAB_0c2d067e:
        puVar15 = (undefined4 *)0x0;
        uVar23 = FUN_0c124180(0x2cb5072c,0xb2e);
        puVar20 = (uint *)((ulonglong)uVar23 >> 0x20);
        iVar14 = (int)uVar23;
        iVar21 = *(int *)(iVar14 + 8);
        uVar19 = *(uint *)(iVar14 + 0xc);
        puVar11 = *(uint **)(iVar14 + 0x10);
        cVar2 = *(char *)(iVar14 + 4);
        switch(*(undefined1 *)(iVar21 + 9)) {
        case 0:
        case 6:
        case 0xd:
          if (cVar2 == '\0') {
            uVar6 = (byte)*puVar11 & 0x7f;
            if (((1 < uVar19) &&
                (uVar6 = uVar6 | (*(byte *)((int)puVar11 + 1) & 0x7f) << 7, uVar19 != 2)) &&
               (uVar6 = uVar6 | (*(byte *)((int)puVar11 + 2) & 0x7f) << 0xe, uVar19 != 3)) {
              pbVar8 = (byte *)((int)puVar11 + 3);
              if (uVar19 != 4) {
                puVar11 = (uint *)(uint)(byte)puVar11[1];
              }
              uVar6 = uVar6 | (*pbVar8 & 0x7f) << 0x15;
              if (uVar19 != 4) {
                uVar6 = uVar6 | (int)puVar11 << 0x1c;
              }
            }
            *puVar20 = uVar6;
            return 1;
          }
          break;
        case 1:
          if (cVar2 == '\0') {
            uVar6 = (byte)*puVar11 & 0x7f;
            if (((1 < uVar19) &&
                (uVar6 = uVar6 | (*(byte *)((int)puVar11 + 1) & 0x7f) << 7, uVar19 != 2)) &&
               (uVar6 = uVar6 | (*(byte *)((int)puVar11 + 2) & 0x7f) << 0xe, uVar19 != 3)) {
              pbVar8 = (byte *)((int)puVar11 + 3);
              if (uVar19 != 4) {
                puVar11 = (uint *)(uint)(byte)puVar11[1];
              }
              uVar6 = uVar6 | (*pbVar8 & 0x7f) << 0x15;
              if (uVar19 != 4) {
                uVar6 = uVar6 | (int)puVar11 << 0x1c;
              }
            }
            *puVar20 = (int)(uVar6 << 0x1f) >> 0x1f ^ uVar6 >> 1;
            return 1;
          }
          break;
        case 2:
        case 7:
        case 10:
          if (cVar2 == '\x05') {
            *puVar20 = *puVar11;
            return 1;
          }
          break;
        case 3:
        case 8:
          if (cVar2 == '\0') {
            uVar23 = FUN_0c2cd20c(uVar19,puVar11);
            *(undefined8 *)puVar20 = uVar23;
            return 1;
          }
          break;
        case 4:
          if (cVar2 == '\0') {
            uVar24 = FUN_0c2cd20c(uVar19,puVar11);
            uVar6 = ((int)uVar24 << 0x1f) >> 0x1f;
            *puVar20 = uVar6 ^ (uint)(uVar24 >> 1);
            puVar20[1] = uVar6 ^ (uint)((uVar24 >> 1) >> 0x20);
            return 1;
          }
          break;
        case 5:
        case 9:
        case 0xb:
          if (cVar2 == '\x01') {
            uVar6 = puVar11[1];
            *puVar20 = *puVar11;
            puVar20[1] = uVar6;
            return 1;
          }
          break;
        case 0xc:
          if (uVar19 == 0) {
            uVar6 = 0;
            goto code_r0x0c2d0796;
          }
          pbVar8 = (byte *)((int)puVar11 + -1);
          goto code_r0x0c2d078a;
        case 0xe:
          bVar3 = *(byte *)(iVar14 + 5);
          if (cVar2 == '\x02') {
            if (((uVar6 != 0) && (*puVar20 != 0)) && (*puVar20 != *(uint *)(iVar21 + 0x18))) {
              (*(code *)puVar15[1])(puVar15[2]);
            }
            iVar14 = uVar19 - bVar3;
            uVar6 = (*(code *)*puVar15)(puVar15[2],iVar14 + 1);
            *puVar20 = uVar6;
            if (uVar6 != 0) {
              func_0x0c4c8db0(uVar6,(byte *)((int)puVar11 + (uint)bVar3),iVar14);
              *(undefined1 *)(*puVar20 + iVar14) = 0;
              return 1;
            }
          }
          break;
        case 0xf:
          uVar9 = (uint)*(byte *)(iVar14 + 5);
          if (cVar2 == '\x02') {
            if (((uVar6 != 0) && (puVar20[1] != 0)) &&
               ((*(int *)(iVar21 + 0x18) == 0 ||
                (puVar20[1] != *(uint *)(*(int *)(iVar21 + 0x18) + 4))))) {
              (*(code *)puVar15[1])(puVar15[2]);
            }
            uVar6 = uVar19 - uVar9;
            if (uVar9 < uVar19) {
              uVar19 = (*(code *)*puVar15)(puVar15[2],uVar6);
              puVar20[1] = uVar19;
              if (uVar19 == 0) {
                return 0;
              }
              func_0x0c4c8db0(uVar19,(byte *)((int)puVar11 + uVar9),uVar6);
            }
            else {
              puVar20[1] = 0;
            }
            *puVar20 = uVar6;
            return 1;
          }
          break;
        case 0x10:
          uVar9 = (uint)*(byte *)(iVar14 + 5);
          if (cVar2 == '\x02') {
            uVar17 = *(uint *)(iVar21 + 0x18);
            if (uVar19 < uVar9) {
              if (uVar6 != 0) {
                uVar6 = *puVar20;
                if (uVar6 == 0) {
                  return 0;
                }
                if (uVar17 != uVar6) {
                  FUN_0c2ceb14(uVar6,puVar15);
                }
              }
              *puVar20 = 0;
            }
            else {
              uVar19 = FUN_0c2cecec(*(undefined4 *)(iVar21 + 0x14),puVar15,uVar19 - uVar9,
                                    (byte *)((int)puVar11 + uVar9));
              if (((uVar6 == 0) || (uVar6 = *puVar20, uVar6 == 0)) || (uVar6 == uVar17)) {
                uVar6 = uVar19;
                if (uVar19 != 0) {
                  uVar6 = 1;
                }
                *puVar20 = uVar19;
                return uVar6;
              }
              if (uVar19 != 0) {
                uVar6 = FUN_0c2cd2b0(uVar6,uVar19,puVar15);
                FUN_0c2ceb14(*puVar20,puVar15);
                if (uVar6 != 0) {
                  uVar6 = 1;
                }
                *puVar20 = uVar19;
                return uVar6;
              }
              FUN_0c2ceb14(uVar6,puVar15);
              *puVar20 = 0;
            }
          }
        }
        return 0;
      }
    }
    bVar3 = *param_2;
    puVar20 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar20 = (uint *)0xa;
    }
    bVar1 = *param_2;
joined_r0x0c2cfbd2:
    param_4 = (uint)bVar1;
    if ((char)bVar3 < '\0') {
      if (unaff_r5 < (uint *)0x2) {
        puVar11 = (uint *)0x1;
LAB_0c2d059a:
        if (puVar20 == puVar11) goto LAB_0c2cfe76;
        param_4 = (param_2[1] & 0x7f) << 7 | param_4 & 0x7f;
        param_3 = (int)puVar11 + 1;
        if (puVar11 != (uint *)0x1) {
LAB_0c2d0322:
          param_4 = param_4 | (param_2[2] & 0x7f) << 0xe;
          if (param_3 != 3) {
            param_3 = 4;
            param_4 = param_4 | (param_2[3] & 0x7f) << 0x15;
          }
        }
      }
      else {
        if ((char)param_2[1] < '\0') {
          if (unaff_r5 < (uint *)0x3) {
            puVar11 = (uint *)0x2;
            goto LAB_0c2d059a;
          }
          if ((char)param_2[2] < '\0') {
            if (unaff_r5 < (uint *)0x4) {
              puVar11 = (uint *)0x3;
              goto LAB_0c2d059a;
            }
            if ((char)param_2[3] < '\0') goto code_r0x0c2cfc06;
            if (puVar20 == (uint *)0x3) goto LAB_0c2cfe76;
            param_3 = 4;
          }
          else {
            if (puVar20 == (uint *)0x2) goto LAB_0c2cfe76;
            param_3 = 3;
          }
          param_4 = param_4 & 0x7f | (param_2[1] & 0x7f) << 7;
          goto LAB_0c2d0322;
        }
        if (puVar20 == (uint *)0x1) goto LAB_0c2cfe76;
        param_4 = (param_2[1] & 0x7f) << 7 | param_4 & 0x7f;
        param_3 = 2;
      }
    }
    else {
      param_3 = 1;
    }
    uVar6 = 0;
  } while( true );
code_r0x0c2cf5b0:
  uVar6 = (uint)*(byte *)(iVar14 + 9);
  if (*(char *)(puVar15 + 1) != '\x02') {
    unaff_r10 = (int *)((int)unaff_r11 + *(int *)(iVar14 + 0xc));
    if (0x10 < uVar6) goto LAB_0c2cff20;
LAB_0c2cfeb6:
    uVar6 = 1 << uVar6;
    if ((uVar6 & 0x174c7) == 0) {
      if ((uVar6 & 0x8b38) == 0) goto LAB_0c2cff20;
      iVar14 = 8;
    }
    else {
      iVar14 = 4;
    }
    iVar14 = FUN_0c2d0690(puVar15,*unaff_r10 * iVar14 + *piVar13);
    if (iVar14 == 0) goto LAB_0c2cfe76;
    *unaff_r10 = *unaff_r10 + 1;
    goto LAB_0c2cf55a;
  }
  unaff_r10 = (int *)((int)unaff_r11 + *(int *)(iVar14 + 0xc));
  if ((-1 < *(int *)(iVar14 + 0x1c) << 0x1f) && (uVar6 - 0xe < 3)) goto LAB_0c2cfeb6;
  if (0x10 < uVar6) goto LAB_0c2cff20;
  if ((1 << uVar6 & 0x174c7U) == 0) {
    if ((1 << uVar6 & 0x8b38U) == 0) goto LAB_0c2cff20;
    iVar21 = 8;
  }
  else {
    iVar21 = 4;
  }
  puVar20 = (uint *)(uint)*(byte *)((int)puVar15 + 5);
  iVar14 = *unaff_r10;
  iVar22 = iVar14 * iVar21 + *piVar13;
  param_2 = (byte *)(puVar15[4] + (int)puVar20);
  unaff_r5 = (uint *)(puVar15[3] - (int)puVar20);
  switch(uVar6) {
  case 0:
  case 0xd:
    goto code_r0x0c2cf7ba;
  case 1:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008e;
    puVar20 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar20 = (uint *)0xa;
    }
    puVar11 = (uint *)(iVar22 + -4);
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
    puVar20 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar20 = (uint *)0xa;
    }
    puVar11 = (uint *)(iVar22 + -8);
    uVar6 = (uint)*param_2;
    if (-1 < (char)*param_2) goto LAB_0c2cf7b4;
    goto LAB_0c2cf66a;
  case 4:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008e;
    unaff_r7[6] = iVar22 + -8;
    bVar3 = *param_2;
    puVar20 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar20 = (uint *)0xa;
    }
    unaff_r7[9] = 0;
    unaff_r7[3] = puVar15;
    bVar1 = *param_2;
    goto joined_r0x0c2cfbd2;
  case 5:
  case 9:
  case 0xb:
    uVar6 = (uint)unaff_r5 >> 3;
    break;
  case 6:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008e;
    puVar11 = (uint *)(iVar22 + -4);
    puVar20 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar20 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    puVar4 = (uint *)0x0;
    puVar10 = puVar4;
    if (-1 < (char)*param_2) goto LAB_0c2cfba6;
    goto LAB_0c2cfa9c;
  case 0xc:
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008e;
    puVar11 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar11 = (uint *)0xa;
    }
    puVar20 = (uint *)(iVar22 + -4);
    uVar6 = (uint)*param_2;
    puVar4 = (uint *)0x0;
    if (-1 < (char)*param_2) goto LAB_0c2cfa6a;
    goto LAB_0c2cf91a;
  default:
    goto LAB_0c2d067e;
  }
  func_0x0c4c8db0(iVar22,param_2,uVar6 * iVar21);
  *unaff_r10 = *unaff_r10 + uVar6;
  goto LAB_0c2cf55a;
LAB_0c2cf91a:
  if ((unaff_r5 < (uint *)0x2) || (-1 < (char)param_2[1])) {
    puVar10 = (uint *)0x1;
  }
  else if ((unaff_r5 < (uint *)0x3) || (-1 < (char)param_2[2])) {
    puVar10 = (uint *)0x2;
  }
  else if ((unaff_r5 < (uint *)0x4) || (-1 < (char)param_2[3])) {
    puVar10 = (uint *)0x3;
  }
  else if ((unaff_r5 < (uint *)0x5) || (-1 < (char)param_2[4])) {
    puVar10 = (uint *)0x4;
  }
  else if ((unaff_r5 < (uint *)0x6) || (-1 < (char)param_2[5])) {
    puVar10 = (uint *)0x5;
  }
  else if ((unaff_r5 < (uint *)0x7) || (-1 < (char)param_2[6])) {
    puVar10 = (uint *)0x6;
  }
  else if ((unaff_r5 < (uint *)0x8) || (-1 < (char)param_2[7])) {
    puVar10 = (uint *)0x7;
  }
  else if ((unaff_r5 < (uint *)0x9) || (-1 < (char)param_2[8])) {
    puVar10 = (uint *)0x8;
  }
  else if (unaff_r5 < (uint *)0xa) {
    puVar10 = (uint *)0x9;
  }
  else if ((char)param_2[9] < '\0') {
    puVar10 = (uint *)0xa;
  }
  else {
    puVar10 = (uint *)0x9;
  }
  if (puVar10 == puVar11) goto LAB_0c2cfe76;
  iVar14 = (int)puVar10 + 1;
  puVar4 = (uint *)((int)puVar4 + 1);
  if (((uVar6 & 0x7f) == 0) && (uVar6 = param_2[1] & 0x7f, (param_2[1] & 0x7f) == 0)) {
    if (iVar14 != 2) {
      uVar6 = param_2[2] & 0x7f;
      if ((param_2[2] & 0x7f) != 0) goto LAB_0c2d00ce;
      if (iVar14 != 3) {
        uVar6 = param_2[3] & 0x7f;
        if ((param_2[3] & 0x7f) != 0) goto LAB_0c2d00ce;
        if (iVar14 != 4) {
          if ((param_2[4] & 0x7f) != 0) goto LAB_0c2d00ce;
          if (iVar14 == 5) {
LAB_0c2d0140:
            uVar6 = 0;
          }
          else {
            uVar6 = param_2[5] & 0x7f;
            if ((param_2[5] & 0x7f) != 0) goto LAB_0c2d00ce;
            if (iVar14 != 6) {
              uVar6 = param_2[6] & 0x7f;
              if ((param_2[6] & 0x7f) != 0) goto LAB_0c2d00ce;
              if (iVar14 != 7) {
                uVar6 = param_2[7] & 0x7f;
                if ((param_2[7] & 0x7f) != 0) goto LAB_0c2d00ce;
                if (iVar14 != 8) {
                  uVar6 = param_2[8] & 0x7f;
                  if ((param_2[8] & 0x7f) != 0) goto LAB_0c2d00ce;
                  if (iVar14 != 9) {
                    if ((param_2[9] & 0x7f) != 0) goto LAB_0c2d00ce;
                    if (iVar14 != 0xb) {
                      iVar14 = 10;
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
    unaff_r5 = (uint *)((int)unaff_r5 - iVar14);
    puVar20 = puVar20 + 1;
    *puVar20 = uVar6;
    param_2 = param_2 + iVar14;
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008a;
    puVar11 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar11 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cfa6a:
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    iVar14 = 1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  goto LAB_0c2cf91a;
LAB_0c2cfa9c:
  if (unaff_r5 < (uint *)0x2) {
    puVar5 = (uint *)0x1;
    goto LAB_0c2cfb2e;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar20 == (uint *)0x1) goto LAB_0c2cfe76;
    puVar20 = (uint *)0x2;
    puVar4 = (uint *)((int)puVar10 + 1);
    uVar6 = uVar6 & 0x7f | (param_2[1] & 0x7f) << 7;
    goto LAB_0c2cfb82;
  }
  if (unaff_r5 < (uint *)0x3) {
    puVar5 = (uint *)0x2;
LAB_0c2cfb2e:
    if (puVar20 == puVar5) goto LAB_0c2cfe76;
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
    puVar4 = (uint *)((int)puVar10 + 1);
    puVar20 = (uint *)((int)puVar5 + 1);
    if (puVar5 == (uint *)0x1) goto LAB_0c2cfb82;
  }
  else {
    if ((char)param_2[2] < '\0') {
      if (unaff_r5 < (uint *)0x4) {
        puVar5 = (uint *)0x3;
      }
      else {
        if (-1 < (char)param_2[3]) {
          if (puVar20 != (uint *)0x3) {
            puVar20 = (uint *)0x4;
            goto LAB_0c2d0518;
          }
          goto LAB_0c2cfe76;
        }
        if (unaff_r5 < (uint *)0x5) {
          puVar5 = (uint *)0x4;
        }
        else {
          if (-1 < (char)param_2[4]) {
            if (puVar20 != (uint *)0x4) {
              puVar20 = (uint *)0x5;
              goto LAB_0c2d0518;
            }
            goto LAB_0c2cfe76;
          }
          if (unaff_r5 < (uint *)0x6) {
            puVar5 = (uint *)0x5;
          }
          else {
            if (-1 < (char)param_2[5]) {
              if (puVar20 != (uint *)0x5) {
                puVar20 = (uint *)0x6;
                goto LAB_0c2d0518;
              }
              goto LAB_0c2cfe76;
            }
            if (unaff_r5 < (uint *)0x7) {
              puVar5 = (uint *)0x6;
            }
            else {
              if (-1 < (char)param_2[6]) {
                if (puVar20 != (uint *)0x6) {
                  puVar20 = (uint *)0x7;
                  goto LAB_0c2d0518;
                }
                goto LAB_0c2cfe76;
              }
              if (unaff_r5 < (uint *)0x8) {
                puVar5 = (uint *)0x7;
              }
              else {
                if (-1 < (char)param_2[7]) {
                  if (puVar20 != (uint *)0x7) {
                    puVar20 = (uint *)0x8;
                    goto LAB_0c2d0518;
                  }
                  goto LAB_0c2cfe76;
                }
                if (unaff_r5 < (uint *)0x9) {
                  puVar5 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)param_2[8]) {
                    if (puVar20 != (uint *)0x8) {
                      puVar20 = (uint *)0x9;
                      goto LAB_0c2d0518;
                    }
                    goto LAB_0c2cfe76;
                  }
                  if (unaff_r5 < (uint *)0xa) {
                    puVar5 = (uint *)0x9;
                    goto LAB_0c2cfb2e;
                  }
                  if (-1 < (char)param_2[9]) {
                    if (puVar20 != (uint *)0x9) {
                      puVar20 = (uint *)0xa;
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
    if (puVar20 == (uint *)0x2) goto LAB_0c2cfe76;
    puVar20 = (uint *)0x3;
LAB_0c2d0518:
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
  }
  puVar4 = (uint *)((int)puVar10 + 1);
  uVar6 = uVar6 | (param_2[2] & 0x7f) << 0xe;
  if (puVar20 != (uint *)0x3) {
    uVar19 = (param_2[3] & 0x7f) << 0x15;
    uVar6 = uVar6 | uVar19;
    if (puVar20 != (uint *)0x4) {
      uVar19 = (uint)param_2[4];
    }
    if (puVar20 != (uint *)0x4) {
      uVar6 = uVar6 | uVar19 << 0x1c;
    }
  }
LAB_0c2cfb82:
  while( true ) {
    unaff_r5 = (uint *)((int)unaff_r5 - (int)puVar20);
    puVar11 = puVar11 + 1;
    *puVar11 = uVar6;
    param_2 = param_2 + (int)puVar20;
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008a;
    puVar20 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar20 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    puVar10 = puVar4;
    if ((char)*param_2 < '\0') break;
LAB_0c2cfba6:
    puVar20 = (uint *)0x1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  goto LAB_0c2cfa9c;
LAB_0c2cf66a:
  if (unaff_r5 < (uint *)0x2) {
    puVar4 = (uint *)0x1;
LAB_0c2d0346:
    if (puVar4 != puVar20) {
      uVar6 = uVar6 & 0x7f | (param_2[1] & 0x7f) << 7;
      iVar14 = (int)puVar4 + 1;
      if (puVar4 == (uint *)0x1) goto LAB_0c2d0382;
LAB_0c2d0364:
      uVar6 = uVar6 | (param_2[2] & 0x7f) << 0xe;
      if (iVar14 == 3) goto LAB_0c2d0382;
      iVar14 = 4;
      uVar6 = uVar6 | (param_2[3] & 0x7f) << 0x15;
      goto LAB_0c2d0382;
    }
    goto LAB_0c2cfe76;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar20 != (uint *)0x1) {
      iVar14 = 2;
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
    if (puVar20 != (uint *)0x2) {
      iVar14 = 3;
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
    if (puVar20 != (uint *)0x3) {
      iVar14 = 4;
      goto LAB_0c2d03ec;
    }
    goto LAB_0c2cfe76;
  }
  if (unaff_r5 < (uint *)0x5) {
    puVar4 = (uint *)0x4;
  }
  else {
    if (-1 < (char)param_2[4]) {
      if (puVar20 == (uint *)0x4) goto LAB_0c2cfe76;
      iVar14 = 5;
      goto LAB_0c2cf708;
    }
    if (unaff_r5 < (uint *)0x6) {
      puVar4 = (uint *)0x5;
    }
    else {
      if (-1 < (char)param_2[5]) {
        if (puVar20 != (uint *)0x5) {
          iVar14 = 6;
          goto LAB_0c2cf708;
        }
        goto LAB_0c2cfe76;
      }
      if (unaff_r5 < (uint *)0x7) {
        puVar4 = (uint *)0x6;
      }
      else {
        if (-1 < (char)param_2[6]) {
          if (puVar20 != (uint *)0x6) {
            iVar14 = 7;
            goto LAB_0c2cf708;
          }
          goto LAB_0c2cfe76;
        }
        if (unaff_r5 < (uint *)0x8) {
          puVar4 = (uint *)0x7;
        }
        else {
          if (-1 < (char)param_2[7]) {
            if (puVar20 != (uint *)0x7) {
              iVar14 = 8;
              goto LAB_0c2cf708;
            }
            goto LAB_0c2cfe76;
          }
          if (unaff_r5 < (uint *)0x9) {
            puVar4 = (uint *)0x8;
          }
          else {
            if (-1 < (char)param_2[8]) {
              if (puVar20 != (uint *)0x8) {
                iVar14 = 9;
                goto LAB_0c2cf708;
              }
              goto LAB_0c2cfe76;
            }
            if (unaff_r5 < (uint *)0xa) {
              puVar4 = (uint *)0x9;
              goto LAB_0c2cf6fc;
            }
            if (-1 < (char)param_2[9]) {
              if (puVar20 != (uint *)0x9) {
                iVar14 = 10;
                goto LAB_0c2cf708;
              }
              goto LAB_0c2cfe76;
            }
            puVar4 = (uint *)0xa;
          }
        }
      }
    }
  }
LAB_0c2cf6fc:
  if (puVar4 == puVar20) goto LAB_0c2cfe76;
  iVar14 = (int)puVar4 + 1;
LAB_0c2cf708:
  puVar20 = (uint *)((param_2[2] & 0x7f) << 0xe);
  uVar6 = (param_2[1] & 0x7f) << 7 | (uint)puVar20 | uVar6 & 0x7f | (param_2[3] & 0x7f) << 0x15 |
          (uint)param_2[4] << 0x1c;
  uVar19 = ((uint)param_2[4] << 0x19) >> 0x1d;
  puVar10 = puVar11;
  if (iVar14 != 5) {
    puVar20 = (uint *)(param_2[5] & 0x7f);
    uVar19 = uVar19 | (int)puVar20 << 3;
    if (iVar14 != 6) {
      puVar20 = (uint *)(param_2[6] & 0x7f);
      uVar19 = uVar19 | (int)puVar20 << 10;
      if (iVar14 != 7) {
        puVar20 = (uint *)(param_2[7] & 0x7f);
        uVar19 = uVar19 | (int)puVar20 << 0x11;
        if (iVar14 != 8) {
          puVar20 = (uint *)(param_2[8] & 0x7f);
          uVar19 = uVar19 | (int)puVar20 << 0x18;
          if (iVar14 != 9) {
            puVar20 = (uint *)(uint)param_2[9];
          }
          if (iVar14 != 9) {
            uVar19 = uVar19 | (int)puVar20 << 0x1f;
          }
        }
      }
    }
  }
  while( true ) {
    puVar11 = puVar10 + 2;
    *puVar11 = uVar6;
    unaff_r5 = (uint *)((int)unaff_r5 - iVar14);
    puVar4 = (uint *)(unaff_r7[9] + 1);
    puVar10[3] = uVar19;
    unaff_r7[9] = puVar4;
    param_2 = param_2 + iVar14;
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008a;
    puVar20 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar20 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cf7b4:
    iVar14 = 1;
LAB_0c2d0382:
    uVar19 = 0;
    puVar10 = puVar11;
  }
  goto LAB_0c2cf66a;
LAB_0c2d008a:
  iVar14 = *unaff_r10;
  unaff_r5 = puVar4;
  goto LAB_0c2d008e;
LAB_0c2cfd60:
  if (unaff_r5 < (uint *)0x2) {
    puVar10 = (uint *)0x1;
    goto LAB_0c2cfdf2;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar20 == (uint *)0x1) goto LAB_0c2cfe76;
    puVar20 = (uint *)0x2;
    uVar6 = uVar6 & 0x7f | (param_2[1] & 0x7f) << 7;
    goto LAB_0c2cfe40;
  }
  if (unaff_r5 < (uint *)0x3) {
    puVar10 = (uint *)0x2;
LAB_0c2cfdf2:
    if (puVar20 == puVar10) goto LAB_0c2cfe76;
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
    puVar20 = (uint *)((int)puVar10 + 1);
    if (puVar10 == (uint *)0x1) goto LAB_0c2cfe40;
  }
  else {
    if ((char)param_2[2] < '\0') {
      if (unaff_r5 < (uint *)0x4) {
        puVar10 = (uint *)0x3;
      }
      else {
        if (-1 < (char)param_2[3]) {
          if (puVar20 != (uint *)0x3) {
            puVar20 = (uint *)0x4;
            goto LAB_0c2d01c0;
          }
          goto LAB_0c2cfe76;
        }
        if (unaff_r5 < (uint *)0x5) {
          puVar10 = (uint *)0x4;
        }
        else {
          if (-1 < (char)param_2[4]) {
            if (puVar20 != (uint *)0x4) {
              puVar20 = (uint *)0x5;
              goto LAB_0c2d01c0;
            }
            goto LAB_0c2cfe76;
          }
          if (unaff_r5 < (uint *)0x6) {
            puVar10 = (uint *)0x5;
          }
          else {
            if (-1 < (char)param_2[5]) {
              if (puVar20 != (uint *)0x5) {
                puVar20 = (uint *)0x6;
                goto LAB_0c2d01c0;
              }
              goto LAB_0c2cfe76;
            }
            if (unaff_r5 < (uint *)0x7) {
              puVar10 = (uint *)0x6;
            }
            else {
              if (-1 < (char)param_2[6]) {
                if (puVar20 != (uint *)0x6) {
                  puVar20 = (uint *)0x7;
                  goto LAB_0c2d01c0;
                }
                goto LAB_0c2cfe76;
              }
              if (unaff_r5 < (uint *)0x8) {
                puVar10 = (uint *)0x7;
              }
              else {
                if (-1 < (char)param_2[7]) {
                  if (puVar20 != (uint *)0x7) {
                    puVar20 = (uint *)0x8;
                    goto LAB_0c2d01c0;
                  }
                  goto LAB_0c2cfe76;
                }
                if (unaff_r5 < (uint *)0x9) {
                  puVar10 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)param_2[8]) {
                    if (puVar20 != (uint *)0x8) {
                      puVar20 = (uint *)0x9;
                      goto LAB_0c2d01c0;
                    }
                    goto LAB_0c2cfe76;
                  }
                  if (unaff_r5 < (uint *)0xa) {
                    puVar10 = (uint *)0x9;
                    goto LAB_0c2cfdf2;
                  }
                  if (-1 < (char)param_2[9]) {
                    if (puVar20 != (uint *)0x9) {
                      puVar20 = (uint *)0xa;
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
    if (puVar20 == (uint *)0x2) goto LAB_0c2cfe76;
    puVar20 = (uint *)0x3;
LAB_0c2d01c0:
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
  }
  uVar6 = uVar6 | (param_2[2] & 0x7f) << 0xe;
  if (puVar20 != (uint *)0x3) {
    uVar19 = (param_2[3] & 0x7f) << 0x15;
    uVar6 = uVar6 | uVar19;
    if (puVar20 != (uint *)0x4) {
      uVar19 = (uint)param_2[4];
    }
    if (puVar20 != (uint *)0x4) {
      uVar6 = uVar6 | uVar19 << 0x1c;
    }
  }
LAB_0c2cfe40:
  while( true ) {
    unaff_r5 = (uint *)((int)unaff_r5 - (int)puVar20);
    puVar4 = (uint *)((int)puVar4 + 1);
    param_2 = param_2 + (int)puVar20;
    puVar11 = puVar11 + 1;
    *puVar11 = (int)(uVar6 << 0x1f) >> 0x1f ^ uVar6 >> 1;
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d0118;
    puVar20 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar20 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cfe70:
    puVar20 = (uint *)0x1;
  }
  goto LAB_0c2cfd60;
code_r0x0c2cf7ba:
  if (unaff_r5 == (uint *)0x0) goto LAB_0c2d008e;
  puVar20 = unaff_r5;
  if ((uint *)0x9 < unaff_r5) {
    puVar20 = (uint *)0xa;
  }
  puVar11 = (uint *)(iVar22 + -4);
  uVar6 = (uint)*param_2;
  puVar4 = (uint *)0x0;
  if (-1 < (char)*param_2) goto LAB_0c2cf8e8;
LAB_0c2cf7de:
  if (unaff_r5 < (uint *)0x2) {
    puVar10 = (uint *)0x1;
    goto LAB_0c2cf870;
  }
  if (-1 < (char)param_2[1]) {
    if (puVar20 == (uint *)0x1) goto LAB_0c2cfe76;
    puVar20 = (uint *)0x2;
    uVar6 = uVar6 & 0x7f | (param_2[1] & 0x7f) << 7;
    goto LAB_0c2cf8c0;
  }
  if (unaff_r5 < (uint *)0x3) {
    puVar10 = (uint *)0x2;
LAB_0c2cf870:
    if (puVar20 == puVar10) goto LAB_0c2cfe76;
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
    puVar20 = (uint *)((int)puVar10 + 1);
    if (puVar10 == (uint *)0x1) goto LAB_0c2cf8c0;
  }
  else {
    if ((char)param_2[2] < '\0') {
      if (unaff_r5 < (uint *)0x4) {
        puVar10 = (uint *)0x3;
      }
      else {
        if (-1 < (char)param_2[3]) {
          if (puVar20 != (uint *)0x3) {
            puVar20 = (uint *)0x4;
            goto LAB_0c2d0154;
          }
          goto LAB_0c2cfe76;
        }
        if (unaff_r5 < (uint *)0x5) {
          puVar10 = (uint *)0x4;
        }
        else {
          if (-1 < (char)param_2[4]) {
            if (puVar20 != (uint *)0x4) {
              puVar20 = (uint *)0x5;
              goto LAB_0c2d0154;
            }
            goto LAB_0c2cfe76;
          }
          if (unaff_r5 < (uint *)0x6) {
            puVar10 = (uint *)0x5;
          }
          else {
            if (-1 < (char)param_2[5]) {
              if (puVar20 != (uint *)0x5) {
                puVar20 = (uint *)0x6;
                goto LAB_0c2d0154;
              }
              goto LAB_0c2cfe76;
            }
            if (unaff_r5 < (uint *)0x7) {
              puVar10 = (uint *)0x6;
            }
            else {
              if (-1 < (char)param_2[6]) {
                if (puVar20 != (uint *)0x6) {
                  puVar20 = (uint *)0x7;
                  goto LAB_0c2d0154;
                }
                goto LAB_0c2cfe76;
              }
              if (unaff_r5 < (uint *)0x8) {
                puVar10 = (uint *)0x7;
              }
              else {
                if (-1 < (char)param_2[7]) {
                  if (puVar20 != (uint *)0x7) {
                    puVar20 = (uint *)0x8;
                    goto LAB_0c2d0154;
                  }
                  goto LAB_0c2cfe76;
                }
                if (unaff_r5 < (uint *)0x9) {
                  puVar10 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)param_2[8]) {
                    if (puVar20 != (uint *)0x8) {
                      puVar20 = (uint *)0x9;
                      goto LAB_0c2d0154;
                    }
                    goto LAB_0c2cfe76;
                  }
                  if (unaff_r5 < (uint *)0xa) {
                    puVar10 = (uint *)0x9;
                    goto LAB_0c2cf870;
                  }
                  if (-1 < (char)param_2[9]) {
                    if (puVar20 != (uint *)0x9) {
                      puVar20 = (uint *)0xa;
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
    if (puVar20 == (uint *)0x2) goto LAB_0c2cfe76;
    puVar20 = (uint *)0x3;
LAB_0c2d0154:
    uVar6 = (param_2[1] & 0x7f) << 7 | uVar6 & 0x7f;
  }
  uVar6 = uVar6 | (param_2[2] & 0x7f) << 0xe;
  if (puVar20 != (uint *)0x3) {
    uVar19 = (param_2[3] & 0x7f) << 0x15;
    uVar6 = uVar6 | uVar19;
    if (puVar20 != (uint *)0x4) {
      uVar19 = (uint)param_2[4];
    }
    if (puVar20 != (uint *)0x4) {
      uVar6 = uVar6 | uVar19 << 0x1c;
    }
  }
LAB_0c2cf8c0:
  while( true ) {
    unaff_r5 = (uint *)((int)unaff_r5 - (int)puVar20);
    puVar11 = puVar11 + 1;
    *puVar11 = uVar6;
    puVar4 = (uint *)((int)puVar4 + 1);
    param_2 = param_2 + (int)puVar20;
    if (unaff_r5 == (uint *)0x0) goto LAB_0c2d0118;
    puVar20 = unaff_r5;
    if ((uint *)0x9 < unaff_r5) {
      puVar20 = (uint *)0xa;
    }
    uVar6 = (uint)*param_2;
    if ((char)*param_2 < '\0') break;
LAB_0c2cf8e8:
    puVar20 = (uint *)0x1;
  }
  goto LAB_0c2cf7de;
LAB_0c2d0118:
  iVar14 = *unaff_r10;
  unaff_r5 = puVar4;
  goto LAB_0c2d008e;
code_r0x0c2cff3a:
  uVar6 = (uVar6 + iVar12) - iVar22;
  goto LAB_0c2cf4a0;
code_r0x0c2cfc06:
  if (unaff_r5 < (uint *)0x5) {
    puVar11 = (uint *)0x4;
  }
  else {
    if (-1 < (char)param_2[4]) {
      if (puVar20 == (uint *)0x4) {
LAB_0c2cfe76:
        iVar14 = unaff_r7[0xb];
        FUN_0c2ceb14(unaff_r7[7]);
        uVar6 = unaff_r7[10];
        if (uVar6 != 0) {
          uVar19 = 1;
          piVar13 = unaff_r7 + 0x11;
          do {
            piVar13 = piVar13 + 1;
            if (*piVar13 != 0) {
              (*(code *)unaff_r9[1])(unaff_r9[2]);
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 <= uVar6);
        }
        if (iVar14 != 0) {
          (*(code *)unaff_r9[1])(unaff_r9[2],unaff_r7[4]);
        }
        unaff_r7[7] = 0;
        return 0;
      }
      param_3 = 5;
      goto LAB_0c2cfc74;
    }
    if (unaff_r5 < (uint *)0x6) {
      puVar11 = (uint *)0x5;
    }
    else {
      if (-1 < (char)param_2[5]) {
        if (puVar20 == (uint *)0x5) goto LAB_0c2cfe76;
        param_3 = 6;
        goto LAB_0c2cfc74;
      }
      if (unaff_r5 < (uint *)0x7) {
        puVar11 = (uint *)0x6;
      }
      else {
        if (-1 < (char)param_2[6]) {
          if (puVar20 == (uint *)0x6) goto LAB_0c2cfe76;
          param_3 = 7;
          goto LAB_0c2cfc74;
        }
        if (unaff_r5 < (uint *)0x8) {
          puVar11 = (uint *)0x7;
        }
        else {
          if (-1 < (char)param_2[7]) {
            if (puVar20 == (uint *)0x7) goto LAB_0c2cfe76;
            param_3 = 8;
            goto LAB_0c2cfc74;
          }
          if (unaff_r5 < (uint *)0x9) {
            puVar11 = (uint *)0x8;
          }
          else {
            if (-1 < (char)param_2[8]) {
              if (puVar20 == (uint *)0x8) goto LAB_0c2cfe76;
              param_3 = 9;
              goto LAB_0c2cfc74;
            }
            if (unaff_r5 < (uint *)0xa) {
              puVar11 = (uint *)0x9;
            }
            else {
              if (-1 < (char)param_2[9]) {
                if (puVar20 == (uint *)0x9) goto LAB_0c2cfe76;
                param_3 = 10;
                goto LAB_0c2cfc74;
              }
              puVar11 = (uint *)0xa;
            }
          }
        }
      }
    }
  }
  if (puVar20 == puVar11) goto LAB_0c2cfe76;
  param_3 = (int)puVar11 + 1;
LAB_0c2cfc74:
  param_4 = param_4 & 0x7f;
  param_1 = (param_2[1] & 0x7f) << 7;
  in_r12 = (param_2[2] & 0x7f) << 0xe;
  goto code_r0x0c2cfc88;
  while ((byte *)((uVar19 - 1) + (int)puVar11) != pbVar8) {
code_r0x0c2d078a:
    pbVar8 = pbVar8 + 1;
    uVar6 = *pbVar8 & 0x7f;
    if ((*pbVar8 & 0x7f) != 0) {
      uVar6 = 1;
      break;
    }
  }
code_r0x0c2d0796:
  *puVar20 = uVar6;
  return 1;
}


