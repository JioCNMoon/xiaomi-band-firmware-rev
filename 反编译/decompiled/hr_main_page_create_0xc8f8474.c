/* hr_main_page_create @ 0xc8f8474 */

uint * hr_main_page_create(undefined4 param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r10;
  uint uVar23;
  uint *unaff_r11;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  
  for (; unaff_r4 != (undefined4 *)0x0; unaff_r4 = (undefined4 *)*unaff_r4) {
    uVar7 = unaff_r4[1] & param_2;
    if (uVar7 != param_3) {
      if (*(int *)(*(int *)(unaff_r7 + 0xac) + uVar7 * 4) == 0) {
        *(undefined4 **)(*(int *)(unaff_r7 + 0xac) + uVar7 * 4) = param_4;
      }
      else {
        *param_4 = *unaff_r4;
        *unaff_r4 = **(undefined4 **)(*(int *)(unaff_r7 + 0xac) + uVar7 * 4);
        **(undefined4 **)(*(int *)(unaff_r7 + 0xac) + uVar7 * 4) = unaff_r4;
        uVar7 = param_3;
        unaff_r4 = param_4;
      }
    }
    param_3 = uVar7;
    param_4 = unaff_r4;
  }
  piVar16 = *(int **)(unaff_r10 + 8);
  if (piVar16 != (int *)0x0) {
    *(uint *)(unaff_r7 + 4) = unaff_r6;
    *(uint **)(unaff_r7 + 8) = unaff_r11;
    iVar5 = iRam0c8f5a08;
    do {
      bVar1 = *(byte *)(piVar16 + 2);
      bVar24 = (bVar1 & 1) == 0;
      if (bVar24) {
        bVar1 = bVar1 >> 1;
      }
      uVar7 = (uint)bVar1;
      if (bVar24) {
        pbVar9 = (byte *)((int)piVar16 + 9);
      }
      else {
        uVar7 = piVar16[3];
        pbVar9 = (byte *)piVar16[4];
      }
      *(int **)(unaff_r7 + 0x14) = piVar16 + 2;
      pbVar2 = pbVar9;
      uVar22 = uVar7;
      uVar21 = uVar7;
      if (3 < uVar7) {
        do {
          pbVar12 = pbVar2 + 4;
          uVar21 = iVar5 * uVar21 ^
                   iVar5 * (iVar5 * *(int *)pbVar2 ^ (uint)(iVar5 * *(int *)pbVar2) >> 0x18);
          pbVar2 = pbVar12;
        } while (pbVar12 != pbVar9 + (uVar7 - 4 & 0xfffffffc) + 4);
        pbVar2 = pbVar9 + (uVar7 - 4 & 0xfffffffc) + 4;
        uVar22 = uVar7 & 3;
      }
      if (uVar22 == 2) {
code_r0x0c8f64d6:
        uVar21 = uVar21 ^ (uint)pbVar2[1] << 8;
code_r0x0c8f57c6:
        uVar21 = iVar5 * (*pbVar2 ^ uVar21);
      }
      else {
        if (uVar22 == 3) {
          uVar21 = uVar21 ^ (uint)pbVar2[2] << 0x10;
          goto code_r0x0c8f64d6;
        }
        if (uVar22 == 1) goto code_r0x0c8f57c6;
      }
      uVar22 = iVar5 * (uVar21 ^ uVar21 >> 0xd);
      uVar21 = *(uint *)(unaff_r7 + 0xb0);
      uVar22 = uVar22 ^ uVar22 >> 0xf;
      if (uVar21 == 0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        uVar17 = uVar21 - 1;
        *(uint *)(unaff_r7 + 0x18) = uVar21 & uVar17;
        if ((uVar21 & uVar17) == 0) {
          uVar23 = uVar22 & uVar17;
        }
        else {
          uVar23 = uVar22;
          if (uVar21 <= uVar22) {
            uVar23 = uVar22 - uVar21 * (uVar22 / uVar21);
          }
        }
        piVar18 = *(int **)(*(int *)(unaff_r7 + 0xac) + uVar23 * 4);
        *(uint *)(unaff_r7 + 0x1c) = uVar23 << 2;
        if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0xc) = piVar16;
          *(byte **)(unaff_r7 + 0x10) = pbVar9;
          do {
            uVar19 = piVar18[1];
            if (uVar22 == uVar19) {
code_r0x0c8f5838:
              uVar19 = (uint)*(byte *)(piVar18 + 2);
              piVar16 = piVar18 + 2;
              if ((int)(uVar19 << 0x1f) < 0) goto code_r0x0c8f5844;
code_r0x0c8f632e:
              if (uVar7 == uVar19 >> 1) {
                if (uVar7 != 0) {
                  pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
                  piVar20 = piVar16;
                  while( true ) {
                    piVar20 = (int *)((int)piVar20 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar20 != *pcVar11) break;
                    if ((char *)((int)piVar16 + ((uVar19 >> 1) - (int)piVar20)) == (char *)0x0)
                    goto code_r0x0c8f635e;
                  }
                  goto code_r0x0c8f585e;
                }
                goto code_r0x0c8f635e;
              }
            }
            else {
              if (*(int *)(unaff_r7 + 0x18) != 0) {
                do {
                  if (uVar21 <= uVar19) {
                    uVar19 = uVar19 - uVar21 * (uVar19 / uVar21);
                  }
                  if ((uVar23 != uVar19) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                  goto code_r0x0c8f5864;
                  uVar19 = piVar18[1];
                } while (uVar22 != uVar19);
                goto code_r0x0c8f5838;
              }
              do {
                if ((uVar23 != (uVar17 & uVar19)) ||
                   (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto code_r0x0c8f5864;
                uVar19 = piVar18[1];
              } while (uVar22 != uVar19);
              uVar19 = (uint)*(byte *)(piVar18 + 2);
              piVar16 = piVar18 + 2;
              if (-1 < (int)(uVar19 << 0x1f)) goto code_r0x0c8f632e;
code_r0x0c8f5844:
              if ((piVar16[1] == uVar7) &&
                 (iVar3 = func_0x0c130b9c(piVar16[2],*(undefined4 *)(unaff_r7 + 0x10),uVar7),
                 iVar3 == 0)) {
code_r0x0c8f635e:
                piVar16 = *(int **)(unaff_r7 + 0xc);
                goto code_r0x0c8f58e2;
              }
            }
code_r0x0c8f585e:
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
code_r0x0c8f5864:
          piVar16 = *(int **)(unaff_r7 + 0xc);
        }
      }
      piVar18 = (int *)func_0x0c6896b8(0x18);
      if (piVar18 + 2 != (int *)0x0) {
        pbVar9 = *(byte **)(unaff_r7 + 0x14);
        if ((int)((uint)*pbVar9 << 0x1f) < 0) {
          uVar7 = *(uint *)(pbVar9 + 4);
          uVar4 = *(undefined4 *)(pbVar9 + 8);
          if (uVar7 < 0xb) {
            *(char *)(piVar18 + 2) = (char)(uVar7 << 1);
            iVar3 = (int)piVar18 + 9;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
            if (0xffffffef < uVar7) goto code_r0x0c8f84ac;
            uVar17 = uVar7 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar17;
            iVar3 = func_0x0c6896b8(uVar17);
            uVar17 = *(uint *)(unaff_r7 + 0x18);
            piVar18[4] = iVar3;
            piVar18[2] = uVar17 | 1;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
            piVar18[3] = uVar7;
          }
          func_0x0ca006d4(iVar3,uVar4,uVar7 + 1);
        }
        else {
          iVar3 = *(int *)(pbVar9 + 4);
          iVar13 = *(int *)(pbVar9 + 8);
          piVar18[2] = *(int *)pbVar9;
          piVar18[3] = iVar3;
          piVar18[4] = iVar13;
        }
        *(undefined1 *)(piVar18 + 5) = *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
      }
      *piVar18 = 0;
      fVar25 = *(float *)(unaff_r7 + 0xbc);
      fVar27 = (float)(*(int *)(unaff_r7 + 0xb8) + 1);
      fVar26 = (float)uVar21 * fVar25;
      piVar18[1] = uVar22;
      if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
        if (uVar21 == 0) {
          uVar7 = 1;
          goto code_r0x0c8f691e;
        }
        iVar3 = *(int *)(unaff_r7 + 0xac);
        iVar13 = *(int *)(unaff_r7 + 0x1c);
code_r0x0c8f58ca:
        piVar20 = *(int **)(iVar3 + iVar13);
        if (piVar20 != (int *)0x0) goto code_r0x0c8f58d2;
code_r0x0c8f6a4a:
        iVar13 = *(int *)(unaff_r7 + 0x1c);
        *piVar18 = *(int *)(unaff_r7 + 0xb4);
        *(int **)(unaff_r7 + 0xb4) = piVar18;
        *(int *)(iVar3 + iVar13) = unaff_r7 + 0xb4;
        if (*piVar18 != 0) {
          uVar7 = *(uint *)(*piVar18 + 4);
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar7 = uVar7 & uVar21 - 1;
          }
          else if (uVar21 <= uVar7) {
            uVar7 = uVar7 - uVar21 * (uVar7 / uVar21);
          }
          *(int **)(*(int *)(unaff_r7 + 0xac) + uVar7 * 4) = piVar18;
        }
      }
      else {
        uVar7 = uVar21 * 2;
        if (uVar21 < 3) {
          uVar7 = uVar7 + 1;
        }
        else if ((uVar21 - 1 & uVar21) != 0) {
          uVar7 = uVar7 + 1;
        }
code_r0x0c8f691e:
        fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
        uVar17 = (uint)(0.0 < fVar25) * (int)fVar25;
        if (uVar17 < uVar7) {
          uVar17 = uVar7;
        }
        if (uVar17 == 1) {
          uVar21 = *(uint *)(unaff_r7 + 0xb0);
          if (uVar21 < 2) {
            puVar6 = (undefined4 *)func_0x0c6896b8(8);
            iVar3 = *(int *)(unaff_r7 + 0xac);
            *(undefined4 **)(unaff_r7 + 0xac) = puVar6;
            if (iVar3 != 0) {
              uVar17 = 2;
code_r0x0c8f696c:
              func_0x0c6888b8(iVar3,*(int *)(unaff_r7 + 0xb0) << 2);
              puVar6 = *(undefined4 **)(unaff_r7 + 0xac);
              goto code_r0x0c8f697a;
            }
            *puVar6 = 0;
            uVar17 = 2;
            *(undefined4 *)(unaff_r7 + 0xb0) = 2;
code_r0x0c8f698e:
            iVar3 = 4;
            while( true ) {
              *(undefined4 *)((int)puVar6 + iVar3) = 0;
              iVar3 = iVar3 + 4;
              if (iVar3 == uVar17 * 4) break;
              puVar6 = *(undefined4 **)(unaff_r7 + 0xac);
            }
            piVar20 = *(int **)(unaff_r7 + 0xb4);
            if (piVar20 != (int *)0x0) {
              uVar21 = uVar17 - 1;
              uVar7 = piVar20[1];
              if ((uVar17 & uVar21) == 0) {
code_r0x0c8f758a:
                uVar7 = uVar7 & uVar21;
                *(int *)(*(int *)(unaff_r7 + 0xac) + uVar7 * 4) = unaff_r7 + 0xb4;
                piVar14 = (int *)*piVar20;
                while (piVar15 = piVar14, piVar15 != (int *)0x0) {
                  uVar17 = piVar15[1] & uVar21;
                  if (uVar17 != uVar7) {
                    if (*(int *)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4) == 0) {
                      *(int **)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4) = piVar20;
                    }
                    else {
                      *piVar20 = *piVar15;
                      *piVar15 = **(int **)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4);
                      **(undefined4 **)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4) = piVar15;
                      piVar15 = piVar20;
                      uVar17 = uVar7;
                    }
                  }
                  piVar20 = piVar15;
                  uVar7 = uVar17;
                  piVar14 = (int *)*piVar15;
                }
              }
              else {
                if (uVar17 <= uVar7) {
                  uVar7 = uVar7 - uVar17 * (uVar7 / uVar17);
                }
                *(int *)(*(int *)(unaff_r7 + 0xac) + uVar7 * 4) = unaff_r7 + 0xb4;
                for (piVar14 = (int *)*piVar20; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
                  uVar21 = piVar14[1];
                  if (uVar17 <= uVar21) {
                    uVar21 = uVar21 - uVar17 * (uVar21 / uVar17);
                  }
                  if (uVar21 != uVar7) {
                    if (*(int *)(*(int *)(unaff_r7 + 0xac) + uVar21 * 4) == 0) {
                      *(int **)(*(int *)(unaff_r7 + 0xac) + uVar21 * 4) = piVar20;
                    }
                    else {
                      *piVar20 = *piVar14;
                      *piVar14 = **(undefined4 **)(*(int *)(unaff_r7 + 0xac) + uVar21 * 4);
                      **(int **)(*(int *)(unaff_r7 + 0xac) + uVar21 * 4) = (int)piVar14;
                      piVar14 = piVar20;
                      uVar21 = uVar7;
                    }
                  }
                  piVar20 = piVar14;
                  uVar7 = uVar21;
                }
              }
            }
            goto code_r0x0c8f6a24;
          }
          uVar17 = 2;
code_r0x0c8f70a8:
          if (uVar21 <= uVar17) goto code_r0x0c8f6a28;
          fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r7 + 0xb8) / *(float *)(unaff_r7 + 0xbc)
                                     ,0x20,1,0);
          uVar7 = (uint)(0.0 < fVar25) * (int)fVar25;
          if ((uVar21 < 3) || ((uVar21 - 1 & uVar21) != 0)) {
            uVar7 = func_0x0c14b740();
            if (uVar17 < uVar7) {
code_r0x0c8f70f4:
              uVar17 = uVar7;
              if (uVar21 <= uVar7) goto code_r0x0c8f6a24;
              goto code_r0x0c8f70fa;
            }
code_r0x0c8f73e0:
            if (uVar17 != 0) goto code_r0x0c8f70fa;
            iVar3 = *(int *)(unaff_r7 + 0xac);
            *(undefined4 *)(unaff_r7 + 0xac) = 0;
            if (iVar3 == 0) {
              *(undefined4 *)(unaff_r7 + 0xb0) = 0;
              iVar3 = 0;
            }
            else {
              func_0x0c6888b8(iVar3,*(int *)(unaff_r7 + 0xb0) << 2);
              iVar3 = *(int *)(unaff_r7 + 0xac);
              *(undefined4 *)(unaff_r7 + 0xb0) = 0;
            }
            uVar21 = 0;
code_r0x0c8f6a7e:
            iVar13 = uVar22 << 2;
            *(int *)(unaff_r7 + 0x1c) = iVar13;
            goto code_r0x0c8f58ca;
          }
          if (uVar7 < 2) {
            if (uVar7 <= uVar17) goto code_r0x0c8f73e0;
            uVar17 = 1;
          }
          else {
            uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
            if (uVar17 < uVar7) goto code_r0x0c8f70f4;
code_r0x0c8f70fa:
            if (0x3fffffff < uVar17) goto code_r0x0c8f84ac;
          }
          puVar6 = (undefined4 *)func_0x0c6896b8(uVar17 * 4);
          iVar3 = *(int *)(unaff_r7 + 0xac);
          *(undefined4 **)(unaff_r7 + 0xac) = puVar6;
          if (iVar3 == 0) {
            *(uint *)(unaff_r7 + 0xb0) = uVar17;
          }
          else {
            func_0x0c6888b8(iVar3,*(int *)(unaff_r7 + 0xb0) << 2);
            puVar6 = *(undefined4 **)(unaff_r7 + 0xac);
            *(uint *)(unaff_r7 + 0xb0) = uVar17;
          }
          uVar7 = 0;
          *puVar6 = 0;
          if (uVar17 == 1) {
            piVar20 = *(int **)(unaff_r7 + 0xb4);
            if (piVar20 != (int *)0x0) {
              uVar21 = piVar20[1];
code_r0x0c8f7ffa:
              *(int *)(*(int *)(unaff_r7 + 0xac) + (uVar21 & uVar7) * 4) = unaff_r7 + 0xb4;
              uVar21 = uVar21 & uVar7;
              piVar14 = (int *)*piVar20;
              while (piVar15 = piVar14, piVar15 != (int *)0x0) {
                uVar17 = piVar15[1] & uVar7;
                if (uVar17 != uVar21) {
                  if (*(int *)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar15;
                    *piVar15 = **(undefined4 **)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4);
                    **(int **)(*(int *)(unaff_r7 + 0xac) + uVar17 * 4) = (int)piVar15;
                    piVar15 = piVar20;
                    uVar17 = uVar21;
                  }
                }
                uVar21 = uVar17;
                piVar20 = piVar15;
                piVar14 = (int *)*piVar15;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*(int *)(unaff_r7 + 0xac) + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while (uVar17 * 4 != iVar3);
            piVar20 = *(int **)(unaff_r7 + 0xb4);
            if (piVar20 != (int *)0x0) {
              uVar7 = uVar17 - 1;
              uVar21 = piVar20[1];
              if ((uVar7 & uVar17) == 0) goto code_r0x0c8f7ffa;
              if (uVar17 <= uVar21) {
                uVar21 = uVar21 - uVar17 * (uVar21 / uVar17);
              }
              *(int *)(*(int *)(unaff_r7 + 0xac) + uVar21 * 4) = unaff_r7 + 0xb4;
              for (piVar14 = (int *)*piVar20; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
                uVar7 = piVar14[1];
                if (uVar17 <= uVar7) {
                  uVar7 = uVar7 - uVar17 * (uVar7 / uVar17);
                }
                if (uVar7 != uVar21) {
                  if (*(int *)(*(int *)(unaff_r7 + 0xac) + uVar7 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r7 + 0xac) + uVar7 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar14;
                    *piVar14 = **(int **)(*(int *)(unaff_r7 + 0xac) + uVar7 * 4);
                    **(undefined4 **)(*(int *)(unaff_r7 + 0xac) + uVar7 * 4) = piVar14;
                    piVar14 = piVar20;
                    uVar7 = uVar21;
                  }
                }
                piVar20 = piVar14;
                uVar21 = uVar7;
              }
            }
          }
          goto code_r0x0c8f6a24;
        }
        if ((uVar17 - 1 & uVar17) != 0) {
          uVar17 = func_0x0c14b740(uVar17);
        }
        uVar21 = *(uint *)(unaff_r7 + 0xb0);
        if (uVar17 <= uVar21) goto code_r0x0c8f70a8;
        if (0x3fffffff < uVar17) goto code_r0x0c8f84ac;
        puVar6 = (undefined4 *)func_0x0c6896b8(uVar17 << 2);
        iVar3 = *(int *)(unaff_r7 + 0xac);
        *(undefined4 **)(unaff_r7 + 0xac) = puVar6;
        if (iVar3 != 0) goto code_r0x0c8f696c;
code_r0x0c8f697a:
        *(uint *)(unaff_r7 + 0xb0) = uVar17;
        *puVar6 = 0;
        if (uVar17 != 1) {
          puVar6 = *(undefined4 **)(unaff_r7 + 0xac);
          goto code_r0x0c8f698e;
        }
        piVar20 = *(int **)(unaff_r7 + 0xb4);
        if (piVar20 != (int *)0x0) {
          uVar21 = 0;
          uVar7 = piVar20[1];
          goto code_r0x0c8f758a;
        }
code_r0x0c8f6a24:
        uVar21 = *(uint *)(unaff_r7 + 0xb0);
code_r0x0c8f6a28:
        iVar3 = *(int *)(unaff_r7 + 0xac);
        if ((uVar21 - 1 & uVar21) == 0) {
          uVar22 = uVar22 & uVar21 - 1;
          goto code_r0x0c8f6a7e;
        }
        if (uVar22 < uVar21) goto code_r0x0c8f6a7e;
        iVar13 = (uVar22 - uVar21 * (uVar22 / uVar21)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar13;
        piVar20 = *(int **)(iVar3 + iVar13);
        if (piVar20 == (int *)0x0) goto code_r0x0c8f6a4a;
code_r0x0c8f58d2:
        *piVar18 = *piVar20;
        *piVar20 = (int)piVar18;
      }
      *(int *)(unaff_r7 + 0xb8) = *(int *)(unaff_r7 + 0xb8) + 1;
code_r0x0c8f58e2:
      piVar16 = (int *)*piVar16;
    } while (piVar16 != (int *)0x0);
    unaff_r6 = *(uint *)(unaff_r7 + 4);
    unaff_r11 = *(uint **)(unaff_r7 + 8);
  }
  piVar16 = *(int **)(unaff_r7 + 0xb4);
  uVar4 = *puRam0c8f5a04;
  uVar10 = puRam0c8f5a04[1];
  *(undefined4 *)(unaff_r7 + 0x50) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x55) = uVar10;
  *(undefined1 *)(unaff_r7 + 0x59) = 0;
  *(undefined4 *)(unaff_r7 + 0x51) = uVar4;
  piVar18 = piVar16;
  do {
    if (piVar18 == (int *)0x0) {
      uVar7 = *(uint *)(unaff_r7 + 0x54);
      uVar22 = *(uint *)(unaff_r7 + 0x58);
      *unaff_r11 = *(uint *)(unaff_r7 + 0x50);
      unaff_r11[1] = uVar7;
      unaff_r11[2] = uVar22;
      if (piVar16 != (int *)0x0) {
code_r0x0c8f5934:
        bVar1 = *(byte *)(piVar16 + 2);
        piVar18 = (int *)*piVar16;
        while( true ) {
          piVar20 = piVar18;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            func_0x0c6888b8(piVar16[4],piVar16[2] & 0xfffffffe);
            func_0x0c6888b8(piVar16,0x18);
          }
          else {
            func_0x0c6888b8(piVar16,0x18);
          }
          if (piVar20 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar20 + 2);
          piVar18 = (int *)*piVar20;
          piVar16 = piVar20;
        }
      }
code_r0x0c8f5970:
      iVar5 = *(int *)(unaff_r7 + 0xac);
      *(undefined4 *)(unaff_r7 + 0xac) = 0;
      if (iVar5 != 0) {
        func_0x0c6888b8(iVar5,*(int *)(unaff_r7 + 0xb0) << 2);
      }
      return unaff_r11;
    }
    if (unaff_r6 == *(byte *)(piVar18 + 5)) {
      if (-1 < (int)((uint)*(byte *)(piVar18 + 2) << 0x1f)) {
        uVar7 = piVar18[3];
        uVar22 = piVar18[4];
        *unaff_r11 = piVar18[2];
        unaff_r11[1] = uVar7;
        unaff_r11[2] = uVar22;
        goto code_r0x0c8f5934;
      }
      uVar7 = piVar18[3];
      iVar5 = piVar18[4];
      if (uVar7 < 0xb) {
        *(char *)unaff_r11 = (char)(uVar7 << 1);
        func_0x0ca006d4((undefined1 *)((int)unaff_r11 + 1),iVar5,uVar7 + 1);
        goto code_r0x0c8f5934;
      }
      if (0xffffffef < uVar7) {
code_r0x0c8f84ac:
        uVar28 = func_0x0c12bd0c();
        puVar8 = (uint *)uVar28;
        *puVar8 = uRam0c8f84c4;
        puVar8[1] = (uint)((ulonglong)uVar28 >> 0x20);
        puVar8[2] = 0;
        return puVar8;
      }
      uVar21 = uVar7 + 0x10 & 0xfffffff0;
      uVar22 = func_0x0c6896b8(uVar21);
      *unaff_r11 = uVar21 | 1;
      unaff_r11[1] = uVar7;
      piVar16 = *(int **)(unaff_r7 + 0xb4);
      unaff_r11[2] = uVar22;
      func_0x0ca006d4(uVar22,iVar5,uVar7 + 1);
      if (piVar16 == (int *)0x0) goto code_r0x0c8f5970;
      goto code_r0x0c8f5934;
    }
    piVar18 = (int *)*piVar18;
  } while( true );
}

