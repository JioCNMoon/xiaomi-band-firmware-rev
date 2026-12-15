// FUN_0ca4b2ca @ 0xca4b2ca  (thumb)

int FUN_0ca4b2ca(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  bool bVar7;
  int *piVar8;
  int *piVar9;
  undefined2 *puVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int unaff_r5;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint unaff_r6;
  int *unaff_r7;
  byte *pbVar17;
  byte *pbVar18;
  undefined8 *puVar19;
  int *unaff_r10;
  byte *unaff_r11;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  undefined8 uVar23;
  
code_r0x0ca4b2ca:
  do {
    pbVar18 = unaff_r11;
joined_r0x0ca4b2ca:
    if (param_2 == 0) goto LAB_0ca4b31e;
    iVar1 = FUN_0ca4edf8();
    while (iVar1 != 0) {
      bVar6 = *pbVar18;
      iVar1 = unaff_r7[6];
      if (bVar6 == 0x25) goto LAB_0ca4b31e;
      if (bVar6 == 0x73) {
        if (unaff_r7[0xb] == 0) {
          if (unaff_r7[7] == 0) {
            unaff_r7[6] = unaff_r7[0xc];
            unaff_r7[0xc] = unaff_r7[0xc] + unaff_r7[0xd];
          }
          else {
            unaff_r7[6] = *(int *)unaff_r7[0xc];
            unaff_r7[0xc] = (int)((int *)unaff_r7[0xc] + 1);
          }
          *(undefined1 *)unaff_r7[6] = 0;
        }
        else {
          unaff_r7[6] = 0;
        }
        while (iVar21 = FUN_0ca3e14c(unaff_r6), iVar21 != 0) {
          unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
          unaff_r7[0xe] = unaff_r6;
        }
        if (0 < (int)unaff_r6) {
          if (unaff_r7[0xd] == 0) {
            unaff_r7[5] = unaff_r5;
            iVar3 = unaff_r7[0xb];
            iVar21 = 0;
            do {
              iVar5 = FUN_0ca3e14c(unaff_r6);
              if (iVar5 != 0) break;
              if (iVar3 == 0) {
                *(char *)(unaff_r7[6] + iVar21) = (char)unaff_r6;
              }
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              iVar21 = iVar21 + 1;
              unaff_r7[0xe] = unaff_r6;
            } while (0 < (int)unaff_r6);
            unaff_r5 = unaff_r7[5];
            if (unaff_r7[0xb] == 0) goto LAB_0ca4bbc0;
          }
          else {
            iVar21 = 0;
            if (unaff_r7[0xb] == 0) {
              unaff_r7[5] = unaff_r7[6] + -1;
              iVar21 = 0;
              while (((iVar21 < unaff_r7[0xd] && (0 < (int)unaff_r6)) &&
                     (iVar3 = FUN_0ca3e14c(unaff_r6), iVar3 == 0))) {
                iVar3 = unaff_r7[5];
                *(undefined1 *)(iVar3 + 1) = (char)unaff_r6;
                pcVar11 = (code *)unaff_r10[2];
                unaff_r7[5] = iVar3 + 1;
                unaff_r6 = (*pcVar11)(unaff_r10);
                iVar21 = iVar21 + 1;
                unaff_r7[0xe] = unaff_r6;
              }
LAB_0ca4bbc0:
              unaff_r7[10] = unaff_r7[10] + 1;
              *(undefined1 *)(unaff_r7[6] + iVar21) = 0;
            }
            else {
              while ((iVar21 < unaff_r7[0xd] && (0 < (int)unaff_r6))) {
                iVar3 = FUN_0ca3e14c(unaff_r6);
                iVar21 = iVar21 + 1;
                if (iVar3 != 0) break;
                unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
                unaff_r7[0xe] = unaff_r6;
              }
            }
          }
          unaff_r7[9] = unaff_r7[9] + 1;
        }
        bVar6 = *pbVar18;
        unaff_r7[5] = 1;
        if (bVar6 == 0x5b) goto LAB_0ca4b4b2;
LAB_0ca4b2f6:
        if (bVar6 != 99) goto LAB_0ca4b31e;
        if (unaff_r7[0xb] == 0) {
          if (unaff_r7[7] == 0) {
            puVar15 = (undefined1 *)unaff_r7[0xc];
            unaff_r7[0xc] = (int)(puVar15 + unaff_r7[0xd]);
          }
          else {
            puVar15 = *(undefined1 **)unaff_r7[0xc];
            unaff_r7[0xc] = (int)((undefined4 *)unaff_r7[0xc] + 1);
          }
          *puVar15 = 0;
          if (0 < (int)unaff_r6) {
            if (unaff_r7[0xd] == 0) {
              unaff_r7[0xd] = 1;
            }
            else if (unaff_r7[0xd] < 1) goto LAB_0ca4bd9e;
            puVar15 = puVar15 + -1;
            iVar21 = unaff_r7[0xd];
            do {
              if ((int)unaff_r6 < 1) {
                if (iVar1 == unaff_r7[0xd]) goto LAB_0ca4b722;
                goto LAB_0ca4bd9e;
              }
              puVar15 = puVar15 + 1;
              *puVar15 = (char)unaff_r6;
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
            } while (iVar1 < iVar21);
            if (iVar1 != iVar21) goto LAB_0ca4bd9e;
LAB_0ca4b722:
            unaff_r7[10] = unaff_r7[10] + 1;
            goto LAB_0ca4b822;
          }
        }
        else if (0 < (int)unaff_r6) {
          iVar21 = unaff_r7[0xd];
          if (iVar21 == 0) {
            iVar21 = 1;
            unaff_r7[0xd] = 1;
          }
          else if (iVar21 < 1) goto LAB_0ca4bd9e;
          do {
            if ((int)unaff_r6 < 1) {
              if (unaff_r7[0xd] == iVar1) goto LAB_0ca4b822;
              goto LAB_0ca4bd9e;
            }
            unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
            iVar1 = iVar1 + 1;
            unaff_r7[0xe] = unaff_r6;
          } while (iVar1 < iVar21);
          if (iVar21 != iVar1) goto LAB_0ca4bd9e;
LAB_0ca4b822:
          unaff_r7[9] = unaff_r7[9] + 1;
        }
        pbVar18 = pbVar18 + 1;
      }
      else {
        unaff_r7[5] = 1;
        if (bVar6 != 0x5b) goto LAB_0ca4b2f6;
LAB_0ca4b4b2:
        uVar14 = (uint)pbVar18[1];
        if (uVar14 == 0x5e) {
          bVar6 = pbVar18[2];
          pbVar18 = pbVar18 + 3;
          func_0x0cbbb510(unaff_r7 + 0x10,0,0x20);
          if (bVar6 != 0) {
            bVar7 = true;
            uVar14 = (uint)bVar6;
            goto LAB_0ca4b82e;
          }
LAB_0ca4b86e:
          unaff_r7[0x10] = ~unaff_r7[0x10];
          unaff_r7[0x11] = ~unaff_r7[0x11];
          unaff_r7[0x12] = ~unaff_r7[0x12];
          unaff_r7[0x13] = ~unaff_r7[0x13];
          unaff_r7[0x14] = ~unaff_r7[0x14];
          unaff_r7[0x15] = ~unaff_r7[0x15];
          unaff_r7[0x16] = ~unaff_r7[0x16];
          unaff_r7[0x17] = ~unaff_r7[0x17];
        }
        else {
          pbVar18 = pbVar18 + 2;
          func_0x0cbbb510(unaff_r7 + 0x10,0,0x20);
          if (uVar14 != 0) {
            bVar7 = false;
LAB_0ca4b82e:
            do {
              uVar20 = uVar14;
              *(byte *)((int)unaff_r7 + ((int)uVar20 >> 3) + 0x40) =
                   (byte)(1 << (uVar20 & 7)) | *(byte *)((int)unaff_r7 + ((int)uVar20 >> 3) + 0x40);
              for (pbVar18 = pbVar18 + 1; uVar14 = (uint)pbVar18[-1], uVar14 == 0x2d;
                  pbVar18 = pbVar18 + 2) {
                uVar22 = (uint)*pbVar18;
                if ((uVar22 == 0x5d) || ((int)uVar22 < (int)uVar20)) goto LAB_0ca4b82e;
                unaff_r7[6] = iVar1;
                uVar14 = uVar20;
                do {
                  uVar14 = uVar14 + 1;
                  *(byte *)((int)unaff_r7 + ((int)uVar14 >> 3) + 0x40) =
                       (byte)(1 << (uVar14 & 7)) |
                       *(byte *)((int)unaff_r7 + ((int)uVar14 >> 3) + 0x40);
                } while ((int)uVar14 < (int)uVar22);
                iVar21 = (uVar22 - uVar20) + -1;
                if ((int)uVar22 <= (int)uVar20) {
                  iVar21 = 0;
                }
                iVar1 = unaff_r7[6];
                uVar20 = uVar20 + 1 + iVar21;
              }
            } while ((uVar14 != 0x5d) && (uVar14 != 0));
            if (bVar7) goto LAB_0ca4b86e;
          }
        }
        if (unaff_r7[0xb] == 0) {
          if (unaff_r7[7] == 0) {
            puVar15 = (undefined1 *)unaff_r7[0xc];
            unaff_r7[0xc] = (int)(puVar15 + unaff_r7[0xd]);
          }
          else {
            puVar15 = *(undefined1 **)unaff_r7[0xc];
            unaff_r7[0xc] = (int)((undefined4 *)unaff_r7[0xc] + 1);
          }
          *puVar15 = 0;
          if (0 < (int)unaff_r6) {
            if (unaff_r7[0xd] == 0) goto LAB_0ca4bdb4;
            puVar16 = puVar15 + -1;
            iVar21 = unaff_r7[0xd];
            while (((iVar1 < iVar21 && (0 < (int)unaff_r6)) &&
                   (((int)(uint)*(byte *)((int)unaff_r7 + ((int)unaff_r6 >> 3) + 0x40) >>
                    (unaff_r6 & 7)) << 0x1f < 0))) {
              puVar16 = puVar16 + 1;
              *puVar16 = (char)unaff_r6;
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
            }
            if (iVar1 == 0) goto LAB_0ca4bd9e;
LAB_0ca4b7cc:
            unaff_r7[10] = unaff_r7[10] + 1;
            puVar15[iVar1] = 0;
            goto LAB_0ca4b524;
          }
        }
        else if (0 < (int)unaff_r6) {
          iVar21 = unaff_r7[0xd];
          if (iVar21 == 0) {
            puVar15 = (undefined1 *)0x0;
LAB_0ca4bdb4:
            iVar21 = unaff_r7[0xb];
            while( true ) {
              if (((int)unaff_r6 < 1) ||
                 (-1 < ((int)(uint)*(byte *)((int)unaff_r7 + ((int)unaff_r6 >> 3) + 0x40) >>
                       (unaff_r6 & 7)) << 0x1f)) break;
              if (iVar21 == 0) {
                puVar15[iVar1] = (char)unaff_r6;
              }
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
            }
            if (iVar1 == 0) {
LAB_0ca4bd9e:
              iVar1 = unaff_r7[10];
              *(uint *)unaff_r7[8] = unaff_r6;
              return iVar1;
            }
            if (unaff_r7[0xb] == 0) goto LAB_0ca4b7cc;
          }
          else {
            while( true ) {
              if (((iVar21 <= iVar1) || ((int)unaff_r6 < 1)) ||
                 (-1 < ((int)(uint)*(byte *)((int)unaff_r7 + ((int)unaff_r6 >> 3) + 0x40) >>
                       (unaff_r6 & 7)) << 0x1f)) break;
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
            }
            if (iVar1 == 0) goto LAB_0ca4bd9e;
          }
LAB_0ca4b524:
          unaff_r7[9] = unaff_r7[9] + 1;
        }
      }
LAB_0ca4b1e2:
      if (*pbVar18 == 0) {
LAB_0ca4b1ea:
        iVar1 = unaff_r7[9];
        iVar21 = unaff_r7[10];
        *(uint *)unaff_r7[8] = unaff_r6;
        if (iVar1 != 0) {
          return iVar21;
        }
        if (unaff_r7[5] != 0) {
          iVar21 = -1;
        }
        return iVar21;
      }
      iVar1 = FUN_0ca3e14c();
      if (iVar1 != 0) {
        while (iVar1 = FUN_0ca3e14c(unaff_r6), iVar1 != 0) {
          unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
          unaff_r7[0xe] = unaff_r6;
        }
      }
      do {
        pbVar17 = pbVar18;
        pbVar18 = pbVar17 + 1;
        uVar14 = (uint)*pbVar17;
        iVar1 = FUN_0ca3e14c(uVar14);
      } while (iVar1 != 0);
      if (uVar14 != 0x25) {
        if (((int)unaff_r6 < 1) || (uVar14 != unaff_r6)) goto LAB_0ca4b1ea;
        unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
        pbVar18 = pbVar17 + 1;
        unaff_r7[0xe] = unaff_r6;
        goto LAB_0ca4b1e2;
      }
      if (pbVar17[1] == 0) {
        unaff_r7[0xd] = 0;
        unaff_r7[0xb] = 0;
        unaff_r5 = 0;
LAB_0ca4b31e:
        iVar1 = FUN_0ca4edf8(0x2ccfd4c4);
        if (iVar1 == 0) {
          iVar1 = FUN_0ca4edf8(0x2ccfd4d0,*pbVar18);
          if (iVar1 != 0) {
            piVar8 = (int *)0x0;
            if (unaff_r7[0xb] == 0) {
              if (unaff_r5 < 1) {
                piVar8 = (int *)unaff_r7[0xc];
                piVar9 = piVar8 + 1;
                if (unaff_r7[7] == 0) {
                  unaff_r7[0xc] = (int)piVar9;
                  puVar19 = (undefined8 *)0x0;
                }
                else {
                  piVar8 = (int *)*piVar8;
                  puVar19 = (undefined8 *)unaff_r7[0xb];
                  unaff_r7[0xc] = (int)piVar9;
                }
              }
              else if (unaff_r7[7] == 0) {
                puVar19 = (undefined8 *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)(puVar19 + 1);
              }
              else {
                puVar19 = *(undefined8 **)unaff_r7[0xc];
                unaff_r7[0xc] = (int)((int *)unaff_r7[0xc] + 1);
              }
            }
            else {
              puVar19 = (undefined8 *)0x0;
            }
            while (iVar1 = FUN_0ca3e14c(unaff_r6), iVar1 != 0) {
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              unaff_r7[0xe] = unaff_r6;
            }
            if ((int)unaff_r6 < 1) goto LAB_0ca4b44e;
            iVar1 = unaff_r7[0xd];
            unaff_r7[6] = (int)piVar8;
            if (0x7e < iVar1 - 1U) {
              iVar1 = 0x7f;
            }
            unaff_r7[0xd] = iVar1;
            unaff_r7[3] = 10;
            *unaff_r7 = 0;
            unaff_r7[1] = 0;
            unaff_r7[4] = (int)unaff_r7 + 0x5f;
            iVar1 = 0;
            bVar7 = false;
            iVar21 = 0;
            if (0x45 < (int)unaff_r6) goto LAB_0ca4bd54;
LAB_0ca4bc64:
            if ((int)unaff_r6 < 0x2b) {
              uVar14 = unaff_r6 & 0xffffffdf;
              if (uVar14 != 0x50) goto LAB_0ca4be5c;
              goto LAB_0ca4bd64;
            }
            switch(unaff_r6) {
            case 0x2b:
            case 0x2d:
              if (bVar7) goto LAB_0ca4bcb2;
              break;
            default:
              if (9 < unaff_r6 - 0x30) {
                uVar14 = unaff_r6 & 0xffffffdf;
                goto LAB_0ca4be5c;
              }
              break;
            case 0x2e:
              if (unaff_r7[1] == 0) {
                bVar7 = true;
                unaff_r7[1] = 1;
                goto LAB_0ca4bd34;
              }
LAB_0ca4bcb2:
              puVar13 = (undefined4 *)unaff_r7[6];
              *(undefined1 *)((int)unaff_r7 + iVar1 + 0x60) = 0;
              piVar8 = (int *)FUN_0ca40254();
              unaff_r7[0xd] = *piVar8;
              puVar4 = (undefined4 *)FUN_0ca40254();
              *puVar4 = 0;
              unaff_r7[6] = (int)(unaff_r7 + 0x18);
              if (unaff_r5 < 1) {
                unaff_s18 = FUN_0ca495cc(unaff_r7 + 0x18,unaff_r7 + 0xf);
              }
              else {
                unaff_d8 = FUN_0ca495e4();
              }
              if ((unaff_r7[0xf] == unaff_r7[6]) ||
                 (piVar8 = (int *)FUN_0ca40254(), *piVar8 == 0x22)) goto LAB_0ca4bf7e;
              piVar8 = (int *)FUN_0ca40254();
              *piVar8 = unaff_r7[0xd];
              if (unaff_r7[0xb] != 0) goto LAB_0ca4b744;
              if (unaff_r5 < 1) {
                *puVar13 = unaff_s18;
              }
              else {
                *puVar19 = unaff_d8;
              }
              goto LAB_0ca4b73e;
            case 0x45:
              goto LAB_0ca4bd2c;
            }
LAB_0ca4bd32:
            do {
              bVar7 = true;
LAB_0ca4bd34:
              iVar21 = unaff_r7[4];
              *(undefined1 *)(iVar21 + 1) = (char)unaff_r6;
              pcVar11 = (code *)unaff_r10[2];
              unaff_r7[4] = iVar21 + 1;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
              if (iVar1 == unaff_r7[0xd]) break;
              iVar21 = iVar1;
              if ((int)unaff_r6 < 0x46) goto LAB_0ca4bc64;
LAB_0ca4bd54:
              iVar1 = iVar21;
              if (unaff_r6 == 0x65) {
LAB_0ca4bd2c:
                if (unaff_r7[3] == 10) {
LAB_0ca4bd6a:
                  if (*unaff_r7 != 0) break;
                  *unaff_r7 = 1;
                  bVar7 = false;
                  goto LAB_0ca4bd34;
                }
                goto LAB_0ca4bd32;
              }
              uVar14 = unaff_r6 & 0xffffffdf;
              if (uVar14 == 0x58) {
                if ((iVar1 == 0) || (*(char *)unaff_r7[4] != '0')) break;
                unaff_r7[3] = 0x10;
                goto LAB_0ca4bd34;
              }
              if (uVar14 == 0x50) {
LAB_0ca4bd64:
                if (unaff_r7[3] == 0x10) goto LAB_0ca4bd6a;
                break;
              }
LAB_0ca4be5c:
            } while (uVar14 - 0x41 < 6);
            goto LAB_0ca4bcb2;
          }
          if (*pbVar18 == 0x6e) {
            if (unaff_r7[0xb] == 0) {
              iVar1 = *unaff_r10 - unaff_r7[2];
              if (0 < (int)unaff_r6) {
                iVar1 = iVar1 + -1;
              }
              switch(unaff_r5) {
              default:
                piVar8 = (int *)unaff_r7[0xc];
                if (unaff_r7[7] != 0) {
                  unaff_r7[0xc] = *piVar8;
                }
                *(int *)unaff_r7[0xc] = iVar1;
                unaff_r7[0xc] = (int)(piVar8 + 1);
                break;
              case 2:
                if (unaff_r7[7] == 0) {
                  piVar8 = (int *)(unaff_r7[0xc] + 8);
                }
                else {
                  piVar8 = (int *)unaff_r7[0xc] + 1;
                  unaff_r7[0xc] = *(int *)unaff_r7[0xc];
                }
                piVar9 = (int *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)piVar8;
                *piVar9 = iVar1;
                piVar9[1] = 0;
                break;
              case -2:
                if (unaff_r7[7] == 0) {
                  piVar8 = (int *)(unaff_r7[0xc] + 1);
                }
                else {
                  piVar8 = (int *)unaff_r7[0xc] + 1;
                  unaff_r7[0xc] = *(int *)unaff_r7[0xc];
                }
                puVar15 = (undefined1 *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)piVar8;
                *puVar15 = (char)iVar1;
                break;
              case -1:
                if (unaff_r7[7] == 0) {
                  piVar8 = (int *)(unaff_r7[0xc] + 2);
                }
                else {
                  piVar8 = (int *)unaff_r7[0xc] + 1;
                  unaff_r7[0xc] = *(int *)unaff_r7[0xc];
                }
                puVar10 = (undefined2 *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)piVar8;
                *puVar10 = (short)iVar1;
              }
            }
            goto LAB_0ca4b744;
          }
          if (*pbVar18 == 0x25) {
            while (iVar1 = FUN_0ca3e14c(unaff_r6), iVar1 != 0) {
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              unaff_r7[0xe] = unaff_r6;
            }
            if (unaff_r6 != 0x25) goto LAB_0ca4b1ea;
            unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
            pbVar18 = pbVar18 + 1;
            unaff_r7[0xe] = unaff_r6;
          }
          else {
LAB_0ca4b44e:
            pbVar18 = pbVar18 + 1;
          }
        }
        else {
          while (iVar1 = FUN_0ca3e14c(unaff_r6), iVar1 != 0) {
            unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
            unaff_r7[0xe] = unaff_r6;
          }
          if ((int)unaff_r6 < 1) goto LAB_0ca4b44e;
          iVar1 = unaff_r7[0xd];
          bVar6 = *pbVar18;
          if (0x7e < iVar1 - 1U) {
            iVar1 = 0x7f;
          }
          unaff_r7[0xd] = iVar1;
          iVar1 = 0;
          switch(bVar6) {
          default:
            unaff_r7[4] = 1;
            goto code_r0x0ca4b536;
          case 0x62:
            piVar8 = unaff_r7 + 0x18;
            unaff_r7[6] = (int)piVar8;
            if ((unaff_r6 != 0x2d) && (unaff_r6 != 0x2b)) goto code_r0x0ca4b68c;
            do {
              pcVar11 = (code *)unaff_r10[2];
              *(char *)piVar8 = (char)unaff_r6;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
              if (unaff_r7[0xd] == iVar1) {
                uVar14 = 2;
                goto code_r0x0ca4ba40;
              }
              if ((unaff_r6 == 0x2d) || (unaff_r6 == 0x2b)) break;
              piVar8 = (int *)((int)piVar8 + 1);
code_r0x0ca4b68c:
            } while (unaff_r6 - 0x30 < 2);
            uVar14 = 2;
code_r0x0ca4b698:
            *(undefined1 *)((int)unaff_r7 + iVar1 + 0x60) = 0;
            puVar4 = (undefined4 *)FUN_0ca40254();
            uVar12 = *puVar4;
            puVar4 = (undefined4 *)FUN_0ca40254();
            *puVar4 = 0;
            if (unaff_r5 == 2) goto LAB_0ca4ba66;
            goto LAB_0ca4b6bc;
          case 0x69:
            unaff_r7[3] = unaff_r5;
            unaff_r7[4] = (int)pbVar18;
            uVar14 = 10;
            iVar21 = 0;
            unaff_r7[6] = (int)(unaff_r7 + 0x18);
            iVar1 = 0;
            piVar8 = unaff_r7 + 0x18;
            do {
              if (unaff_r6 != 0x30) {
                if ((int)unaff_r6 < 0x31) {
                  if ((unaff_r6 == 0x2b) || (unaff_r6 == 0x2d)) {
                    if (iVar21 == 0) goto code_r0x0ca4ba9c;
                    unaff_r5 = unaff_r7[3];
                    *(undefined1 *)((int)unaff_r7 + iVar21 + 0x60) = 0;
                    pbVar18 = (byte *)unaff_r7[4];
                    puVar4 = (undefined4 *)FUN_0ca40254();
                    uVar12 = *puVar4;
                    puVar4 = (undefined4 *)FUN_0ca40254();
                    *puVar4 = 0;
                    if (unaff_r5 != 2) goto code_r0x0ca4b580;
                    goto LAB_0ca4b9c0;
                  }
                }
                else if ((unaff_r6 & 0xffffffdf) == 0x58) {
                  if (iVar1 == 1) {
                    iVar1 = 2;
                    uVar14 = 0x10;
                    goto code_r0x0ca4ba9c;
                  }
                }
                else if (unaff_r6 - 0x30 < 8) {
                  if (7 < uVar14) goto code_r0x0ca4ba9a;
                }
                else if (unaff_r6 - 0x38 < 2) {
                  if (9 < uVar14) {
code_r0x0ca4ba9a:
                    iVar1 = 2;
                    goto code_r0x0ca4ba9c;
                  }
                }
                else if (((unaff_r6 - 0x61 < 6) || (unaff_r6 - 0x41 < 6)) && (uVar14 == 0x10))
                goto code_r0x0ca4ba9a;
                unaff_r5 = unaff_r7[3];
                pbVar18 = (byte *)unaff_r7[4];
                iVar3 = iVar21;
                goto code_r0x0ca4b99e;
              }
              if (iVar1 == 0) {
                iVar1 = 1;
                uVar14 = 8;
              }
code_r0x0ca4ba9c:
              pcVar11 = (code *)unaff_r10[2];
              *(char *)piVar8 = (char)unaff_r6;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar3 = unaff_r7[0xd];
              iVar21 = iVar21 + 1;
              unaff_r7[0xe] = unaff_r6;
              piVar8 = (int *)((int)piVar8 + 1);
            } while (iVar3 != iVar21);
            unaff_r5 = unaff_r7[3];
            pbVar18 = (byte *)unaff_r7[4];
code_r0x0ca4b99e:
            *(undefined1 *)((int)unaff_r7 + iVar3 + 0x60) = 0;
            puVar4 = (undefined4 *)FUN_0ca40254();
            uVar12 = *puVar4;
            puVar4 = (undefined4 *)FUN_0ca40254();
            *puVar4 = 0;
            if (unaff_r5 == 2) {
              unaff_r6 = unaff_r7[0xe];
              goto LAB_0ca4b9c0;
            }
            goto code_r0x0ca4b580;
          case 0x6f:
            piVar8 = unaff_r7 + 0x18;
            unaff_r7[6] = (int)piVar8;
            if ((unaff_r6 != 0x2d) && (unaff_r6 != 0x2b)) goto code_r0x0ca4b638;
            do {
              pcVar11 = (code *)unaff_r10[2];
              *(char *)piVar8 = (char)unaff_r6;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
              if (unaff_r7[0xd] == iVar1) {
                uVar14 = 8;
                goto code_r0x0ca4ba40;
              }
              if ((unaff_r6 == 0x2d) || (unaff_r6 == 0x2b)) break;
              piVar8 = (int *)((int)piVar8 + 1);
code_r0x0ca4b638:
            } while (unaff_r6 - 0x30 < 8);
            uVar14 = 8;
code_r0x0ca4b644:
            *(undefined1 *)((int)unaff_r7 + iVar1 + 0x60) = 0;
            break;
          case 0x70:
            unaff_r5 = 1;
          case 0x58:
          case 0x78:
            iVar21 = 0;
            unaff_r7[6] = (int)(unaff_r7 + 0x18);
            iVar1 = 0;
            piVar8 = unaff_r7 + 0x18;
            do {
              if (unaff_r6 == 0x30) {
                if (iVar21 == 0) {
                  iVar21 = 1;
                }
              }
              else {
                if ((int)unaff_r6 < 0x31) {
                  if ((unaff_r6 == 0x2b) || (unaff_r6 == 0x2d)) {
                    if (iVar1 == 0) goto code_r0x0ca4ba22;
code_r0x0ca4bb16:
                    uVar14 = 0x10;
                    goto code_r0x0ca4b644;
                  }
code_r0x0ca4b954:
                  if (5 < (unaff_r6 & 0xffffffdf) - 0x41) {
                    uVar14 = 0x10;
                    goto code_r0x0ca4b698;
                  }
                }
                else if ((unaff_r6 & 0xffffffdf) == 0x58) {
                  if (iVar21 != 1) goto code_r0x0ca4bb16;
                }
                else if (9 < unaff_r6 - 0x30) goto code_r0x0ca4b954;
                iVar21 = 2;
              }
code_r0x0ca4ba22:
              pcVar11 = (code *)unaff_r10[2];
              *(char *)piVar8 = (char)unaff_r6;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
              piVar8 = (int *)((int)piVar8 + 1);
            } while (unaff_r7[0xd] != iVar1);
            uVar14 = 0x10;
code_r0x0ca4ba40:
            *(undefined1 *)((int)unaff_r7 + unaff_r7[0xd] + 0x60) = 0;
            break;
          case 0x75:
            unaff_r7[4] = 0;
code_r0x0ca4b536:
            piVar8 = unaff_r7 + 0x18;
            unaff_r7[6] = (int)piVar8;
            if (unaff_r6 == 0x2d) goto LAB_0ca4b5dc;
            if (unaff_r6 == 0x2b) goto LAB_0ca4b5dc;
            while (unaff_r6 - 0x30 < 10) {
LAB_0ca4b5dc:
              pcVar11 = (code *)unaff_r10[2];
              *(char *)piVar8 = (char)unaff_r6;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
              if (((unaff_r7[0xd] == iVar1) || (unaff_r6 == 0x2d)) || (unaff_r6 == 0x2b)) break;
              piVar8 = (int *)((int)piVar8 + 1);
            }
            *(undefined1 *)((int)unaff_r7 + iVar1 + 0x60) = 0;
            puVar4 = (undefined4 *)FUN_0ca40254();
            uVar12 = *puVar4;
            puVar4 = (undefined4 *)FUN_0ca40254();
            *puVar4 = 0;
            if (unaff_r5 == 2) {
              uVar14 = 10;
              unaff_r6 = unaff_r7[0xe];
              if (unaff_r7[4] != 0) {
LAB_0ca4b9c0:
                uVar23 = FUN_0ca48584(unaff_r7[6],unaff_r7 + 0xf,uVar14);
                unaff_r5 = 2;
                uVar2 = 0;
                unaff_r7[0xd] = (int)uVar23;
                unaff_r7[4] = (int)((ulonglong)uVar23 >> 0x20);
                goto LAB_0ca4b594;
              }
              goto LAB_0ca4ba66;
            }
            uVar14 = 10;
            if (unaff_r7[4] == 0) goto LAB_0ca4b6bc;
code_r0x0ca4b580:
            uVar2 = FUN_0ca48520(unaff_r7[6],unaff_r7 + 0xf,uVar14);
            unaff_r7[0xd] = 0;
            unaff_r7[4] = 0;
            goto LAB_0ca4b594;
          }
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar12 = *puVar4;
          puVar4 = (undefined4 *)FUN_0ca40254();
          *puVar4 = 0;
          if (unaff_r5 == 2) {
            unaff_r6 = unaff_r7[0xe];
LAB_0ca4ba66:
            uVar23 = FUN_0ca48748(unaff_r7[6],unaff_r7 + 0xf,uVar14);
            unaff_r5 = 2;
            uVar2 = 0;
            unaff_r7[0xd] = (int)uVar23;
            unaff_r7[4] = (int)((ulonglong)uVar23 >> 0x20);
          }
          else {
LAB_0ca4b6bc:
            uVar2 = FUN_0ca48634(unaff_r7[6],unaff_r7 + 0xf,uVar14);
            unaff_r7[0xd] = 0;
            unaff_r7[4] = 0;
          }
LAB_0ca4b594:
          if ((unaff_r7[0xf] == unaff_r7[6]) || (piVar8 = (int *)FUN_0ca40254(), *piVar8 == 0x22)) {
LAB_0ca4bf7e:
            iVar1 = unaff_r7[10];
            *(uint *)unaff_r7[8] = unaff_r6;
            return iVar1;
          }
          puVar4 = (undefined4 *)FUN_0ca40254();
          iVar1 = unaff_r7[0xb];
          *puVar4 = uVar12;
          if (iVar1 == 0) {
            switch(unaff_r5) {
            default:
              piVar8 = (int *)unaff_r7[0xc];
              if (unaff_r7[7] != 0) {
                unaff_r7[0xc] = *piVar8;
              }
              *(undefined4 *)unaff_r7[0xc] = uVar2;
              unaff_r7[0xc] = (int)(piVar8 + 1);
              break;
            case 2:
              piVar8 = (int *)unaff_r7[0xc];
              if (unaff_r7[7] == 0) {
                unaff_r7[0xc] = (int)(piVar8 + 2);
              }
              else {
                piVar9 = piVar8 + 1;
                piVar8 = (int *)*piVar8;
                unaff_r7[0xc] = (int)piVar9;
              }
              *piVar8 = unaff_r7[0xd];
              piVar8[1] = unaff_r7[4];
              break;
            case -2:
              if (unaff_r7[7] == 0) {
                puVar15 = (undefined1 *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)(puVar15 + 1);
              }
              else {
                puVar15 = *(undefined1 **)unaff_r7[0xc];
                unaff_r7[0xc] = (int)((undefined4 *)unaff_r7[0xc] + 1);
              }
              *puVar15 = (char)uVar2;
              break;
            case -1:
              if (unaff_r7[7] == 0) {
                puVar10 = (undefined2 *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)(puVar10 + 1);
              }
              else {
                puVar10 = *(undefined2 **)unaff_r7[0xc];
                unaff_r7[0xc] = (int)((undefined4 *)unaff_r7[0xc] + 1);
              }
              *puVar10 = (short)uVar2;
            }
LAB_0ca4b73e:
            unaff_r7[10] = unaff_r7[10] + 1;
          }
LAB_0ca4b744:
          pbVar18 = pbVar18 + 1;
          unaff_r7[9] = unaff_r7[9] + 1;
        }
        goto LAB_0ca4b1e2;
      }
      unaff_r7[0xd] = 0;
      unaff_r7[0xb] = 0;
      unaff_r7[6] = 0;
      iVar1 = FUN_0ca4edf8();
      unaff_r5 = 0;
    }
    uVar14 = (uint)*pbVar18;
    unaff_r11 = pbVar18 + 1;
    param_2 = (uint)*unaff_r11;
    if (0x4c < uVar14) {
      if (0x12 < (uVar14 - 0x68 & 0xff)) goto code_r0x0ca4b2ca;
      switch(uVar14 - 0x68) {
      case 0:
        goto FUN_0ca4b3a8;
      default:
        goto code_r0x0ca4b2ca;
      case 2:
        unaff_r5 = 2;
        goto code_r0x0ca4b2ca;
      case 4:
        goto FUN_0ca4b30e;
      case 0x12:
        goto FUN_0ca4b318;
      }
    }
    if (uVar14 < 0x2a) goto code_r0x0ca4b2ca;
    switch(uVar14) {
    case 0x2a:
      unaff_r7[0xb] = 1;
    default:
      break;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      unaff_r11 = pbVar18;
      do {
        pbVar17 = unaff_r11;
        unaff_r11 = pbVar17 + 1;
      } while (*unaff_r11 - 0x30 < 10);
      FUN_0ca4ecfc(unaff_r7 + 0x18,pbVar18,unaff_r11 + (1 - (int)pbVar18));
      iVar1 = FUN_0ca4803c(unaff_r7 + 0x18);
      param_2 = (uint)pbVar17[1];
      unaff_r7[0xd] = iVar1;
      break;
    case 0x48:
      goto FUN_0ca4b3a8;
    case 0x4c:
FUN_0ca4b30e:
      if ((param_2 & 0xdf) == 0x4c) {
        unaff_r5 = 2;
        unaff_r11 = pbVar18 + 2;
        param_2 = (uint)*unaff_r11;
        break;
      }
FUN_0ca4b318:
      unaff_r5 = 1;
      pbVar18 = unaff_r11;
      goto joined_r0x0ca4b2ca;
    }
  } while( true );
FUN_0ca4b3a8:
  if ((param_2 & 0xdf) == 0x48) {
    unaff_r5 = -2;
    unaff_r11 = pbVar18 + 2;
    param_2 = (uint)*unaff_r11;
  }
  else {
    unaff_r5 = -1;
  }
  goto code_r0x0ca4b2ca;
}


