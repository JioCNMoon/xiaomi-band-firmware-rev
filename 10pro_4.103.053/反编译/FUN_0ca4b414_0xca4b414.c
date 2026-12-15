// FUN_0ca4b414 @ 0xca4b414  (thumb)

int FUN_0ca4b414(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  bool bVar6;
  int *piVar7;
  int *piVar8;
  undefined2 *puVar9;
  int iVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint unaff_r6;
  int *unaff_r7;
  byte *pbVar18;
  byte *pbVar19;
  undefined8 *puVar20;
  int *unaff_r10;
  byte *unaff_r11;
  uint uVar21;
  uint uVar22;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  undefined8 uVar23;
  
code_r0x0ca4b414:
  iVar15 = 2;
FUN_0ca4b2ca:
  do {
    pbVar19 = unaff_r11;
joined_r0x0ca4b2ca:
    if (param_2 == 0) goto LAB_0ca4b31e;
    iVar1 = FUN_0ca4edf8();
    while (iVar1 != 0) {
      bVar5 = *pbVar19;
      iVar1 = unaff_r7[6];
      if (bVar5 == 0x25) goto LAB_0ca4b31e;
      if (bVar5 == 0x73) {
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
        while (iVar10 = FUN_0ca3e14c(unaff_r6), iVar10 != 0) {
          unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
          unaff_r7[0xe] = unaff_r6;
        }
        if (0 < (int)unaff_r6) {
          if (unaff_r7[0xd] == 0) {
            unaff_r7[5] = iVar15;
            iVar15 = unaff_r7[0xb];
            iVar10 = 0;
            do {
              iVar3 = FUN_0ca3e14c(unaff_r6);
              if (iVar3 != 0) break;
              if (iVar15 == 0) {
                *(char *)(unaff_r7[6] + iVar10) = (char)unaff_r6;
              }
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              iVar10 = iVar10 + 1;
              unaff_r7[0xe] = unaff_r6;
            } while (0 < (int)unaff_r6);
            iVar15 = unaff_r7[5];
            if (unaff_r7[0xb] == 0) goto LAB_0ca4bbc0;
          }
          else {
            iVar10 = 0;
            if (unaff_r7[0xb] == 0) {
              unaff_r7[5] = unaff_r7[6] + -1;
              iVar10 = 0;
              while (((iVar10 < unaff_r7[0xd] && (0 < (int)unaff_r6)) &&
                     (iVar3 = FUN_0ca3e14c(unaff_r6), iVar3 == 0))) {
                iVar3 = unaff_r7[5];
                *(undefined1 *)(iVar3 + 1) = (char)unaff_r6;
                pcVar11 = (code *)unaff_r10[2];
                unaff_r7[5] = iVar3 + 1;
                unaff_r6 = (*pcVar11)(unaff_r10);
                iVar10 = iVar10 + 1;
                unaff_r7[0xe] = unaff_r6;
              }
LAB_0ca4bbc0:
              unaff_r7[10] = unaff_r7[10] + 1;
              *(undefined1 *)(unaff_r7[6] + iVar10) = 0;
            }
            else {
              while ((iVar10 < unaff_r7[0xd] && (0 < (int)unaff_r6))) {
                iVar3 = FUN_0ca3e14c(unaff_r6);
                iVar10 = iVar10 + 1;
                if (iVar3 != 0) break;
                unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
                unaff_r7[0xe] = unaff_r6;
              }
            }
          }
          unaff_r7[9] = unaff_r7[9] + 1;
        }
        bVar5 = *pbVar19;
        unaff_r7[5] = 1;
        if (bVar5 == 0x5b) goto LAB_0ca4b4b2;
LAB_0ca4b2f6:
        if (bVar5 != 99) goto LAB_0ca4b31e;
        if (unaff_r7[0xb] == 0) {
          if (unaff_r7[7] == 0) {
            puVar16 = (undefined1 *)unaff_r7[0xc];
            unaff_r7[0xc] = (int)(puVar16 + unaff_r7[0xd]);
          }
          else {
            puVar16 = *(undefined1 **)unaff_r7[0xc];
            unaff_r7[0xc] = (int)((undefined4 *)unaff_r7[0xc] + 1);
          }
          *puVar16 = 0;
          if (0 < (int)unaff_r6) {
            if (unaff_r7[0xd] == 0) {
              unaff_r7[0xd] = 1;
            }
            else if (unaff_r7[0xd] < 1) goto LAB_0ca4bd9e;
            puVar16 = puVar16 + -1;
            iVar15 = unaff_r7[0xd];
            do {
              if ((int)unaff_r6 < 1) {
                if (iVar1 == unaff_r7[0xd]) goto LAB_0ca4b722;
                goto LAB_0ca4bd9e;
              }
              puVar16 = puVar16 + 1;
              *puVar16 = (char)unaff_r6;
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
            } while (iVar1 < iVar15);
            if (iVar1 != iVar15) goto LAB_0ca4bd9e;
LAB_0ca4b722:
            unaff_r7[10] = unaff_r7[10] + 1;
            goto LAB_0ca4b822;
          }
        }
        else if (0 < (int)unaff_r6) {
          iVar15 = unaff_r7[0xd];
          if (iVar15 == 0) {
            iVar15 = 1;
            unaff_r7[0xd] = 1;
          }
          else if (iVar15 < 1) goto LAB_0ca4bd9e;
          do {
            if ((int)unaff_r6 < 1) {
              if (unaff_r7[0xd] == iVar1) goto LAB_0ca4b822;
              goto LAB_0ca4bd9e;
            }
            unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
            iVar1 = iVar1 + 1;
            unaff_r7[0xe] = unaff_r6;
          } while (iVar1 < iVar15);
          if (iVar15 != iVar1) goto LAB_0ca4bd9e;
LAB_0ca4b822:
          unaff_r7[9] = unaff_r7[9] + 1;
        }
        pbVar19 = pbVar19 + 1;
      }
      else {
        unaff_r7[5] = 1;
        if (bVar5 != 0x5b) goto LAB_0ca4b2f6;
LAB_0ca4b4b2:
        uVar14 = (uint)pbVar19[1];
        if (uVar14 == 0x5e) {
          bVar5 = pbVar19[2];
          pbVar19 = pbVar19 + 3;
          func_0x0cbbb510(unaff_r7 + 0x10,0,0x20);
          if (bVar5 != 0) {
            bVar6 = true;
            uVar14 = (uint)bVar5;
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
          pbVar19 = pbVar19 + 2;
          func_0x0cbbb510(unaff_r7 + 0x10,0,0x20);
          if (uVar14 != 0) {
            bVar6 = false;
LAB_0ca4b82e:
            do {
              uVar21 = uVar14;
              *(byte *)((int)unaff_r7 + ((int)uVar21 >> 3) + 0x40) =
                   (byte)(1 << (uVar21 & 7)) | *(byte *)((int)unaff_r7 + ((int)uVar21 >> 3) + 0x40);
              for (pbVar19 = pbVar19 + 1; uVar14 = (uint)pbVar19[-1], uVar14 == 0x2d;
                  pbVar19 = pbVar19 + 2) {
                uVar22 = (uint)*pbVar19;
                if ((uVar22 == 0x5d) || ((int)uVar22 < (int)uVar21)) goto LAB_0ca4b82e;
                unaff_r7[6] = iVar1;
                uVar14 = uVar21;
                do {
                  uVar14 = uVar14 + 1;
                  *(byte *)((int)unaff_r7 + ((int)uVar14 >> 3) + 0x40) =
                       (byte)(1 << (uVar14 & 7)) |
                       *(byte *)((int)unaff_r7 + ((int)uVar14 >> 3) + 0x40);
                } while ((int)uVar14 < (int)uVar22);
                iVar15 = (uVar22 - uVar21) + -1;
                if ((int)uVar22 <= (int)uVar21) {
                  iVar15 = 0;
                }
                iVar1 = unaff_r7[6];
                uVar21 = uVar21 + 1 + iVar15;
              }
            } while ((uVar14 != 0x5d) && (uVar14 != 0));
            if (bVar6) goto LAB_0ca4b86e;
          }
        }
        if (unaff_r7[0xb] == 0) {
          if (unaff_r7[7] == 0) {
            puVar16 = (undefined1 *)unaff_r7[0xc];
            unaff_r7[0xc] = (int)(puVar16 + unaff_r7[0xd]);
          }
          else {
            puVar16 = *(undefined1 **)unaff_r7[0xc];
            unaff_r7[0xc] = (int)((undefined4 *)unaff_r7[0xc] + 1);
          }
          *puVar16 = 0;
          if (0 < (int)unaff_r6) {
            if (unaff_r7[0xd] == 0) goto LAB_0ca4bdb4;
            puVar17 = puVar16 + -1;
            iVar15 = unaff_r7[0xd];
            while (((iVar1 < iVar15 && (0 < (int)unaff_r6)) &&
                   (((int)(uint)*(byte *)((int)unaff_r7 + ((int)unaff_r6 >> 3) + 0x40) >>
                    (unaff_r6 & 7)) << 0x1f < 0))) {
              puVar17 = puVar17 + 1;
              *puVar17 = (char)unaff_r6;
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
            }
            if (iVar1 == 0) goto LAB_0ca4bd9e;
LAB_0ca4b7cc:
            unaff_r7[10] = unaff_r7[10] + 1;
            puVar16[iVar1] = 0;
            goto LAB_0ca4b524;
          }
        }
        else if (0 < (int)unaff_r6) {
          iVar15 = unaff_r7[0xd];
          if (iVar15 == 0) {
            puVar16 = (undefined1 *)0x0;
LAB_0ca4bdb4:
            iVar15 = unaff_r7[0xb];
            while( true ) {
              if (((int)unaff_r6 < 1) ||
                 (-1 < ((int)(uint)*(byte *)((int)unaff_r7 + ((int)unaff_r6 >> 3) + 0x40) >>
                       (unaff_r6 & 7)) << 0x1f)) break;
              if (iVar15 == 0) {
                puVar16[iVar1] = (char)unaff_r6;
              }
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
            }
            if (iVar1 == 0) {
LAB_0ca4bd9e:
              iVar15 = unaff_r7[10];
              *(uint *)unaff_r7[8] = unaff_r6;
              return iVar15;
            }
            if (unaff_r7[0xb] == 0) goto LAB_0ca4b7cc;
          }
          else {
            while( true ) {
              if (((iVar15 <= iVar1) || ((int)unaff_r6 < 1)) ||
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
      if (*pbVar19 == 0) {
LAB_0ca4b1ea:
        iVar15 = unaff_r7[9];
        iVar1 = unaff_r7[10];
        *(uint *)unaff_r7[8] = unaff_r6;
        if (iVar15 != 0) {
          return iVar1;
        }
        if (unaff_r7[5] != 0) {
          iVar1 = -1;
        }
        return iVar1;
      }
      iVar15 = FUN_0ca3e14c();
      if (iVar15 != 0) {
        while (iVar15 = FUN_0ca3e14c(unaff_r6), iVar15 != 0) {
          unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
          unaff_r7[0xe] = unaff_r6;
        }
      }
      do {
        pbVar18 = pbVar19;
        pbVar19 = pbVar18 + 1;
        uVar14 = (uint)*pbVar18;
        iVar15 = FUN_0ca3e14c(uVar14);
      } while (iVar15 != 0);
      if (uVar14 != 0x25) {
        if (((int)unaff_r6 < 1) || (uVar14 != unaff_r6)) goto LAB_0ca4b1ea;
        unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
        pbVar19 = pbVar18 + 1;
        unaff_r7[0xe] = unaff_r6;
        goto LAB_0ca4b1e2;
      }
      if (pbVar18[1] == 0) {
        unaff_r7[0xd] = 0;
        unaff_r7[0xb] = 0;
        iVar15 = 0;
LAB_0ca4b31e:
        iVar1 = FUN_0ca4edf8(0x2ccfd4c4);
        if (iVar1 == 0) {
          iVar1 = FUN_0ca4edf8(0x2ccfd4d0,*pbVar19);
          if (iVar1 != 0) {
            piVar7 = (int *)0x0;
            if (unaff_r7[0xb] == 0) {
              if (iVar15 < 1) {
                piVar7 = (int *)unaff_r7[0xc];
                piVar8 = piVar7 + 1;
                if (unaff_r7[7] == 0) {
                  unaff_r7[0xc] = (int)piVar8;
                  puVar20 = (undefined8 *)0x0;
                }
                else {
                  piVar7 = (int *)*piVar7;
                  puVar20 = (undefined8 *)unaff_r7[0xb];
                  unaff_r7[0xc] = (int)piVar8;
                }
              }
              else if (unaff_r7[7] == 0) {
                puVar20 = (undefined8 *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)(puVar20 + 1);
              }
              else {
                puVar20 = *(undefined8 **)unaff_r7[0xc];
                unaff_r7[0xc] = (int)((int *)unaff_r7[0xc] + 1);
              }
            }
            else {
              puVar20 = (undefined8 *)0x0;
            }
            while (iVar1 = FUN_0ca3e14c(unaff_r6), iVar1 != 0) {
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              unaff_r7[0xe] = unaff_r6;
            }
            if ((int)unaff_r6 < 1) goto LAB_0ca4b44e;
            iVar1 = unaff_r7[0xd];
            unaff_r7[6] = (int)piVar7;
            if (0x7e < iVar1 - 1U) {
              iVar1 = 0x7f;
            }
            unaff_r7[0xd] = iVar1;
            unaff_r7[3] = 10;
            *unaff_r7 = 0;
            unaff_r7[1] = 0;
            unaff_r7[4] = (int)unaff_r7 + 0x5f;
            iVar1 = 0;
            bVar6 = false;
            iVar10 = 0;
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
              if (bVar6) goto LAB_0ca4bcb2;
              break;
            default:
              if (9 < unaff_r6 - 0x30) {
                uVar14 = unaff_r6 & 0xffffffdf;
                goto LAB_0ca4be5c;
              }
              break;
            case 0x2e:
              if (unaff_r7[1] == 0) {
                bVar6 = true;
                unaff_r7[1] = 1;
                goto LAB_0ca4bd34;
              }
LAB_0ca4bcb2:
              puVar13 = (undefined4 *)unaff_r7[6];
              *(undefined1 *)((int)unaff_r7 + iVar1 + 0x60) = 0;
              piVar7 = (int *)FUN_0ca40254();
              unaff_r7[0xd] = *piVar7;
              puVar4 = (undefined4 *)FUN_0ca40254();
              *puVar4 = 0;
              unaff_r7[6] = (int)(unaff_r7 + 0x18);
              if (iVar15 < 1) {
                unaff_s18 = FUN_0ca495cc(unaff_r7 + 0x18,unaff_r7 + 0xf);
              }
              else {
                unaff_d8 = FUN_0ca495e4();
              }
              if ((unaff_r7[0xf] == unaff_r7[6]) ||
                 (piVar7 = (int *)FUN_0ca40254(), *piVar7 == 0x22)) goto LAB_0ca4bf7e;
              piVar7 = (int *)FUN_0ca40254();
              *piVar7 = unaff_r7[0xd];
              if (unaff_r7[0xb] != 0) goto LAB_0ca4b744;
              if (iVar15 < 1) {
                *puVar13 = unaff_s18;
              }
              else {
                *puVar20 = unaff_d8;
              }
              goto LAB_0ca4b73e;
            case 0x45:
              goto LAB_0ca4bd2c;
            }
LAB_0ca4bd32:
            do {
              bVar6 = true;
LAB_0ca4bd34:
              iVar10 = unaff_r7[4];
              *(undefined1 *)(iVar10 + 1) = (char)unaff_r6;
              pcVar11 = (code *)unaff_r10[2];
              unaff_r7[4] = iVar10 + 1;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
              if (iVar1 == unaff_r7[0xd]) break;
              iVar10 = iVar1;
              if ((int)unaff_r6 < 0x46) goto LAB_0ca4bc64;
LAB_0ca4bd54:
              iVar1 = iVar10;
              if (unaff_r6 == 0x65) {
LAB_0ca4bd2c:
                if (unaff_r7[3] == 10) {
LAB_0ca4bd6a:
                  if (*unaff_r7 != 0) break;
                  *unaff_r7 = 1;
                  bVar6 = false;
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
          if (*pbVar19 == 0x6e) {
            if (unaff_r7[0xb] == 0) {
              iVar1 = *unaff_r10 - unaff_r7[2];
              if (0 < (int)unaff_r6) {
                iVar1 = iVar1 + -1;
              }
              switch(iVar15) {
              default:
                piVar7 = (int *)unaff_r7[0xc];
                if (unaff_r7[7] != 0) {
                  unaff_r7[0xc] = *piVar7;
                }
                *(int *)unaff_r7[0xc] = iVar1;
                unaff_r7[0xc] = (int)(piVar7 + 1);
                break;
              case 2:
                if (unaff_r7[7] == 0) {
                  piVar7 = (int *)(unaff_r7[0xc] + 8);
                }
                else {
                  piVar7 = (int *)unaff_r7[0xc] + 1;
                  unaff_r7[0xc] = *(int *)unaff_r7[0xc];
                }
                piVar8 = (int *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)piVar7;
                *piVar8 = iVar1;
                piVar8[1] = 0;
                break;
              case -2:
                if (unaff_r7[7] == 0) {
                  piVar7 = (int *)(unaff_r7[0xc] + 1);
                }
                else {
                  piVar7 = (int *)unaff_r7[0xc] + 1;
                  unaff_r7[0xc] = *(int *)unaff_r7[0xc];
                }
                puVar16 = (undefined1 *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)piVar7;
                *puVar16 = (char)iVar1;
                break;
              case -1:
                if (unaff_r7[7] == 0) {
                  piVar7 = (int *)(unaff_r7[0xc] + 2);
                }
                else {
                  piVar7 = (int *)unaff_r7[0xc] + 1;
                  unaff_r7[0xc] = *(int *)unaff_r7[0xc];
                }
                puVar9 = (undefined2 *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)piVar7;
                *puVar9 = (short)iVar1;
              }
            }
            goto LAB_0ca4b744;
          }
          if (*pbVar19 == 0x25) {
            while (iVar15 = FUN_0ca3e14c(unaff_r6), iVar15 != 0) {
              unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
              unaff_r7[0xe] = unaff_r6;
            }
            if (unaff_r6 != 0x25) goto LAB_0ca4b1ea;
            unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
            pbVar19 = pbVar19 + 1;
            unaff_r7[0xe] = unaff_r6;
          }
          else {
LAB_0ca4b44e:
            pbVar19 = pbVar19 + 1;
          }
        }
        else {
          while (iVar1 = FUN_0ca3e14c(unaff_r6), iVar1 != 0) {
            unaff_r6 = (*(code *)unaff_r10[2])(unaff_r10);
            unaff_r7[0xe] = unaff_r6;
          }
          if ((int)unaff_r6 < 1) goto LAB_0ca4b44e;
          iVar1 = unaff_r7[0xd];
          bVar5 = *pbVar19;
          if (0x7e < iVar1 - 1U) {
            iVar1 = 0x7f;
          }
          unaff_r7[0xd] = iVar1;
          iVar1 = 0;
          switch(bVar5) {
          default:
            unaff_r7[4] = 1;
            goto LAB_0ca4b536;
          case 0x62:
            piVar7 = unaff_r7 + 0x18;
            unaff_r7[6] = (int)piVar7;
            if ((unaff_r6 != 0x2d) && (unaff_r6 != 0x2b)) goto LAB_0ca4b68c;
            do {
              pcVar11 = (code *)unaff_r10[2];
              *(char *)piVar7 = (char)unaff_r6;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
              if (unaff_r7[0xd] == iVar1) {
                uVar14 = 2;
                goto LAB_0ca4ba40;
              }
              if ((unaff_r6 == 0x2d) || (unaff_r6 == 0x2b)) break;
              piVar7 = (int *)((int)piVar7 + 1);
LAB_0ca4b68c:
            } while (unaff_r6 - 0x30 < 2);
            uVar14 = 2;
LAB_0ca4b698:
            *(undefined1 *)((int)unaff_r7 + iVar1 + 0x60) = 0;
            puVar4 = (undefined4 *)FUN_0ca40254();
            uVar12 = *puVar4;
            puVar4 = (undefined4 *)FUN_0ca40254();
            *puVar4 = 0;
            if (iVar15 == 2) goto LAB_0ca4ba66;
            goto LAB_0ca4b6bc;
          case 0x69:
            unaff_r7[3] = iVar15;
            unaff_r7[4] = (int)pbVar19;
            uVar14 = 10;
            iVar1 = 0;
            unaff_r7[6] = (int)(unaff_r7 + 0x18);
            iVar15 = 0;
            piVar7 = unaff_r7 + 0x18;
            do {
              if (unaff_r6 != 0x30) {
                if ((int)unaff_r6 < 0x31) {
                  if ((unaff_r6 == 0x2b) || (unaff_r6 == 0x2d)) {
                    if (iVar1 == 0) goto LAB_0ca4ba9c;
                    iVar15 = unaff_r7[3];
                    *(undefined1 *)((int)unaff_r7 + iVar1 + 0x60) = 0;
                    pbVar19 = (byte *)unaff_r7[4];
                    puVar4 = (undefined4 *)FUN_0ca40254();
                    uVar12 = *puVar4;
                    puVar4 = (undefined4 *)FUN_0ca40254();
                    *puVar4 = 0;
                    if (iVar15 != 2) goto LAB_0ca4b580;
                    goto LAB_0ca4b9c0;
                  }
                }
                else if ((unaff_r6 & 0xffffffdf) == 0x58) {
                  if (iVar15 == 1) {
                    iVar15 = 2;
                    uVar14 = 0x10;
                    goto LAB_0ca4ba9c;
                  }
                }
                else if (unaff_r6 - 0x30 < 8) {
                  if (7 < uVar14) goto LAB_0ca4ba9a;
                }
                else if (unaff_r6 - 0x38 < 2) {
                  if (9 < uVar14) {
LAB_0ca4ba9a:
                    iVar15 = 2;
                    goto LAB_0ca4ba9c;
                  }
                }
                else if (((unaff_r6 - 0x61 < 6) || (unaff_r6 - 0x41 < 6)) && (uVar14 == 0x10))
                goto LAB_0ca4ba9a;
                iVar15 = unaff_r7[3];
                pbVar19 = (byte *)unaff_r7[4];
                iVar10 = iVar1;
                goto LAB_0ca4b99e;
              }
              if (iVar15 == 0) {
                iVar15 = 1;
                uVar14 = 8;
              }
LAB_0ca4ba9c:
              pcVar11 = (code *)unaff_r10[2];
              *(char *)piVar7 = (char)unaff_r6;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar10 = unaff_r7[0xd];
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
              piVar7 = (int *)((int)piVar7 + 1);
            } while (iVar10 != iVar1);
            iVar15 = unaff_r7[3];
            pbVar19 = (byte *)unaff_r7[4];
LAB_0ca4b99e:
            *(undefined1 *)((int)unaff_r7 + iVar10 + 0x60) = 0;
            puVar4 = (undefined4 *)FUN_0ca40254();
            uVar12 = *puVar4;
            puVar4 = (undefined4 *)FUN_0ca40254();
            *puVar4 = 0;
            if (iVar15 == 2) {
              unaff_r6 = unaff_r7[0xe];
              goto LAB_0ca4b9c0;
            }
            goto LAB_0ca4b580;
          case 0x6f:
            piVar7 = unaff_r7 + 0x18;
            unaff_r7[6] = (int)piVar7;
            if ((unaff_r6 != 0x2d) && (unaff_r6 != 0x2b)) goto LAB_0ca4b638;
            do {
              pcVar11 = (code *)unaff_r10[2];
              *(char *)piVar7 = (char)unaff_r6;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
              if (unaff_r7[0xd] == iVar1) {
                uVar14 = 8;
                goto LAB_0ca4ba40;
              }
              if ((unaff_r6 == 0x2d) || (unaff_r6 == 0x2b)) break;
              piVar7 = (int *)((int)piVar7 + 1);
LAB_0ca4b638:
            } while (unaff_r6 - 0x30 < 8);
            uVar14 = 8;
LAB_0ca4b644:
            *(undefined1 *)((int)unaff_r7 + iVar1 + 0x60) = 0;
            break;
          case 0x70:
            iVar15 = 1;
          case 0x58:
          case 0x78:
            iVar10 = 0;
            unaff_r7[6] = (int)(unaff_r7 + 0x18);
            iVar1 = 0;
            piVar7 = unaff_r7 + 0x18;
            do {
              if (unaff_r6 == 0x30) {
                if (iVar10 == 0) {
                  iVar10 = 1;
                }
              }
              else {
                if ((int)unaff_r6 < 0x31) {
                  if ((unaff_r6 == 0x2b) || (unaff_r6 == 0x2d)) {
                    if (iVar1 == 0) goto LAB_0ca4ba22;
LAB_0ca4bb16:
                    uVar14 = 0x10;
                    goto LAB_0ca4b644;
                  }
LAB_0ca4b954:
                  if (5 < (unaff_r6 & 0xffffffdf) - 0x41) {
                    uVar14 = 0x10;
                    goto LAB_0ca4b698;
                  }
                }
                else if ((unaff_r6 & 0xffffffdf) == 0x58) {
                  if (iVar10 != 1) goto LAB_0ca4bb16;
                }
                else if (9 < unaff_r6 - 0x30) goto LAB_0ca4b954;
                iVar10 = 2;
              }
LAB_0ca4ba22:
              pcVar11 = (code *)unaff_r10[2];
              *(char *)piVar7 = (char)unaff_r6;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
              piVar7 = (int *)((int)piVar7 + 1);
            } while (unaff_r7[0xd] != iVar1);
            uVar14 = 0x10;
LAB_0ca4ba40:
            *(undefined1 *)((int)unaff_r7 + unaff_r7[0xd] + 0x60) = 0;
            break;
          case 0x75:
            unaff_r7[4] = 0;
LAB_0ca4b536:
            piVar7 = unaff_r7 + 0x18;
            unaff_r7[6] = (int)piVar7;
            if (unaff_r6 == 0x2d) goto LAB_0ca4b5dc;
            if (unaff_r6 == 0x2b) goto LAB_0ca4b5dc;
            while (unaff_r6 - 0x30 < 10) {
LAB_0ca4b5dc:
              pcVar11 = (code *)unaff_r10[2];
              *(char *)piVar7 = (char)unaff_r6;
              unaff_r6 = (*pcVar11)(unaff_r10);
              iVar1 = iVar1 + 1;
              unaff_r7[0xe] = unaff_r6;
              if (((unaff_r7[0xd] == iVar1) || (unaff_r6 == 0x2d)) || (unaff_r6 == 0x2b)) break;
              piVar7 = (int *)((int)piVar7 + 1);
            }
            *(undefined1 *)((int)unaff_r7 + iVar1 + 0x60) = 0;
            puVar4 = (undefined4 *)FUN_0ca40254();
            uVar12 = *puVar4;
            puVar4 = (undefined4 *)FUN_0ca40254();
            *puVar4 = 0;
            if (iVar15 == 2) {
              uVar14 = 10;
              unaff_r6 = unaff_r7[0xe];
              if (unaff_r7[4] != 0) {
LAB_0ca4b9c0:
                uVar23 = FUN_0ca48584(unaff_r7[6],unaff_r7 + 0xf,uVar14);
                iVar15 = 2;
                uVar2 = 0;
                unaff_r7[0xd] = (int)uVar23;
                unaff_r7[4] = (int)((ulonglong)uVar23 >> 0x20);
                goto LAB_0ca4b594;
              }
              goto LAB_0ca4ba66;
            }
            uVar14 = 10;
            if (unaff_r7[4] == 0) goto LAB_0ca4b6bc;
LAB_0ca4b580:
            uVar2 = FUN_0ca48520(unaff_r7[6],unaff_r7 + 0xf,uVar14);
            unaff_r7[0xd] = 0;
            unaff_r7[4] = 0;
            goto LAB_0ca4b594;
          }
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar12 = *puVar4;
          puVar4 = (undefined4 *)FUN_0ca40254();
          *puVar4 = 0;
          if (iVar15 == 2) {
            unaff_r6 = unaff_r7[0xe];
LAB_0ca4ba66:
            uVar23 = FUN_0ca48748(unaff_r7[6],unaff_r7 + 0xf,uVar14);
            iVar15 = 2;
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
          if ((unaff_r7[0xf] == unaff_r7[6]) || (piVar7 = (int *)FUN_0ca40254(), *piVar7 == 0x22)) {
LAB_0ca4bf7e:
            iVar15 = unaff_r7[10];
            *(uint *)unaff_r7[8] = unaff_r6;
            return iVar15;
          }
          puVar4 = (undefined4 *)FUN_0ca40254();
          iVar1 = unaff_r7[0xb];
          *puVar4 = uVar12;
          if (iVar1 == 0) {
            switch(iVar15) {
            default:
              piVar7 = (int *)unaff_r7[0xc];
              if (unaff_r7[7] != 0) {
                unaff_r7[0xc] = *piVar7;
              }
              *(undefined4 *)unaff_r7[0xc] = uVar2;
              unaff_r7[0xc] = (int)(piVar7 + 1);
              break;
            case 2:
              piVar7 = (int *)unaff_r7[0xc];
              if (unaff_r7[7] == 0) {
                unaff_r7[0xc] = (int)(piVar7 + 2);
              }
              else {
                piVar8 = piVar7 + 1;
                piVar7 = (int *)*piVar7;
                unaff_r7[0xc] = (int)piVar8;
              }
              *piVar7 = unaff_r7[0xd];
              piVar7[1] = unaff_r7[4];
              break;
            case -2:
              if (unaff_r7[7] == 0) {
                puVar16 = (undefined1 *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)(puVar16 + 1);
              }
              else {
                puVar16 = *(undefined1 **)unaff_r7[0xc];
                unaff_r7[0xc] = (int)((undefined4 *)unaff_r7[0xc] + 1);
              }
              *puVar16 = (char)uVar2;
              break;
            case -1:
              if (unaff_r7[7] == 0) {
                puVar9 = (undefined2 *)unaff_r7[0xc];
                unaff_r7[0xc] = (int)(puVar9 + 1);
              }
              else {
                puVar9 = *(undefined2 **)unaff_r7[0xc];
                unaff_r7[0xc] = (int)((undefined4 *)unaff_r7[0xc] + 1);
              }
              *puVar9 = (short)uVar2;
            }
LAB_0ca4b73e:
            unaff_r7[10] = unaff_r7[10] + 1;
          }
LAB_0ca4b744:
          pbVar19 = pbVar19 + 1;
          unaff_r7[9] = unaff_r7[9] + 1;
        }
        goto LAB_0ca4b1e2;
      }
      unaff_r7[0xd] = 0;
      unaff_r7[0xb] = 0;
      unaff_r7[6] = 0;
      iVar1 = FUN_0ca4edf8();
      iVar15 = 0;
    }
    uVar14 = (uint)*pbVar19;
    unaff_r11 = pbVar19 + 1;
    param_2 = (uint)*unaff_r11;
    if (0x4c < uVar14) {
      if (0x12 < (uVar14 - 0x68 & 0xff)) goto FUN_0ca4b2ca;
      switch(uVar14 - 0x68) {
      case 0:
        goto FUN_0ca4b3a8;
      default:
        goto FUN_0ca4b2ca;
      case 2:
        goto code_r0x0ca4b414;
      case 4:
        goto FUN_0ca4b30e;
      case 0x12:
        goto FUN_0ca4b318;
      }
    }
    if (uVar14 < 0x2a) goto FUN_0ca4b2ca;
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
      unaff_r11 = pbVar19;
      do {
        pbVar18 = unaff_r11;
        unaff_r11 = pbVar18 + 1;
      } while (*unaff_r11 - 0x30 < 10);
      FUN_0ca4ecfc(unaff_r7 + 0x18,pbVar19,unaff_r11 + (1 - (int)pbVar19));
      iVar1 = FUN_0ca4803c(unaff_r7 + 0x18);
      param_2 = (uint)pbVar18[1];
      unaff_r7[0xd] = iVar1;
      break;
    case 0x48:
      goto FUN_0ca4b3a8;
    case 0x4c:
FUN_0ca4b30e:
      if ((param_2 & 0xdf) == 0x4c) {
        iVar15 = 2;
        unaff_r11 = pbVar19 + 2;
        param_2 = (uint)*unaff_r11;
        break;
      }
FUN_0ca4b318:
      iVar15 = 1;
      pbVar19 = unaff_r11;
      goto joined_r0x0ca4b2ca;
    }
  } while( true );
FUN_0ca4b3a8:
  if ((param_2 & 0xdf) == 0x48) {
    iVar15 = -2;
    unaff_r11 = pbVar19 + 2;
    param_2 = (uint)*unaff_r11;
  }
  else {
    iVar15 = -1;
  }
  goto FUN_0ca4b2ca;
}


