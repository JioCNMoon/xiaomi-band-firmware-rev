// FUN_0c32cbfc @ 0xc32cbfc  (thumb)

uint FUN_0c32cbfc(void)

{
  char cVar1;
  byte bVar2;
  uint *puVar3;
  byte *pbVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  uint unaff_r4;
  int *piVar15;
  byte *unaff_r5;
  uint *puVar16;
  uint *puVar17;
  uint unaff_r6;
  int iVar18;
  undefined4 *unaff_r7;
  int *piVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 *puVar23;
  uint unaff_r9;
  uint *puVar24;
  uint unaff_r10;
  int iVar25;
  int *piVar26;
  int unaff_r11;
  uint in_r12;
  int iVar27;
  uint *puVar28;
  int iVar29;
  int iVar30;
  undefined8 uVar31;
  ulonglong uVar32;
  
code_r0x0c32cbfc:
  if (unaff_r6 != 0) {
    uVar20 = *unaff_r5 & 0x7f;
    if ((int)((uint)*unaff_r5 << 0x18) < 0) {
      if (unaff_r6 < 2) {
        uVar10 = 1;
LAB_0c32d9c0:
        uVar8 = unaff_r6;
        if (4 < unaff_r6) {
          uVar8 = 5;
        }
        if (uVar8 == uVar10) goto FUN_0c32c85e;
        iVar13 = uVar10 + 1;
      }
      else {
        uVar20 = uVar20 | (unaff_r5[1] & 0x7f) << 7;
        if ((int)((uint)unaff_r5[1] << 0x18) < 0) {
          if (unaff_r6 < 3) {
            uVar10 = 2;
            goto LAB_0c32d9c0;
          }
          uVar20 = uVar20 | (unaff_r5[2] & 0x7f) << 0xe;
          if ((int)((uint)unaff_r5[2] << 0x18) < 0) {
            if (unaff_r6 < 4) {
              uVar10 = 3;
              goto LAB_0c32d9c0;
            }
            uVar20 = uVar20 | (unaff_r5[3] & 0x7f) << 0x15;
            if ((int)((uint)unaff_r5[3] << 0x18) < 0) {
              if (unaff_r6 < 5) {
                uVar10 = 4;
                goto LAB_0c32d9c0;
              }
              if (((char)unaff_r5[4] < '\0') ||
                 (uVar20 = uVar20 | (uint)unaff_r5[4] << 0x1c, (int)uVar20 < 0)) goto FUN_0c32c85e;
              iVar13 = 5;
            }
            else {
              iVar13 = 4;
            }
          }
          else {
            iVar13 = 3;
          }
        }
        else {
          iVar13 = 2;
        }
      }
    }
    else {
      iVar13 = 1;
    }
    uVar20 = uVar20 + iVar13;
    if (uVar20 <= unaff_r6) {
      unaff_r7[8] = iVar13;
      do {
        iVar13 = unaff_r7[10];
        if (1 << (iVar13 + 4U & 0xff) == unaff_r11) {
          puVar23 = (undefined4 *)unaff_r7[9];
          if (iVar13 == 0x16) {
            puVar3 = (uint *)unaff_r7[6];
            (*(code *)puVar23[1])(puVar23[2],unaff_r7[7]);
            goto LAB_0c32c872;
          }
          puVar3 = (uint *)(**(code **)unaff_r7[9])(puVar23[2],0x14 << (iVar13 + 5U & 0xff));
          unaff_r7[iVar13 + 0x12] = puVar3;
          if (puVar3 == (uint *)0x0) {
            puVar3 = (uint *)unaff_r7[6];
            puVar23 = (undefined4 *)unaff_r7[9];
            unaff_r7[10] = iVar13 + 1;
            goto LAB_0c32c866;
          }
          unaff_r7[10] = iVar13 + 1;
          unaff_r11 = 1;
        }
        else {
          puVar3 = (uint *)(unaff_r7[iVar13 + 0x11] + unaff_r11 * 0x14);
          unaff_r11 = unaff_r11 + 1;
        }
        uVar12 = unaff_r7[0xb];
        puVar3[2] = unaff_r10;
        puVar3[3] = uVar20;
        *(char *)(puVar3 + 1) = (char)uVar12;
        uVar12 = unaff_r7[8];
        *puVar3 = unaff_r4;
        *(char *)((int)puVar3 + 5) = (char)uVar12;
        puVar3[4] = (uint)unaff_r5;
        if ((unaff_r10 != 0) && (*(char *)(unaff_r10 + 8) == '\x02')) {
          piVar7 = (int *)(*(int *)(unaff_r10 + 0xc) + unaff_r7[7]);
          if ((unaff_r7[0xb] == 2) &&
             ((uVar10 = (uint)*(byte *)(unaff_r10 + 9), *(int *)(unaff_r10 + 0x1c) << 0x1f < 0 ||
              (2 < uVar10 - 0xe)))) {
            uVar8 = uVar20 - unaff_r7[8];
            if (uVar10 < 0xb) {
              uVar10 = 1 << uVar10;
              if ((uVar10 & 0x15b) == 0) {
                if ((uVar10 & 0x484) == 0) {
                  if ((uVar10 & 0x220) == 0) break;
LAB_0c32cd2e:
                  if ((uVar8 & 7) != 0) break;
                  uVar8 = uVar8 >> 3;
                }
                else {
                  if ((uVar8 & 3) != 0) break;
                  uVar8 = uVar8 >> 2;
                }
              }
              else {
LAB_0c32cd8a:
                if (uVar8 != 0) {
                  uVar8 = 0;
                  pbVar9 = unaff_r5 + unaff_r7[8];
                  do {
                    pbVar4 = pbVar9 + 1;
                    if (-1 < (char)*pbVar9) {
                      uVar8 = uVar8 + 1;
                    }
                    pbVar9 = pbVar4;
                  } while (pbVar4 != unaff_r5 + uVar20);
                }
              }
            }
            else if (uVar10 != 0xc) {
              if (uVar10 == 0xd) goto LAB_0c32cd8a;
              if (uVar10 == 0xb) goto LAB_0c32cd2e;
              break;
            }
            *piVar7 = *piVar7 + uVar8;
          }
          else {
            *piVar7 = *piVar7 + 1;
          }
        }
        pbVar9 = unaff_r5 + uVar20;
        uVar20 = unaff_r6 - uVar20;
        if (uVar20 == 0) {
          piVar19 = (int *)unaff_r7[5];
          puVar3 = (uint *)unaff_r7[6];
          piVar7 = (int *)piVar19[6];
          puVar23 = (undefined4 *)unaff_r7[9];
          unaff_r7[6] = unaff_r11;
          if (piVar7 == (int *)0x0) goto LAB_0c32ce26;
          unaff_r7[0xb] = puVar3;
          piVar14 = (int *)0x0;
          puVar17 = (uint *)0x2c;
          piVar26 = (int *)0x174c7;
          puVar24 = (uint *)unaff_r7[7];
          goto LAB_0c32cace;
        }
        uVar10 = (uint)*pbVar9;
        if (uVar10 < 8) break;
        unaff_r4 = (uVar10 << 0x19) >> 0x1c;
        unaff_r7[0xb] = uVar10 & 7;
        if ((int)(uVar10 << 0x18) < 0) {
          if (uVar20 == 1) break;
          uVar10 = (uint)pbVar9[1];
          if ((char)pbVar9[1] < '\0') {
            unaff_r4 = unaff_r4 | (uVar10 & 0x7f) << 4;
            if (uVar20 < 3) break;
            uVar10 = (uint)pbVar9[2];
            if ((char)pbVar9[2] < '\0') {
              unaff_r4 = unaff_r4 | (uVar10 & 0x7f) << 0xb;
              if (uVar20 < 4) break;
              uVar10 = (uint)pbVar9[3];
              if ((char)pbVar9[3] < '\0') {
                if ((uVar20 < 5) || ((char)pbVar9[4] < '\0')) break;
                unaff_r4 = unaff_r4 | (uVar10 & 0x7f) << 0x12;
                in_r12 = 5;
                iVar13 = 0x19;
                uVar10 = (uint)pbVar9[4];
              }
              else {
                in_r12 = 4;
                iVar13 = 0x12;
              }
            }
            else {
              in_r12 = 3;
              iVar13 = 0xb;
            }
          }
          else {
            in_r12 = 2;
            iVar13 = 4;
          }
          unaff_r4 = unaff_r4 | uVar10 << iVar13;
        }
        else {
          in_r12 = 1;
        }
        if ((unaff_r9 == 0) || (*(uint *)(unaff_r9 + 4) != unaff_r4)) {
          uVar10 = *(uint *)(unaff_r7[5] + 0x24);
          iVar13 = *(int *)(unaff_r7[5] + 0x28);
          if (uVar10 != 0) {
            iVar27 = 0;
            while (1 < uVar10) {
              iVar29 = iVar27 + (uVar10 >> 1);
              iVar30 = *(int *)(iVar13 + iVar29 * 8);
              if ((int)unaff_r4 < iVar30) {
                uVar10 = uVar10 >> 1;
              }
              iVar18 = iVar13 + iVar29 * 8;
              if (iVar30 <= (int)unaff_r4) {
                iVar25 = *(int *)(iVar18 + 4);
                if ((int)unaff_r4 < (*(int *)(iVar18 + 0xc) - iVar25) + iVar30) {
                  uVar10 = (unaff_r4 - iVar30) + iVar25;
                  goto LAB_0c32c9c6;
                }
                uVar10 = (uVar10 + iVar27) - (iVar29 + 1);
                iVar27 = iVar29 + 1;
              }
            }
            if (uVar10 != 0) {
              iVar30 = iVar13 + iVar27 * 8;
              iVar27 = *(int *)(iVar13 + iVar27 * 8);
              iVar13 = *(int *)(iVar30 + 4);
              if ((iVar27 <= (int)unaff_r4) &&
                 ((int)unaff_r4 < (*(int *)(iVar30 + 0xc) - iVar13) + iVar27)) {
                uVar10 = (unaff_r4 - iVar27) + iVar13;
LAB_0c32c9c6:
                if (-1 < (int)uVar10) {
                  unaff_r9 = uVar10 * 0x2c + *(int *)(unaff_r7[5] + 0x1c);
                  if (unaff_r9 != 0) goto LAB_0c32c9dc;
                  goto LAB_0c32c9fa;
                }
              }
            }
          }
          unaff_r10 = 0;
          unaff_r7[2] = unaff_r7[2] + 1;
        }
        else {
          uVar10 = unaff_r7[3];
LAB_0c32c9dc:
          if (*(char *)(unaff_r9 + 8) == '\0') {
            *(byte *)(unaff_r7[4] + (uVar10 >> 3)) =
                 (byte)(1 << (uVar10 & 7)) | *(byte *)(unaff_r7[4] + (uVar10 >> 3));
          }
LAB_0c32c9fa:
          unaff_r7[3] = uVar10;
          unaff_r10 = unaff_r9;
        }
        unaff_r5 = pbVar9 + in_r12;
        unaff_r6 = uVar20 - in_r12;
        switch(unaff_r7[0xb]) {
        case 0:
          if (unaff_r6 == 0) goto FUN_0c32c85e;
          if ((char)*unaff_r5 < '\0') {
            if (unaff_r6 < 2) {
              uVar20 = 1;
LAB_0c32d9ac:
              uVar10 = unaff_r6;
              if (9 < unaff_r6) {
                uVar10 = 10;
              }
              if (uVar10 == uVar20) goto FUN_0c32c85e;
            }
            else if ((char)unaff_r5[1] < '\0') {
              if (unaff_r6 < 3) {
                uVar20 = 2;
                goto LAB_0c32d9ac;
              }
              if ((char)unaff_r5[2] < '\0') {
                if (unaff_r6 < 4) {
                  uVar20 = 3;
                  goto LAB_0c32d9ac;
                }
                if ((char)unaff_r5[3] < '\0') {
                  if (unaff_r6 < 5) {
                    uVar20 = 4;
                    goto LAB_0c32d9ac;
                  }
                  if ((char)unaff_r5[4] < '\0') {
                    if (unaff_r6 < 6) {
                      uVar20 = 5;
                      goto LAB_0c32d9ac;
                    }
                    if ((char)unaff_r5[5] < '\0') {
                      if (unaff_r6 < 7) {
                        uVar20 = 6;
                        goto LAB_0c32d9ac;
                      }
                      if ((char)unaff_r5[6] < '\0') {
                        if (unaff_r6 < 8) {
                          uVar20 = 7;
                          goto LAB_0c32d9ac;
                        }
                        if ((char)unaff_r5[7] < '\0') {
                          if (unaff_r6 < 9) {
                            uVar20 = 8;
                            goto LAB_0c32d9ac;
                          }
                          if ((char)unaff_r5[8] < '\0') {
                            if (unaff_r6 < 10) {
                              uVar20 = 9;
                              goto LAB_0c32d9ac;
                            }
                            if ((char)unaff_r5[9] < '\0') goto FUN_0c32c85e;
                            uVar20 = 9;
                          }
                          else {
                            uVar20 = 8;
                          }
                        }
                        else {
                          uVar20 = 7;
                        }
                      }
                      else {
                        uVar20 = 6;
                      }
                    }
                    else {
                      uVar20 = 5;
                    }
                  }
                  else {
                    uVar20 = 4;
                  }
                }
                else {
                  uVar20 = 3;
                }
              }
              else {
                uVar20 = 2;
              }
            }
            else {
              uVar20 = 1;
            }
          }
          else {
            uVar20 = 0;
          }
          uVar20 = uVar20 + 1;
          unaff_r7[8] = unaff_r7[0xb];
          break;
        case 1:
          if (unaff_r6 < 8) goto FUN_0c32c85e;
          uVar20 = 8;
          unaff_r7[8] = 0;
          break;
        case 2:
          goto code_r0x0c32cbfc;
        default:
          goto FUN_0c32c85e;
        case 5:
          if (unaff_r6 < 4) goto FUN_0c32c85e;
          uVar20 = 4;
          unaff_r7[8] = 0;
        }
      } while( true );
    }
  }
FUN_0c32c85e:
  puVar3 = (uint *)unaff_r7[6];
  puVar23 = (undefined4 *)unaff_r7[9];
LAB_0c32c866:
  (*(code *)puVar23[1])(puVar23[2],unaff_r7[7]);
  if (unaff_r7[10] != 0) {
LAB_0c32c872:
    uVar20 = 1;
    uVar10 = unaff_r7[10];
    piVar7 = unaff_r7 + 0x11;
    do {
      piVar7 = piVar7 + 1;
      if (*piVar7 != 0) {
        (*(code *)puVar23[1])(puVar23[2]);
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 <= uVar10);
  }
  goto LAB_0c32c88c;
  while (piVar14 = (int *)((int)piVar14 + 1), piVar14 < piVar7) {
LAB_0c32cace:
    uVar20 = 1;
    iVar13 = piVar19[7];
    piVar15 = (int *)((int)piVar14 * 0x2c + iVar13);
    if (piVar15 != (int *)0x0) {
      if ((char)piVar15[2] == '\x02') {
        puVar3 = puVar24;
        if (0x10 < *(byte *)((int)piVar15 + 9)) goto LAB_0c32d956;
        uVar10 = 1 << (uint)*(byte *)((int)piVar15 + 9);
        if ((uVar10 & 0x174c7) == 0) {
          if ((uVar10 & 0x8b38) == 0) goto LAB_0c32d956;
          in_r12 = 8;
        }
        else {
          in_r12 = 4;
        }
        iVar13 = *(int *)((int)puVar24 + piVar15[3]);
        if (iVar13 != 0) {
          *(undefined4 *)((int)puVar24 + piVar15[3]) = 0;
          if (*puVar24 == 0) {
            FUN_0ca3dfe4(0x2cbf7ddc,0xcaf);
            goto LAB_0c32dae8;
          }
          iVar13 = (*(code *)*puVar23)(puVar23[2],in_r12 * iVar13);
          if (iVar13 == 0) {
            uVar20 = piVar19[6];
            uVar10 = (int)piVar14 + 1;
            puVar3 = (uint *)unaff_r7[0xb];
            if (uVar10 < uVar20) {
              do {
                while (iVar13 = uVar10 * 0x2c + piVar19[7], *(char *)(iVar13 + 8) != '\x02') {
                  uVar10 = uVar10 + 1;
                  if (uVar20 <= uVar10) goto LAB_0c32cdd8;
                }
                uVar10 = uVar10 + 1;
                *(undefined4 *)(unaff_r7[7] + *(int *)(iVar13 + 0xc)) = 0;
                uVar20 = piVar19[6];
              } while (uVar10 < uVar20);
            }
            goto LAB_0c32cdd8;
          }
          *(int *)((int)puVar24 + piVar15[4]) = iVar13;
          piVar7 = (int *)piVar19[6];
        }
      }
      else if ((((char)piVar15[2] == '\0') && (piVar15[6] == 0)) &&
              (bVar2 = *(byte *)(unaff_r7[4] + ((uint)piVar14 >> 3)) >> ((uint)piVar14 & 7),
              (bVar2 & 1) == 0)) {
        piVar14 = (int *)((int)piVar14 + 1);
        puVar3 = (uint *)unaff_r7[0xb];
        if (piVar7 <= piVar14) goto LAB_0c32cdd8;
        goto LAB_0c32cdc6;
      }
    }
  }
  puVar3 = (uint *)unaff_r7[0xb];
LAB_0c32ce26:
  if (unaff_r7[2] == 0) {
LAB_0c32ce3e:
    puVar21 = unaff_r7 + 0x11;
    uVar20 = 0;
    piVar26 = (int *)unaff_r7[7];
    unaff_r7[0xb] = puVar3;
    unaff_r7[5] = puVar21;
LAB_0c32ce50:
    piVar14 = (int *)*puVar21;
    if (uVar20 == unaff_r7[10]) {
      if (unaff_r7[6] == 0) goto LAB_0c32cfaa;
      unaff_r7[8] = unaff_r7[6];
    }
    else {
      unaff_r7[8] = 1 << (uVar20 + 4 & 0xff);
    }
    puVar17 = (uint *)0x0;
    *unaff_r7 = puVar21 + 1;
    unaff_r7[1] = uVar20;
LAB_0c32ce6c:
    uVar10 = piVar14[2];
    if (uVar10 == 0) {
      iVar13 = piVar26[1];
      iVar27 = piVar26[2];
      piVar26[1] = iVar13 + 1;
      *(int *)(iVar27 + iVar13 * 0x10) = *piVar14;
      iVar27 = iVar27 + iVar13 * 0x10;
      *(char *)(iVar27 + 4) = (char)piVar14[1];
      *(int *)(iVar27 + 8) = piVar14[3];
      iVar13 = (*(code *)*puVar23)(puVar23[2]);
      *(int *)(iVar27 + 0xc) = iVar13;
      if (iVar13 == 0) goto LAB_0c32d8de;
      func_0x0c595e30(iVar13,piVar14[4],*(undefined4 *)(iVar27 + 8));
      goto LAB_0c32cf8e;
    }
    piVar15 = (int *)(*(int *)(uVar10 + 0x10) + (int)piVar26);
    switch(*(undefined1 *)(uVar10 + 8)) {
    case 0:
      iVar13 = FUN_0c32e0dc(piVar14,piVar15,puVar23,1);
      if (iVar13 != 0) goto LAB_0c32cf8e;
      break;
    case 1:
    case 3:
      if (*(int *)(uVar10 + 0x1c) << 0x1d < 0) {
        in_r12 = *(uint *)((int)piVar26 + *(int *)(uVar10 + 0xc));
        piVar19 = (int *)((int)piVar26 + *(int *)(uVar10 + 0xc));
        if (in_r12 == 0) {
LAB_0c32cf62:
          iVar13 = FUN_0c32e0dc(piVar14,piVar15,puVar23,1);
          if (iVar13 != 0) {
            *piVar19 = *piVar14;
            goto LAB_0c32cf8e;
          }
        }
        else {
          iVar27 = *piVar26;
          uVar20 = *(uint *)(iVar27 + 0x24);
          iVar13 = *(int *)(iVar27 + 0x28);
          if (uVar20 != 0) {
            iVar30 = 0;
            unaff_r7[2] = iVar27;
            unaff_r7[3] = piVar15;
LAB_0c32ced4:
            while (1 < uVar20) {
              piVar15 = (int *)(iVar30 + (uVar20 >> 1));
              iVar27 = *(int *)(iVar13 + (int)piVar15 * 8);
              uVar31 = CONCAT44(iVar27,iVar13);
              if ((int)in_r12 < iVar27) {
                uVar20 = uVar20 >> 1;
              }
              unaff_r7[9] = iVar13 + (int)piVar15 * 8;
              iVar29 = iVar30;
              if (iVar27 <= (int)in_r12) goto LAB_0c32d95a;
            }
            iVar27 = unaff_r7[2];
            piVar15 = (int *)unaff_r7[3];
            if (uVar20 != 0) {
              iVar29 = iVar13 + iVar30 * 8;
              iVar13 = *(int *)(iVar13 + iVar30 * 8);
              iVar18 = *(int *)(iVar29 + 4);
              if ((iVar13 <= (int)in_r12) &&
                 ((int)in_r12 < (*(int *)(iVar29 + 0xc) - iVar18) + iVar13)) {
                iVar18 = (in_r12 - iVar13) + iVar18;
                do {
                  if (iVar18 < 0) break;
                  uVar20 = iVar18 * 0x2c + *(int *)(iVar27 + 0x1c);
                  uVar10 = (uint)*(byte *)(uVar20 + 9);
                  puVar3 = puVar17;
                  if (uVar10 < 0x11) {
                    if ((1 << uVar10 & 0x174c7U) == 0) {
                      if ((1 << uVar10 & 0x8b38U) == 0) goto LAB_0c32d956;
                      puVar3 = (uint *)0x8;
                    }
                    else {
                      puVar3 = (uint *)0x4;
                    }
                    if (uVar10 == 0xf) {
                      if ((piVar15[1] != 0) &&
                         ((*(int *)(uVar20 + 0x18) == 0 ||
                          (piVar15[1] != *(int *)(*(int *)(uVar20 + 0x18) + 4))))) {
LAB_0c32cf52:
                        (*(code *)puVar23[1])(puVar23[2]);
                      }
                    }
                    else if (uVar10 == 0x10) {
                      iVar13 = *piVar15;
                      if ((iVar13 != 0) && (*(int *)(uVar20 + 0x18) != iVar13)) {
                        FUN_0c32c594(iVar13,puVar23);
                      }
                    }
                    else if (((uVar10 == 0xe) && (*piVar15 != 0)) &&
                            (*(int *)(uVar20 + 0x18) != *piVar15)) goto LAB_0c32cf52;
                    func_0x0c596e18(piVar15,0,puVar3);
                    goto LAB_0c32cf62;
                  }
LAB_0c32d956:
                  iVar29 = 0xc32d95b;
                  uVar31 = FUN_0c32ac44();
                  puVar17 = puVar3;
LAB_0c32d95a:
                  iVar25 = (int)((ulonglong)uVar31 >> 0x20);
                  iVar13 = (int)uVar31;
                  iVar30 = (int)piVar15 + 1;
                  iVar18 = *(int *)(unaff_r7[9] + 4);
                  if ((*(int *)(unaff_r7[9] + 0xc) - iVar18) + iVar25 <= (int)in_r12)
                  goto code_r0x0c32d96c;
                  iVar27 = unaff_r7[2];
                  piVar15 = (int *)unaff_r7[3];
                  iVar18 = (in_r12 - iVar25) + iVar18;
                } while( true );
              }
            }
            break;
          }
        }
      }
      else {
        iVar13 = FUN_0c32e0dc(piVar14,piVar15,puVar23,1);
        if (iVar13 != 0) {
          if (*(int *)(piVar14[2] + 0xc) != 0) {
            *(undefined4 *)((int)piVar26 + *(int *)(piVar14[2] + 0xc)) = 1;
          }
          goto LAB_0c32cf8e;
        }
      }
      break;
    case 2:
      in_r12 = (uint)*(byte *)(uVar10 + 9);
      if ((char)piVar14[1] != '\x02') {
        uVar20 = *(uint *)(uVar10 + 0xc);
        piVar19 = (int *)((int)piVar26 + uVar20);
        if (0x10 < in_r12) goto LAB_0c32d956;
LAB_0c32d8e6:
        in_r12 = 1 << in_r12;
        if ((in_r12 & 0x174c7) == 0) {
          uVar20 = 0x8b38;
          if ((in_r12 & 0x8b38) == 0) goto LAB_0c32d956;
          iVar13 = 8;
        }
        else {
          iVar13 = 4;
        }
        iVar13 = FUN_0c32e0dc(piVar14,*piVar19 * iVar13 + *piVar15,puVar23,0);
        if (iVar13 != 0) {
          *piVar19 = *piVar19 + 1;
          goto LAB_0c32cf8e;
        }
        break;
      }
      uVar20 = *(uint *)(uVar10 + 0xc);
      piVar19 = (int *)((int)piVar26 + uVar20);
      if ((-1 < *(int *)(uVar10 + 0x1c) << 0x1f) && (in_r12 - 0xe < 3)) goto LAB_0c32d8e6;
      if (0x10 < in_r12) goto LAB_0c32d956;
      uVar20 = 1 << in_r12;
      if ((uVar20 & 0x174c7) == 0) {
        if ((uVar20 & 0x8b38) == 0) goto LAB_0c32d956;
        iVar13 = 8;
      }
      else {
        iVar13 = 4;
      }
      uVar10 = (uint)*(byte *)((int)piVar14 + 5);
      iVar30 = *piVar19;
      iVar27 = iVar30 * iVar13 + *piVar15;
      pbVar9 = (byte *)(piVar14[4] + uVar10);
      puVar16 = (uint *)(piVar14[3] - uVar10);
      switch(in_r12) {
      case 0:
      case 0xd:
        if (puVar16 != (uint *)0x0) {
          puVar24 = puVar16;
          if ((uint *)0x9 < puVar16) {
            puVar24 = (uint *)0xa;
          }
          puVar28 = (uint *)(iVar27 + -4);
          uVar20 = (uint)*pbVar9;
          puVar5 = (uint *)0x0;
          if (-1 < (char)*pbVar9) goto LAB_0c32d31c;
LAB_0c32d212:
          if (puVar16 < (uint *)0x2) {
            puVar11 = (uint *)0x1;
            goto LAB_0c32d2a4;
          }
          if (-1 < (char)pbVar9[1]) {
            if (puVar24 == (uint *)0x1) goto LAB_0c32d8de;
            iVar13 = 2;
            uVar20 = uVar20 & 0x7f | (pbVar9[1] & 0x7f) << 7;
            goto LAB_0c32d2f4;
          }
          if (puVar16 < (uint *)0x3) {
            puVar11 = (uint *)0x2;
LAB_0c32d2a4:
            if (puVar24 == puVar11) goto LAB_0c32d8de;
            uVar20 = (pbVar9[1] & 0x7f) << 7 | uVar20 & 0x7f;
            iVar13 = (int)puVar11 + 1;
            if (puVar11 == (uint *)0x1) goto LAB_0c32d2f4;
          }
          else {
            if ((char)pbVar9[2] < '\0') {
              if (puVar16 < (uint *)0x4) {
                puVar11 = (uint *)0x3;
              }
              else {
                if (-1 < (char)pbVar9[3]) {
                  if (puVar24 != (uint *)0x3) {
                    iVar13 = 4;
                    goto LAB_0c32df3e;
                  }
                  goto LAB_0c32d8de;
                }
                if (puVar16 < (uint *)0x5) {
                  puVar11 = (uint *)0x4;
                }
                else {
                  if (-1 < (char)pbVar9[4]) {
                    if (puVar24 != (uint *)0x4) {
                      iVar13 = 5;
                      goto LAB_0c32df3e;
                    }
                    goto LAB_0c32d8de;
                  }
                  if (puVar16 < (uint *)0x6) {
                    puVar11 = (uint *)0x5;
                  }
                  else {
                    if (-1 < (char)pbVar9[5]) {
                      if (puVar24 != (uint *)0x5) {
                        iVar13 = 6;
                        goto LAB_0c32df3e;
                      }
                      goto LAB_0c32d8de;
                    }
                    if (puVar16 < (uint *)0x7) {
                      puVar11 = (uint *)0x6;
                    }
                    else {
                      if (-1 < (char)pbVar9[6]) {
                        if (puVar24 != (uint *)0x6) {
                          iVar13 = 7;
                          goto LAB_0c32df3e;
                        }
                        goto LAB_0c32d8de;
                      }
                      if (puVar16 < (uint *)0x8) {
                        puVar11 = (uint *)0x7;
                      }
                      else {
                        if (-1 < (char)pbVar9[7]) {
                          if (puVar24 != (uint *)0x7) {
                            iVar13 = 8;
                            goto LAB_0c32df3e;
                          }
                          goto LAB_0c32d8de;
                        }
                        if (puVar16 < (uint *)0x9) {
                          puVar11 = (uint *)0x8;
                        }
                        else {
                          if (-1 < (char)pbVar9[8]) {
                            if (puVar24 != (uint *)0x8) {
                              iVar13 = 9;
                              goto LAB_0c32df3e;
                            }
                            goto LAB_0c32d8de;
                          }
                          if (puVar16 < (uint *)0xa) {
                            puVar11 = (uint *)0x9;
                            goto LAB_0c32d2a4;
                          }
                          if (-1 < (char)pbVar9[9]) {
                            if (puVar24 != (uint *)0x9) {
                              iVar13 = 10;
                              goto LAB_0c32df3e;
                            }
                            goto LAB_0c32d8de;
                          }
                          puVar11 = (uint *)0xa;
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_0c32d2a4;
            }
            if (puVar24 == (uint *)0x2) goto LAB_0c32d8de;
            iVar13 = 3;
LAB_0c32df3e:
            uVar20 = (pbVar9[1] & 0x7f) << 7 | uVar20 & 0x7f;
          }
          uVar20 = uVar20 | (pbVar9[2] & 0x7f) << 0xe;
          if (iVar13 != 3) {
            uVar10 = (pbVar9[3] & 0x7f) << 0x15;
            uVar20 = uVar20 | uVar10;
            if (iVar13 != 4) {
              uVar10 = (uint)pbVar9[4];
            }
            if (iVar13 != 4) {
              uVar20 = uVar20 | uVar10 << 0x1c;
            }
          }
LAB_0c32d2f4:
          while( true ) {
            puVar16 = (uint *)((int)puVar16 - iVar13);
            puVar28 = puVar28 + 1;
            *puVar28 = uVar20;
            puVar5 = (uint *)((int)puVar5 + 1);
            pbVar9 = pbVar9 + iVar13;
            if (puVar16 == (uint *)0x0) goto LAB_0c32db80;
            puVar24 = puVar16;
            if ((uint *)0x9 < puVar16) {
              puVar24 = (uint *)0xa;
            }
            uVar20 = (uint)*pbVar9;
            if ((char)*pbVar9 < '\0') break;
LAB_0c32d31c:
            iVar13 = 1;
          }
          goto LAB_0c32d212;
        }
        break;
      case 1:
        if (puVar16 != (uint *)0x0) {
          puVar24 = puVar16;
          if ((uint *)0x9 < puVar16) {
            puVar24 = (uint *)0xa;
          }
          puVar28 = (uint *)(iVar27 + -4);
          uVar20 = (uint)*pbVar9;
          puVar5 = (uint *)0x0;
          if (-1 < (char)*pbVar9) goto LAB_0c32d8a2;
LAB_0c32d792:
          if (puVar16 < (uint *)0x2) {
            puVar11 = (uint *)0x1;
            goto LAB_0c32d824;
          }
          if (-1 < (char)pbVar9[1]) {
            if (puVar24 == (uint *)0x1) goto LAB_0c32d8de;
            iVar13 = 2;
            uVar20 = uVar20 & 0x7f | (pbVar9[1] & 0x7f) << 7;
            goto LAB_0c32d872;
          }
          if (puVar16 < (uint *)0x3) {
            puVar11 = (uint *)0x2;
LAB_0c32d824:
            if (puVar24 == puVar11) goto LAB_0c32d8de;
            uVar20 = (pbVar9[1] & 0x7f) << 7 | uVar20 & 0x7f;
            iVar13 = (int)puVar11 + 1;
            if (puVar11 == (uint *)0x1) goto LAB_0c32d872;
          }
          else {
            if ((char)pbVar9[2] < '\0') {
              if (puVar16 < (uint *)0x4) {
                puVar11 = (uint *)0x3;
              }
              else {
                if (-1 < (char)pbVar9[3]) {
                  if (puVar24 != (uint *)0x3) {
                    iVar13 = 4;
                    goto LAB_0c32dbe6;
                  }
                  goto LAB_0c32d8de;
                }
                if (puVar16 < (uint *)0x5) {
                  puVar11 = (uint *)0x4;
                }
                else {
                  if (-1 < (char)pbVar9[4]) {
                    if (puVar24 != (uint *)0x4) {
                      iVar13 = 5;
                      goto LAB_0c32dbe6;
                    }
                    goto LAB_0c32d8de;
                  }
                  if (puVar16 < (uint *)0x6) {
                    puVar11 = (uint *)0x5;
                  }
                  else {
                    if (-1 < (char)pbVar9[5]) {
                      if (puVar24 != (uint *)0x5) {
                        iVar13 = 6;
                        goto LAB_0c32dbe6;
                      }
                      goto LAB_0c32d8de;
                    }
                    if (puVar16 < (uint *)0x7) {
                      puVar11 = (uint *)0x6;
                    }
                    else {
                      if (-1 < (char)pbVar9[6]) {
                        if (puVar24 != (uint *)0x6) {
                          iVar13 = 7;
                          goto LAB_0c32dbe6;
                        }
                        goto LAB_0c32d8de;
                      }
                      if (puVar16 < (uint *)0x8) {
                        puVar11 = (uint *)0x7;
                      }
                      else {
                        if (-1 < (char)pbVar9[7]) {
                          if (puVar24 != (uint *)0x7) {
                            iVar13 = 8;
                            goto LAB_0c32dbe6;
                          }
                          goto LAB_0c32d8de;
                        }
                        if (puVar16 < (uint *)0x9) {
                          puVar11 = (uint *)0x8;
                        }
                        else {
                          if (-1 < (char)pbVar9[8]) {
                            if (puVar24 != (uint *)0x8) {
                              iVar13 = 9;
                              goto LAB_0c32dbe6;
                            }
                            goto LAB_0c32d8de;
                          }
                          if (puVar16 < (uint *)0xa) {
                            puVar11 = (uint *)0x9;
                            goto LAB_0c32d824;
                          }
                          if (-1 < (char)pbVar9[9]) {
                            if (puVar24 != (uint *)0x9) {
                              iVar13 = 10;
                              goto LAB_0c32dbe6;
                            }
                            goto LAB_0c32d8de;
                          }
                          puVar11 = (uint *)0xa;
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_0c32d824;
            }
            if (puVar24 == (uint *)0x2) goto LAB_0c32d8de;
            iVar13 = 3;
LAB_0c32dbe6:
            uVar20 = (pbVar9[1] & 0x7f) << 7 | uVar20 & 0x7f;
          }
          uVar20 = uVar20 | (pbVar9[2] & 0x7f) << 0xe;
          if (iVar13 != 3) {
            uVar10 = (pbVar9[3] & 0x7f) << 0x15;
            uVar20 = uVar20 | uVar10;
            if (iVar13 != 4) {
              uVar10 = (uint)pbVar9[4];
            }
            if (iVar13 != 4) {
              uVar20 = uVar20 | uVar10 << 0x1c;
            }
          }
LAB_0c32d872:
          while( true ) {
            puVar16 = (uint *)((int)puVar16 - iVar13);
            puVar5 = (uint *)((int)puVar5 + 1);
            pbVar9 = pbVar9 + iVar13;
            puVar28 = puVar28 + 1;
            *puVar28 = (int)(uVar20 << 0x1f) >> 0x1f ^ uVar20 >> 1;
            if (puVar16 == (uint *)0x0) goto LAB_0c32db80;
            puVar24 = puVar16;
            if ((uint *)0x9 < puVar16) {
              puVar24 = (uint *)0xa;
            }
            uVar20 = (uint)*pbVar9;
            if ((char)*pbVar9 < '\0') break;
LAB_0c32d8a2:
            iVar13 = 1;
          }
          goto LAB_0c32d792;
        }
        break;
      case 2:
      case 7:
      case 10:
        uVar20 = (uint)puVar16 >> 2;
        goto LAB_0c32d066;
      case 3:
      case 8:
        if (puVar16 != (uint *)0x0) {
          puVar3 = puVar16;
          if ((uint *)0x9 < puVar16) {
            puVar3 = (uint *)0xa;
          }
          puVar24 = (uint *)0x0;
          uVar20 = (uint)*pbVar9;
          puVar28 = (uint *)(iVar27 + -8);
          if (-1 < (char)*pbVar9) goto LAB_0c32d1e8;
LAB_0c32d0a2:
          if (puVar16 < (uint *)0x2) {
            puVar5 = (uint *)0x1;
LAB_0c32dd9e:
            if (puVar5 != puVar3) {
              uVar20 = (pbVar9[1] & 0x7f) << 7 | uVar20 & 0x7f;
              iVar13 = (int)puVar5 + 1;
              if (puVar5 == (uint *)0x1) goto LAB_0c32dddc;
LAB_0c32ddbe:
              uVar20 = uVar20 | (pbVar9[2] & 0x7f) << 0xe;
              if (iVar13 == 3) goto LAB_0c32dddc;
              iVar13 = 4;
              uVar20 = uVar20 | (pbVar9[3] & 0x7f) << 0x15;
              goto LAB_0c32dddc;
            }
            goto LAB_0c32d8de;
          }
          if (-1 < (char)pbVar9[1]) {
            if (puVar3 != (uint *)0x1) {
              uVar20 = (pbVar9[1] & 0x7f) << 7 | uVar20 & 0x7f;
              iVar13 = 2;
              goto LAB_0c32dddc;
            }
            goto LAB_0c32d8de;
          }
          if (puVar16 < (uint *)0x3) {
            puVar5 = (uint *)0x2;
            goto LAB_0c32dd9e;
          }
          if (-1 < (char)pbVar9[2]) {
            if (puVar3 != (uint *)0x2) {
              iVar13 = 3;
LAB_0c32ddf0:
              uVar20 = uVar20 & 0x7f | (pbVar9[1] & 0x7f) << 7;
              goto LAB_0c32ddbe;
            }
            goto LAB_0c32d8de;
          }
          if (puVar16 < (uint *)0x4) {
            puVar5 = (uint *)0x3;
            goto LAB_0c32dd9e;
          }
          if (-1 < (char)pbVar9[3]) {
            if (puVar3 != (uint *)0x3) {
              iVar13 = 4;
              goto LAB_0c32ddf0;
            }
            goto LAB_0c32d8de;
          }
          if (puVar16 < (uint *)0x5) {
            puVar5 = (uint *)0x4;
          }
          else {
            if (-1 < (char)pbVar9[4]) {
              if (puVar3 == (uint *)0x4) goto LAB_0c32d8de;
              iVar13 = 5;
              goto LAB_0c32d140;
            }
            if (puVar16 < (uint *)0x6) {
              puVar5 = (uint *)0x5;
            }
            else {
              if (-1 < (char)pbVar9[5]) {
                if (puVar3 != (uint *)0x5) {
                  iVar13 = 6;
                  goto LAB_0c32d140;
                }
                goto LAB_0c32d8de;
              }
              if (puVar16 < (uint *)0x7) {
                puVar5 = (uint *)0x6;
              }
              else {
                if (-1 < (char)pbVar9[6]) {
                  if (puVar3 != (uint *)0x6) {
                    iVar13 = 7;
                    goto LAB_0c32d140;
                  }
                  goto LAB_0c32d8de;
                }
                if (puVar16 < (uint *)0x8) {
                  puVar5 = (uint *)0x7;
                }
                else {
                  if (-1 < (char)pbVar9[7]) {
                    if (puVar3 != (uint *)0x7) {
                      iVar13 = 8;
                      goto LAB_0c32d140;
                    }
                    goto LAB_0c32d8de;
                  }
                  if (puVar16 < (uint *)0x9) {
                    puVar5 = (uint *)0x8;
                  }
                  else {
                    if (-1 < (char)pbVar9[8]) {
                      if (puVar3 != (uint *)0x8) {
                        iVar13 = 9;
                        goto LAB_0c32d140;
                      }
                      goto LAB_0c32d8de;
                    }
                    if (puVar16 < (uint *)0xa) {
                      puVar5 = (uint *)0x9;
                      goto LAB_0c32d134;
                    }
                    if (-1 < (char)pbVar9[9]) {
                      if (puVar3 != (uint *)0x9) {
                        iVar13 = 10;
                        goto LAB_0c32d140;
                      }
                      goto LAB_0c32d8de;
                    }
                    puVar5 = (uint *)0xa;
                  }
                }
              }
            }
          }
LAB_0c32d134:
          if (puVar5 == puVar3) goto LAB_0c32d8de;
          iVar13 = (int)puVar5 + 1;
LAB_0c32d140:
          uVar20 = uVar20 & 0x7f | (pbVar9[1] & 0x7f) << 7 | (pbVar9[2] & 0x7f) << 0xe |
                   (pbVar9[3] & 0x7f) << 0x15 | (uint)pbVar9[4] << 0x1c;
          uVar10 = ((uint)pbVar9[4] << 0x19) >> 0x1d;
          puVar3 = puVar28;
          if (((iVar13 != 5) && (uVar10 = uVar10 | (pbVar9[5] & 0x7f) << 3, iVar13 != 6)) &&
             ((uVar10 = uVar10 | (pbVar9[6] & 0x7f) << 10, iVar13 != 7 &&
              (uVar10 = uVar10 | (pbVar9[7] & 0x7f) << 0x11, iVar13 != 8)))) {
            uVar8 = pbVar9[8] & 0x7f;
            uVar10 = uVar10 | uVar8 << 0x18;
            if (iVar13 != 9) {
              uVar8 = (uint)pbVar9[9];
            }
            if (iVar13 != 9) {
              uVar10 = uVar10 | uVar8 << 0x1f;
            }
          }
          while( true ) {
            puVar28 = puVar3 + 2;
            *puVar28 = uVar20;
            puVar16 = (uint *)((int)puVar16 - iVar13);
            puVar3[3] = uVar10;
            puVar24 = (uint *)((int)puVar24 + 1);
            pbVar9 = pbVar9 + iVar13;
            puVar3 = puVar24;
            if (puVar16 == (uint *)0x0) goto LAB_0c32dae8;
            puVar3 = puVar16;
            if ((uint *)0x9 < puVar16) {
              puVar3 = (uint *)0xa;
            }
            uVar20 = (uint)*pbVar9;
            if ((char)*pbVar9 < '\0') break;
LAB_0c32d1e8:
            iVar13 = 1;
LAB_0c32dddc:
            uVar10 = 0;
            puVar3 = puVar28;
          }
          goto LAB_0c32d0a2;
        }
        break;
      case 4:
        if (puVar16 != (uint *)0x0) {
          bVar2 = *pbVar9;
          puVar24 = puVar16;
          if ((uint *)0x9 < puVar16) {
            puVar24 = (uint *)0xa;
          }
          unaff_r7[9] = 0;
          puVar3 = (uint *)(iVar27 + -8);
          uVar20 = (uint)*pbVar9;
          unaff_r7[3] = piVar14;
          puVar28 = puVar16;
          if (-1 < (char)bVar2) goto LAB_0c32d4ae;
LAB_0c32d34e:
          if (puVar28 < (uint *)0x2) {
            puVar16 = (uint *)0x1;
LAB_0c32deda:
            if (puVar24 != puVar16) {
              uVar20 = (pbVar9[1] & 0x7f) << 7 | uVar20 & 0x7f;
              iVar13 = (int)puVar16 + 1;
              if (puVar16 == (uint *)0x1) goto LAB_0c32ded2;
LAB_0c32deb4:
              uVar20 = uVar20 | (pbVar9[2] & 0x7f) << 0xe;
              if (iVar13 == 3) goto LAB_0c32ded2;
              iVar13 = 4;
              uVar20 = uVar20 | (pbVar9[3] & 0x7f) << 0x15;
              goto LAB_0c32ded2;
            }
            goto LAB_0c32d8de;
          }
          if (-1 < (char)pbVar9[1]) {
            if (puVar24 != (uint *)0x1) {
              uVar20 = (pbVar9[1] & 0x7f) << 7 | uVar20 & 0x7f;
              iVar13 = 2;
              goto LAB_0c32ded2;
            }
            goto LAB_0c32d8de;
          }
          if (puVar28 < (uint *)0x3) {
            puVar16 = (uint *)0x2;
            goto LAB_0c32deda;
          }
          if (-1 < (char)pbVar9[2]) {
            if (puVar24 != (uint *)0x2) {
              iVar13 = 3;
LAB_0c32deaa:
              uVar20 = (pbVar9[1] & 0x7f) << 7 | uVar20 & 0x7f;
              goto LAB_0c32deb4;
            }
            goto LAB_0c32d8de;
          }
          if (puVar28 < (uint *)0x4) {
            puVar16 = (uint *)0x3;
            goto LAB_0c32deda;
          }
          if (-1 < (char)pbVar9[3]) {
            if (puVar24 != (uint *)0x3) {
              iVar13 = 4;
              goto LAB_0c32deaa;
            }
            goto LAB_0c32d8de;
          }
          if (puVar28 < (uint *)0x5) {
            puVar16 = (uint *)0x4;
          }
          else {
            if (-1 < (char)pbVar9[4]) {
              if (puVar24 == (uint *)0x4) goto LAB_0c32d8de;
              iVar13 = 5;
              goto LAB_0c32d3ec;
            }
            if (puVar28 < (uint *)0x6) {
              puVar16 = (uint *)0x5;
            }
            else {
              if (-1 < (char)pbVar9[5]) {
                if (puVar24 != (uint *)0x5) {
                  iVar13 = 6;
                  goto LAB_0c32d3ec;
                }
                goto LAB_0c32d8de;
              }
              if (puVar28 < (uint *)0x7) {
                puVar16 = (uint *)0x6;
              }
              else {
                if (-1 < (char)pbVar9[6]) {
                  if (puVar24 != (uint *)0x6) {
                    iVar13 = 7;
                    goto LAB_0c32d3ec;
                  }
                  goto LAB_0c32d8de;
                }
                if (puVar28 < (uint *)0x8) {
                  puVar16 = (uint *)0x7;
                }
                else {
                  if (-1 < (char)pbVar9[7]) {
                    if (puVar24 != (uint *)0x7) {
                      iVar13 = 8;
                      goto LAB_0c32d3ec;
                    }
                    goto LAB_0c32d8de;
                  }
                  if (puVar28 < (uint *)0x9) {
                    puVar16 = (uint *)0x8;
                  }
                  else {
                    if (-1 < (char)pbVar9[8]) {
                      if (puVar24 != (uint *)0x8) {
                        iVar13 = 9;
                        goto LAB_0c32d3ec;
                      }
                      goto LAB_0c32d8de;
                    }
                    if (puVar28 < (uint *)0xa) {
                      puVar16 = (uint *)0x9;
                      goto LAB_0c32d3e0;
                    }
                    if (-1 < (char)pbVar9[9]) {
                      if (puVar24 != (uint *)0x9) {
                        iVar13 = 10;
                        goto LAB_0c32d3ec;
                      }
                      goto LAB_0c32d8de;
                    }
                    puVar16 = (uint *)0xa;
                  }
                }
              }
            }
          }
LAB_0c32d3e0:
          if (puVar24 == puVar16) goto LAB_0c32d8de;
          iVar13 = (int)puVar16 + 1;
LAB_0c32d3ec:
          uVar20 = uVar20 & 0x7f | (pbVar9[1] & 0x7f) << 7 | (pbVar9[2] & 0x7f) << 0xe |
                   (pbVar9[3] & 0x7f) << 0x15 | (uint)pbVar9[4] << 0x1c;
          uVar10 = ((uint)pbVar9[4] << 0x19) >> 0x1d;
          puVar24 = puVar3;
          if ((((iVar13 != 5) && (uVar10 = uVar10 | (pbVar9[5] & 0x7f) << 3, iVar13 != 6)) &&
              (uVar10 = uVar10 | (pbVar9[6] & 0x7f) << 10, iVar13 != 7)) &&
             (uVar10 = uVar10 | (pbVar9[7] & 0x7f) << 0x11, iVar13 != 8)) {
            uVar8 = pbVar9[8] & 0x7f;
            uVar10 = uVar10 | uVar8 << 0x18;
            if (iVar13 != 9) {
              uVar8 = (uint)pbVar9[9];
            }
            if (iVar13 != 9) {
              uVar10 = uVar10 | uVar8 << 0x1f;
            }
          }
          while( true ) {
            puVar16 = (uint *)(unaff_r7[9] + 1);
            puVar3 = puVar24 + 2;
            *puVar3 = (int)(uVar20 << 0x1f) >> 0x1f ^ (uVar20 >> 1 | uVar10 << 0x1f);
            puVar28 = (uint *)((int)puVar28 - iVar13);
            unaff_r7[9] = puVar16;
            pbVar9 = pbVar9 + iVar13;
            puVar24[3] = (int)(uVar20 << 0x1f) >> 0x1f ^ uVar10 >> 1;
            if (puVar28 == (uint *)0x0) {
              iVar30 = *piVar19;
              piVar14 = (int *)unaff_r7[3];
              goto LAB_0c32daec;
            }
            puVar24 = puVar28;
            if ((uint *)0x9 < puVar28) {
              puVar24 = (uint *)0xa;
            }
            uVar20 = (uint)*pbVar9;
            if ((char)*pbVar9 < '\0') break;
LAB_0c32d4ae:
            iVar13 = 1;
LAB_0c32ded2:
            uVar10 = 0;
            puVar24 = puVar3;
          }
          goto LAB_0c32d34e;
        }
        break;
      case 5:
      case 9:
      case 0xb:
        uVar20 = (uint)puVar16 >> 3;
LAB_0c32d066:
        func_0x0c595e30(iVar27,pbVar9,uVar20 * iVar13);
        *piVar19 = *piVar19 + uVar20;
        goto LAB_0c32cf8e;
      case 6:
        if (puVar16 != (uint *)0x0) {
          puVar28 = (uint *)(iVar27 + -4);
          puVar5 = puVar16;
          if ((uint *)0x9 < puVar16) {
            puVar5 = (uint *)0xa;
          }
          uVar20 = (uint)*pbVar9;
          puVar24 = (uint *)0x0;
          puVar11 = puVar24;
          if (-1 < (char)*pbVar9) goto LAB_0c32d766;
LAB_0c32d65c:
          if (puVar16 < (uint *)0x2) {
            puVar6 = (uint *)0x1;
            goto LAB_0c32d6ee;
          }
          if (-1 < (char)pbVar9[1]) {
            if (puVar5 == (uint *)0x1) goto LAB_0c32d8de;
            iVar13 = 2;
            puVar24 = (uint *)((int)puVar11 + 1);
            uVar20 = uVar20 & 0x7f | (pbVar9[1] & 0x7f) << 7;
            goto LAB_0c32d742;
          }
          if (puVar16 < (uint *)0x3) {
            puVar6 = (uint *)0x2;
LAB_0c32d6ee:
            if (puVar5 == puVar6) goto LAB_0c32d8de;
            uVar20 = (pbVar9[1] & 0x7f) << 7 | uVar20 & 0x7f;
            puVar24 = (uint *)((int)puVar11 + 1);
            iVar13 = (int)puVar6 + 1;
            if (puVar6 == (uint *)0x1) goto LAB_0c32d742;
          }
          else {
            if ((char)pbVar9[2] < '\0') {
              if (puVar16 < (uint *)0x4) {
                puVar6 = (uint *)0x3;
              }
              else {
                if (-1 < (char)pbVar9[3]) {
                  if (puVar5 != (uint *)0x3) {
                    iVar13 = 4;
                    goto LAB_0c32dc9e;
                  }
                  goto LAB_0c32d8de;
                }
                if (puVar16 < (uint *)0x5) {
                  puVar6 = (uint *)0x4;
                }
                else {
                  if (-1 < (char)pbVar9[4]) {
                    if (puVar5 != (uint *)0x4) {
                      iVar13 = 5;
                      goto LAB_0c32dc9e;
                    }
                    goto LAB_0c32d8de;
                  }
                  if (puVar16 < (uint *)0x6) {
                    puVar6 = (uint *)0x5;
                  }
                  else {
                    if (-1 < (char)pbVar9[5]) {
                      if (puVar5 != (uint *)0x5) {
                        iVar13 = 6;
                        goto LAB_0c32dc9e;
                      }
                      goto LAB_0c32d8de;
                    }
                    if (puVar16 < (uint *)0x7) {
                      puVar6 = (uint *)0x6;
                    }
                    else {
                      if (-1 < (char)pbVar9[6]) {
                        if (puVar5 != (uint *)0x6) {
                          iVar13 = 7;
                          goto LAB_0c32dc9e;
                        }
                        goto LAB_0c32d8de;
                      }
                      if (puVar16 < (uint *)0x8) {
                        puVar6 = (uint *)0x7;
                      }
                      else {
                        if (-1 < (char)pbVar9[7]) {
                          if (puVar5 != (uint *)0x7) {
                            iVar13 = 8;
                            goto LAB_0c32dc9e;
                          }
                          goto LAB_0c32d8de;
                        }
                        if (puVar16 < (uint *)0x9) {
                          puVar6 = (uint *)0x8;
                        }
                        else {
                          if (-1 < (char)pbVar9[8]) {
                            if (puVar5 != (uint *)0x8) {
                              iVar13 = 9;
                              goto LAB_0c32dc9e;
                            }
                            goto LAB_0c32d8de;
                          }
                          if (puVar16 < (uint *)0xa) {
                            puVar6 = (uint *)0x9;
                            goto LAB_0c32d6ee;
                          }
                          if (-1 < (char)pbVar9[9]) {
                            if (puVar5 != (uint *)0x9) {
                              iVar13 = 10;
                              goto LAB_0c32dc9e;
                            }
                            goto LAB_0c32d8de;
                          }
                          puVar6 = (uint *)0xa;
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_0c32d6ee;
            }
            if (puVar5 == (uint *)0x2) goto LAB_0c32d8de;
            iVar13 = 3;
LAB_0c32dc9e:
            uVar20 = (pbVar9[1] & 0x7f) << 7 | uVar20 & 0x7f;
          }
          puVar24 = (uint *)((int)puVar11 + 1);
          uVar20 = uVar20 | (pbVar9[2] & 0x7f) << 0xe;
          if (iVar13 != 3) {
            uVar10 = (pbVar9[3] & 0x7f) << 0x15;
            uVar20 = uVar20 | uVar10;
            if (iVar13 != 4) {
              uVar10 = (uint)pbVar9[4];
            }
            if (iVar13 != 4) {
              uVar20 = uVar20 | uVar10 << 0x1c;
            }
          }
LAB_0c32d742:
          while( true ) {
            puVar16 = (uint *)((int)puVar16 - iVar13);
            puVar28 = puVar28 + 1;
            *puVar28 = uVar20;
            pbVar9 = pbVar9 + iVar13;
            if (puVar16 == (uint *)0x0) goto LAB_0c32dae8;
            puVar5 = puVar16;
            if ((uint *)0x9 < puVar16) {
              puVar5 = (uint *)0xa;
            }
            uVar20 = (uint)*pbVar9;
            puVar11 = puVar24;
            if ((char)*pbVar9 < '\0') break;
LAB_0c32d766:
            iVar13 = 1;
            puVar24 = (uint *)((int)puVar24 + 1);
          }
          goto LAB_0c32d65c;
        }
        break;
      case 0xc:
        if (puVar16 != (uint *)0x0) {
          puVar28 = puVar16;
          if ((uint *)0x9 < puVar16) {
            puVar28 = (uint *)0xa;
          }
          puVar5 = (uint *)(iVar27 + -4);
          uVar20 = (uint)*pbVar9;
          puVar24 = (uint *)0x0;
          if (-1 < (char)*pbVar9) goto LAB_0c32d62a;
          while( true ) {
            if ((puVar16 < (uint *)0x2) || (-1 < (char)pbVar9[1])) {
              puVar11 = (uint *)0x1;
            }
            else if ((puVar16 < (uint *)0x3) || (-1 < (char)pbVar9[2])) {
              puVar11 = (uint *)0x2;
            }
            else if ((puVar16 < (uint *)0x4) || (-1 < (char)pbVar9[3])) {
              puVar11 = (uint *)0x3;
            }
            else if ((puVar16 < (uint *)0x5) || (-1 < (char)pbVar9[4])) {
              puVar11 = (uint *)0x4;
            }
            else if ((puVar16 < (uint *)0x6) || (-1 < (char)pbVar9[5])) {
              puVar11 = (uint *)0x5;
            }
            else if ((puVar16 < (uint *)0x7) || (-1 < (char)pbVar9[6])) {
              puVar11 = (uint *)0x6;
            }
            else if ((puVar16 < (uint *)0x8) || (-1 < (char)pbVar9[7])) {
              puVar11 = (uint *)0x7;
            }
            else if ((puVar16 < (uint *)0x9) || (-1 < (char)pbVar9[8])) {
              puVar11 = (uint *)0x8;
            }
            else if (puVar16 < (uint *)0xa) {
              puVar11 = (uint *)0x9;
            }
            else if ((char)pbVar9[9] < '\0') {
              puVar11 = (uint *)0xa;
            }
            else {
              puVar11 = (uint *)0x9;
            }
            if (puVar11 == puVar28) break;
            iVar13 = (int)puVar11 + 1;
            puVar24 = (uint *)((int)puVar24 + 1);
            if (((uVar20 & 0x7f) == 0) && (uVar20 = pbVar9[1] & 0x7f, (pbVar9[1] & 0x7f) == 0)) {
              if (iVar13 != 2) {
                uVar20 = pbVar9[2] & 0x7f;
                if ((pbVar9[2] & 0x7f) != 0) goto LAB_0c32db2c;
                if (iVar13 != 3) {
                  uVar20 = pbVar9[3] & 0x7f;
                  if ((pbVar9[3] & 0x7f) != 0) goto LAB_0c32db2c;
                  if (iVar13 != 4) {
                    if ((pbVar9[4] & 0x7f) != 0) goto LAB_0c32db2c;
                    if (iVar13 == 5) {
LAB_0c32dbd2:
                      uVar20 = 0;
                    }
                    else {
                      uVar20 = pbVar9[5] & 0x7f;
                      if ((pbVar9[5] & 0x7f) != 0) goto LAB_0c32db2c;
                      if (iVar13 != 6) {
                        uVar20 = pbVar9[6] & 0x7f;
                        if ((pbVar9[6] & 0x7f) != 0) goto LAB_0c32db2c;
                        if (iVar13 != 7) {
                          uVar20 = pbVar9[7] & 0x7f;
                          if ((pbVar9[7] & 0x7f) != 0) goto LAB_0c32db2c;
                          if (iVar13 != 8) {
                            uVar20 = pbVar9[8] & 0x7f;
                            if ((pbVar9[8] & 0x7f) != 0) goto LAB_0c32db2c;
                            if (iVar13 != 9) {
                              if ((pbVar9[9] & 0x7f) != 0) goto LAB_0c32db2c;
                              if (iVar13 != 0xb) {
                                iVar13 = 10;
                                goto LAB_0c32dbd2;
                              }
                              uVar20 = pbVar9[10] & 0x7f;
                              if ((pbVar9[10] & 0x7f) != 0) {
                                uVar20 = 1;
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
LAB_0c32db2c:
              uVar20 = 1;
            }
            while( true ) {
              puVar16 = (uint *)((int)puVar16 - iVar13);
              puVar5 = puVar5 + 1;
              *puVar5 = uVar20;
              pbVar9 = pbVar9 + iVar13;
              if (puVar16 == (uint *)0x0) goto LAB_0c32dae8;
              puVar28 = puVar16;
              if ((uint *)0x9 < puVar16) {
                puVar28 = (uint *)0xa;
              }
              uVar20 = (uint)*pbVar9;
              if ((char)*pbVar9 < '\0') break;
LAB_0c32d62a:
              if (uVar20 != 0) {
                uVar20 = 1;
              }
              iVar13 = 1;
              puVar24 = (uint *)((int)puVar24 + 1);
            }
          }
          goto LAB_0c32d8de;
        }
        break;
      default:
        goto LAB_0c32e0ca;
      }
      goto LAB_0c32daec;
    default:
      FUN_0ca3dfe4(0x2cbf7ddc,0xb75,0);
LAB_0c32e0ca:
      puVar23 = (undefined4 *)0x0;
      uVar31 = FUN_0ca3dfe4(0x2cbf7ddc,0xb2e);
      puVar3 = (uint *)((ulonglong)uVar31 >> 0x20);
      iVar13 = (int)uVar31;
      iVar27 = *(int *)(iVar13 + 8);
      uVar20 = *(uint *)(iVar13 + 0xc);
      puVar17 = *(uint **)(iVar13 + 0x10);
      cVar1 = *(char *)(iVar13 + 4);
      switch(*(undefined1 *)(iVar27 + 9)) {
      case 0:
      case 6:
      case 0xd:
        if (cVar1 == '\0') {
          uVar10 = (byte)*puVar17 & 0x7f;
          if (((1 < uVar20) &&
              (uVar10 = uVar10 | (*(byte *)((int)puVar17 + 1) & 0x7f) << 7, uVar20 != 2)) &&
             (uVar10 = uVar10 | (*(byte *)((int)puVar17 + 2) & 0x7f) << 0xe, uVar20 != 3)) {
            pbVar9 = (byte *)((int)puVar17 + 3);
            if (uVar20 != 4) {
              puVar17 = (uint *)(uint)(byte)puVar17[1];
            }
            uVar10 = uVar10 | (*pbVar9 & 0x7f) << 0x15;
            if (uVar20 != 4) {
              uVar10 = uVar10 | (int)puVar17 << 0x1c;
            }
          }
          *puVar3 = uVar10;
          return 1;
        }
        break;
      case 1:
        if (cVar1 == '\0') {
          uVar10 = (byte)*puVar17 & 0x7f;
          if (((1 < uVar20) &&
              (uVar10 = uVar10 | (*(byte *)((int)puVar17 + 1) & 0x7f) << 7, uVar20 != 2)) &&
             (uVar10 = uVar10 | (*(byte *)((int)puVar17 + 2) & 0x7f) << 0xe, uVar20 != 3)) {
            pbVar9 = (byte *)((int)puVar17 + 3);
            if (uVar20 != 4) {
              puVar17 = (uint *)(uint)(byte)puVar17[1];
            }
            uVar10 = uVar10 | (*pbVar9 & 0x7f) << 0x15;
            if (uVar20 != 4) {
              uVar10 = uVar10 | (int)puVar17 << 0x1c;
            }
          }
          *puVar3 = (int)(uVar10 << 0x1f) >> 0x1f ^ uVar10 >> 1;
          return 1;
        }
        break;
      case 2:
      case 7:
      case 10:
        if (cVar1 == '\x05') {
          *puVar3 = *puVar17;
          return 1;
        }
        break;
      case 3:
      case 8:
        if (cVar1 == '\0') {
          uVar31 = FUN_0c32acc8(uVar20,puVar17);
          *(undefined8 *)puVar3 = uVar31;
          return 1;
        }
        break;
      case 4:
        if (cVar1 == '\0') {
          uVar32 = FUN_0c32acc8(uVar20,puVar17);
          uVar20 = ((int)uVar32 << 0x1f) >> 0x1f;
          *puVar3 = uVar20 ^ (uint)(uVar32 >> 1);
          puVar3[1] = uVar20 ^ (uint)((uVar32 >> 1) >> 0x20);
          return 1;
        }
        break;
      case 5:
      case 9:
      case 0xb:
        if (cVar1 == '\x01') {
          uVar20 = puVar17[1];
          *puVar3 = *puVar17;
          puVar3[1] = uVar20;
          return 1;
        }
        break;
      case 0xc:
        if (uVar20 == 0) {
          uVar10 = 0;
          goto code_r0x0c32e1e2;
        }
        pbVar9 = (byte *)((int)puVar17 + -1);
        goto code_r0x0c32e1d6;
      case 0xe:
        bVar2 = *(byte *)(iVar13 + 5);
        if (cVar1 == '\x02') {
          if (((uVar10 != 0) && (*puVar3 != 0)) && (*puVar3 != *(uint *)(iVar27 + 0x18))) {
            (*(code *)puVar23[1])(puVar23[2]);
          }
          iVar13 = uVar20 - bVar2;
          uVar20 = (*(code *)*puVar23)(puVar23[2],iVar13 + 1);
          *puVar3 = uVar20;
          if (uVar20 != 0) {
            func_0x0c595e30(uVar20,(byte *)((int)puVar17 + (uint)bVar2),iVar13);
            *(undefined1 *)(*puVar3 + iVar13) = 0;
            return 1;
          }
        }
        break;
      case 0xf:
        uVar8 = (uint)*(byte *)(iVar13 + 5);
        if (cVar1 == '\x02') {
          if (((uVar10 != 0) && (puVar3[1] != 0)) &&
             ((*(int *)(iVar27 + 0x18) == 0 || (puVar3[1] != *(uint *)(*(int *)(iVar27 + 0x18) + 4))
              ))) {
            (*(code *)puVar23[1])(puVar23[2]);
          }
          uVar10 = uVar20 - uVar8;
          if (uVar8 < uVar20) {
            uVar20 = (*(code *)*puVar23)(puVar23[2],uVar10);
            puVar3[1] = uVar20;
            if (uVar20 == 0) {
              return 0;
            }
            func_0x0c595e30(uVar20,(byte *)((int)puVar17 + uVar8),uVar10);
          }
          else {
            puVar3[1] = 0;
          }
          *puVar3 = uVar10;
          return 1;
        }
        break;
      case 0x10:
        uVar8 = (uint)*(byte *)(iVar13 + 5);
        if (cVar1 == '\x02') {
          uVar22 = *(uint *)(iVar27 + 0x18);
          if (uVar20 < uVar8) {
            if (uVar10 != 0) {
              uVar20 = *puVar3;
              if (uVar20 == 0) {
                return 0;
              }
              if (uVar22 != uVar20) {
                FUN_0c32c594(uVar20,puVar23);
              }
            }
            *puVar3 = 0;
          }
          else {
            uVar20 = FUN_0c32c76c(*(undefined4 *)(iVar27 + 0x14),puVar23,uVar20 - uVar8,
                                  (byte *)((int)puVar17 + uVar8));
            if (((uVar10 == 0) || (uVar10 = *puVar3, uVar10 == 0)) || (uVar10 == uVar22)) {
              uVar10 = uVar20;
              if (uVar20 != 0) {
                uVar10 = 1;
              }
              *puVar3 = uVar20;
              return uVar10;
            }
            if (uVar20 != 0) {
              uVar10 = FUN_0c32ad6c(uVar10,uVar20,puVar23);
              FUN_0c32c594(*puVar3,puVar23);
              if (uVar10 != 0) {
                uVar10 = 1;
              }
              *puVar3 = uVar20;
              return uVar10;
            }
            FUN_0c32c594(uVar10,puVar23);
            *puVar3 = 0;
          }
        }
      }
      return 0;
    }
LAB_0c32d8de:
    puVar3 = (uint *)unaff_r7[0xb];
    goto LAB_0c32cdd8;
  }
  iVar13 = (*(code *)*puVar23)(puVar23[2],unaff_r7[2] << 4);
  *(int *)(unaff_r7[7] + 8) = iVar13;
  if (iVar13 != 0) goto LAB_0c32ce3e;
  goto LAB_0c32cdd8;
LAB_0c32dae8:
  iVar30 = *piVar19;
  puVar16 = puVar24;
  goto LAB_0c32daec;
LAB_0c32db80:
  iVar30 = *piVar19;
  puVar16 = puVar5;
LAB_0c32daec:
  *piVar19 = (int)puVar16 + iVar30;
LAB_0c32cf8e:
  puVar17 = (uint *)((int)puVar17 + 1);
  piVar14 = piVar14 + 5;
  if ((uint *)unaff_r7[8] <= puVar17) goto code_r0x0c32cf9c;
  goto LAB_0c32ce6c;
code_r0x0c32d96c:
  uVar20 = (uVar20 + iVar29) - iVar30;
  goto LAB_0c32ced4;
code_r0x0c32cf9c:
  puVar21 = (undefined4 *)*unaff_r7;
  uVar20 = unaff_r7[1] + 1;
  if ((uint)unaff_r7[10] < uVar20) {
LAB_0c32cfaa:
    uVar20 = 1;
    iVar13 = unaff_r7[0xb];
    piVar7 = (int *)unaff_r7[5];
    if (unaff_r7[10] != 0) {
      do {
        piVar7 = piVar7 + 1;
        if (*piVar7 != 0) {
          (*(code *)puVar23[1])(puVar23[2]);
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 <= (uint)unaff_r7[10]);
    }
    if (iVar13 != 0) {
      (*(code *)puVar23[1])(puVar23[2],unaff_r7[4]);
    }
    return unaff_r7[7];
  }
  goto LAB_0c32ce50;
  while ((byte *)((uVar20 - 1) + (int)puVar17) != pbVar9) {
code_r0x0c32e1d6:
    pbVar9 = pbVar9 + 1;
    uVar10 = *pbVar9 & 0x7f;
    if ((*pbVar9 & 0x7f) != 0) {
      uVar10 = 1;
      break;
    }
  }
code_r0x0c32e1e2:
  *puVar3 = uVar10;
  return 1;
  while (piVar14 = (int *)((int)piVar14 + 1), piVar14 < piVar7) {
LAB_0c32cdc6:
    iVar27 = (int)piVar14 * 0x2c + iVar13;
    if (*(char *)(iVar27 + 8) == '\x02') {
      piVar14 = (int *)((int)piVar14 + 1);
      *(uint *)(unaff_r7[7] + *(int *)(iVar27 + 0xc)) = bVar2 & 1;
      piVar7 = (int *)piVar19[6];
      if (piVar7 <= piVar14) break;
      iVar13 = piVar19[7];
      goto LAB_0c32cdc6;
    }
  }
LAB_0c32cdd8:
  FUN_0c32c594(unaff_r7[7],puVar23);
  uVar20 = unaff_r7[10];
  if (uVar20 != 0) {
    uVar10 = 1;
    piVar7 = unaff_r7 + 0x11;
    do {
      piVar7 = piVar7 + 1;
      if (*piVar7 != 0) {
        (*(code *)puVar23[1])(puVar23[2]);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 <= uVar20);
  }
LAB_0c32c88c:
  if (puVar3 != (uint *)0x0) {
    (*(code *)puVar23[1])(puVar23[2],unaff_r7[4]);
  }
  unaff_r7[7] = 0;
  return 0;
}


