// FUN_0c8f6ea0 @ 0xc8f6ea0  (thumb)

uint * FUN_0c8f6ea0(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint unaff_r4;
  uint uVar17;
  int *unaff_r5;
  int unaff_r6;
  uint uVar18;
  int unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  uint uVar19;
  uint *puVar20;
  uint unaff_r11;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  
  while (param_4 = param_4 + 4, unaff_r6 != param_4) {
LAB_0c8f6e9a:
    *(uint *)(*(int *)(unaff_r7 + 0x84) + param_4) = param_2;
  }
  piVar11 = *(int **)(unaff_r7 + 0x8c);
  if (piVar11 != (int *)0x0) {
    param_2 = unaff_r11 - 1;
    uVar18 = piVar11[1];
    if ((param_2 & unaff_r11) == 0) goto LAB_0c8f8014;
    if (unaff_r11 <= uVar18) {
      uVar18 = uVar18 - unaff_r11 * (uVar18 / unaff_r11);
    }
    *(int *)(*(int *)(unaff_r7 + 0x84) + uVar18 * 4) = unaff_r7 + 0x8c;
    for (piVar14 = (int *)*piVar11; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
      uVar16 = piVar14[1];
      if (unaff_r11 <= uVar16) {
        uVar16 = uVar16 - unaff_r11 * (uVar16 / unaff_r11);
      }
      if (uVar16 != uVar18) {
        if (*(int *)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4) == 0) {
          *(int **)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4) = piVar11;
        }
        else {
          *piVar11 = *piVar14;
          *piVar14 = **(int **)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4);
          **(undefined4 **)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4) = piVar14;
          piVar14 = piVar11;
          uVar16 = uVar18;
        }
      }
      piVar11 = piVar14;
      uVar18 = uVar16;
    }
  }
LAB_0c8f6a8e:
  uVar18 = *(uint *)(unaff_r7 + 0x88);
LAB_0c8f6a92:
  iVar6 = *(int *)(unaff_r7 + 0x84);
  if ((uVar18 - 1 & uVar18) == 0) {
    unaff_r4 = unaff_r4 & uVar18 - 1;
    goto LAB_0c8f6ae8;
  }
  if (unaff_r4 < uVar18) goto LAB_0c8f6ae8;
  iVar15 = (unaff_r4 - uVar18 * (unaff_r4 / uVar18)) * 4;
  *(int *)(unaff_r7 + 0x1c) = iVar15;
  piVar11 = *(int **)(iVar6 + iVar15);
  if (piVar11 != (int *)0x0) goto LAB_0c8f5bbe;
LAB_0c8f6ab4:
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  *unaff_r5 = *(int *)(unaff_r7 + 0x8c);
  *(int **)(unaff_r7 + 0x8c) = unaff_r5;
  *(int *)(iVar6 + iVar15) = unaff_r7 + 0x8c;
  if (*unaff_r5 != 0) {
    uVar16 = *(uint *)(*unaff_r5 + 4);
    if ((uVar18 & uVar18 - 1) == 0) {
      uVar16 = uVar16 & uVar18 - 1;
    }
    else if (uVar18 <= uVar16) {
      uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
    }
    *(int **)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4) = unaff_r5;
  }
  do {
    *(int *)(unaff_r7 + 0x90) = *(int *)(unaff_r7 + 0x90) + 1;
LAB_0c8f5bce:
    unaff_r9 = (int *)*unaff_r9;
    if (unaff_r9 == (int *)0x0) {
      puVar20 = *(uint **)(unaff_r7 + 8);
      piVar11 = *(int **)(unaff_r7 + 0x8c);
      *(undefined1 *)(unaff_r7 + 0x43) = 0;
      uVar3 = uRam2cca60ac;
      uVar2 = uRam2cca60a8;
      uVar9 = uRam2cca60a4;
      *(undefined4 *)(unaff_r7 + 0x38) = 0x14;
      *(undefined2 *)(unaff_r7 + 0x41) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x39) = uVar9;
      *(undefined4 *)(unaff_r7 + 0x3d) = uVar2;
      piVar14 = piVar11;
      if (piVar11 == (int *)0x0) goto LAB_0c8f797c;
      goto LAB_0c8f5c0e;
    }
    bVar1 = *(byte *)(unaff_r9 + 2);
    bVar21 = (bVar1 & 1) == 0;
    if (bVar21) {
      bVar1 = bVar1 >> 1;
    }
    uVar16 = (uint)bVar1;
    if (bVar21) {
      pbVar7 = (byte *)((int)unaff_r9 + 9);
    }
    else {
      uVar16 = unaff_r9[3];
      pbVar7 = (byte *)unaff_r9[4];
    }
    *(int **)(unaff_r7 + 0x14) = unaff_r9 + 2;
    pbVar4 = pbVar7;
    uVar18 = uVar16;
    uVar17 = uVar16;
    if (3 < uVar16) {
      do {
        pbVar10 = pbVar4 + 4;
        uVar17 = unaff_r10 * uVar17 ^
                 unaff_r10 *
                 (unaff_r10 * *(int *)pbVar4 ^ (uint)(unaff_r10 * *(int *)pbVar4) >> 0x18);
        pbVar4 = pbVar10;
      } while (pbVar10 != pbVar7 + (uVar16 - 4 & 0xfffffffc) + 4);
      pbVar4 = pbVar7 + (uVar16 - 4 & 0xfffffffc) + 4;
      uVar18 = uVar16 & 3;
    }
    if (uVar18 == 2) {
LAB_0c8f6492:
      uVar17 = uVar17 ^ (uint)pbVar4[1] << 8;
LAB_0c8f5ab2:
      uVar17 = unaff_r10 * (*pbVar4 ^ uVar17);
    }
    else {
      if (uVar18 == 3) {
        uVar17 = uVar17 ^ (uint)pbVar4[2] << 0x10;
        goto LAB_0c8f6492;
      }
      if (uVar18 == 1) goto LAB_0c8f5ab2;
    }
    uVar17 = unaff_r10 * (uVar17 ^ uVar17 >> 0xd);
    uVar18 = *(uint *)(unaff_r7 + 0x88);
    unaff_r4 = uVar17 ^ uVar17 >> 0xf;
    if (uVar18 == 0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      uVar17 = uVar18 - 1;
      *(uint *)(unaff_r7 + 0x18) = uVar18 & uVar17;
      if ((uVar18 & uVar17) == 0) {
        uVar19 = unaff_r4 & uVar17;
      }
      else {
        uVar19 = unaff_r4;
        if (uVar18 <= unaff_r4) {
          uVar19 = unaff_r4 - uVar18 * (unaff_r4 / uVar18);
        }
      }
      piVar11 = *(int **)(*(int *)(unaff_r7 + 0x84) + uVar19 * 4);
      *(uint *)(unaff_r7 + 0x1c) = uVar19 << 2;
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0xc) = unaff_r9;
        *(byte **)(unaff_r7 + 0x10) = pbVar7;
        do {
          uVar13 = piVar11[1];
          if (unaff_r4 == uVar13) {
LAB_0c8f5b24:
            uVar13 = (uint)*(byte *)(piVar11 + 2);
            piVar14 = piVar11 + 2;
            if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c8f5b30;
LAB_0c8f6280:
            if (uVar16 == uVar13 >> 1) {
              if (uVar16 == 0) goto LAB_0c8f62b0;
              pcVar8 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar12 = piVar14;
              while( true ) {
                piVar12 = (int *)((int)piVar12 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar12 != *pcVar8) break;
                if ((char *)((int)piVar14 + ((uVar13 >> 1) - (int)piVar12)) == (char *)0x0)
                goto LAB_0c8f62b0;
              }
            }
          }
          else {
            if (*(int *)(unaff_r7 + 0x18) != 0) {
              do {
                if (uVar18 <= uVar13) {
                  uVar13 = uVar13 - uVar18 * (uVar13 / uVar18);
                }
                if ((uVar19 != uVar13) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
                goto LAB_0c8f5b50;
                uVar13 = piVar11[1];
              } while (unaff_r4 != uVar13);
              goto LAB_0c8f5b24;
            }
            do {
              if ((uVar19 != (uVar17 & uVar13)) ||
                 (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c8f5b50;
              uVar13 = piVar11[1];
            } while (unaff_r4 != uVar13);
            uVar13 = (uint)*(byte *)(piVar11 + 2);
            piVar14 = piVar11 + 2;
            if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c8f6280;
LAB_0c8f5b30:
            if ((piVar14[1] == uVar16) &&
               (iVar6 = FUN_0c130b48(piVar14[2],*(undefined4 *)(unaff_r7 + 0x10),uVar16), iVar6 == 0
               )) goto LAB_0c8f62b0;
          }
          piVar11 = (int *)*piVar11;
          if (piVar11 == (int *)0x0) {
LAB_0c8f5b50:
            unaff_r9 = *(int **)(unaff_r7 + 0xc);
            break;
          }
        } while( true );
      }
    }
    unaff_r5 = (int *)FUN_0c689664(0x18);
    if (unaff_r5 + 2 != (int *)0x0) {
      pbVar7 = *(byte **)(unaff_r7 + 0x14);
      if ((int)((uint)*pbVar7 << 0x1f) < 0) {
        uVar16 = *(uint *)(pbVar7 + 4);
        uVar9 = *(undefined4 *)(pbVar7 + 8);
        if (uVar16 < 0xb) {
          *(char *)(unaff_r5 + 2) = (char)(uVar16 << 1);
          iVar6 = (int)unaff_r5 + 9;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x10) = uVar9;
          if (0xffffffef < uVar16) goto LAB_0c8f8458;
          uVar17 = uVar16 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x18) = uVar17;
          iVar6 = FUN_0c689664(uVar17);
          uVar17 = *(uint *)(unaff_r7 + 0x18);
          unaff_r5[4] = iVar6;
          unaff_r5[2] = uVar17 | 1;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x10);
          unaff_r5[3] = uVar16;
        }
        func_0x0ca00680(iVar6,uVar9,uVar16 + 1);
      }
      else {
        iVar6 = *(int *)(pbVar7 + 4);
        iVar15 = *(int *)(pbVar7 + 8);
        unaff_r5[2] = *(int *)pbVar7;
        unaff_r5[3] = iVar6;
        unaff_r5[4] = iVar15;
      }
      *(undefined1 *)(unaff_r5 + 5) = *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
    }
    *unaff_r5 = 0;
    fVar22 = *(float *)(unaff_r7 + 0x94);
    fVar24 = (float)(*(int *)(unaff_r7 + 0x90) + 1);
    fVar23 = (float)uVar18 * fVar22;
    unaff_r5[1] = unaff_r4;
    if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) {
      uVar16 = uVar18 * 2;
      if (uVar18 < 3) {
        uVar16 = uVar16 + 1;
      }
      else if ((uVar18 - 1 & uVar18) != 0) {
        uVar16 = uVar16 + 1;
      }
LAB_0c8f66ba:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      unaff_r11 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (unaff_r11 < uVar16) {
        unaff_r11 = uVar16;
      }
      if (unaff_r11 == 1) {
        uVar18 = *(uint *)(unaff_r7 + 0x88);
        if (1 < uVar18) {
          unaff_r11 = 2;
          goto LAB_0c8f6e06;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *(int *)(unaff_r7 + 0x84);
        *(undefined4 **)(unaff_r7 + 0x84) = puVar5;
        if (iVar6 != 0) {
          unaff_r11 = 2;
LAB_0c8f6708:
          FUN_0c688864(iVar6,*(int *)(unaff_r7 + 0x88) << 2);
          puVar5 = *(undefined4 **)(unaff_r7 + 0x84);
          goto LAB_0c8f6716;
        }
        *puVar5 = 0;
        unaff_r11 = 2;
        *(undefined4 *)(unaff_r7 + 0x88) = 2;
LAB_0c8f672a:
        iVar6 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar6) = 0;
          iVar6 = iVar6 + 4;
          if (iVar6 == unaff_r11 * 4) break;
          puVar5 = *(undefined4 **)(unaff_r7 + 0x84);
        }
        piVar11 = *(int **)(unaff_r7 + 0x8c);
        if (piVar11 != (int *)0x0) {
          uVar16 = unaff_r11 - 1;
          uVar18 = piVar11[1];
          if ((unaff_r11 & uVar16) == 0) {
LAB_0c8f7682:
            *(int *)(*(int *)(unaff_r7 + 0x84) + (uVar18 & uVar16) * 4) = unaff_r7 + 0x8c;
            uVar18 = uVar18 & uVar16;
            piVar14 = (int *)*piVar11;
            while (piVar12 = piVar14, piVar12 != (int *)0x0) {
              uVar17 = piVar12[1] & uVar16;
              if (uVar17 != uVar18) {
                if (*(int *)(*(int *)(unaff_r7 + 0x84) + uVar17 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r7 + 0x84) + uVar17 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar12;
                  *piVar12 = **(int **)(*(int *)(unaff_r7 + 0x84) + uVar17 * 4);
                  **(undefined4 **)(*(int *)(unaff_r7 + 0x84) + uVar17 * 4) = piVar12;
                  piVar12 = piVar11;
                  uVar17 = uVar18;
                }
              }
              uVar18 = uVar17;
              piVar11 = piVar12;
              piVar14 = (int *)*piVar12;
            }
          }
          else {
            if (unaff_r11 <= uVar18) {
              uVar18 = uVar18 - unaff_r11 * (uVar18 / unaff_r11);
            }
            *(int *)(*(int *)(unaff_r7 + 0x84) + uVar18 * 4) = unaff_r7 + 0x8c;
            for (piVar14 = (int *)*piVar11; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
              uVar16 = piVar14[1];
              if (unaff_r11 <= uVar16) {
                uVar16 = uVar16 - unaff_r11 * (uVar16 / unaff_r11);
              }
              if (uVar16 != uVar18) {
                if (*(int *)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar14;
                  *piVar14 = **(undefined4 **)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4);
                  **(int **)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4) = (int)piVar14;
                  piVar14 = piVar11;
                  uVar16 = uVar18;
                }
              }
              piVar11 = piVar14;
              uVar18 = uVar16;
            }
          }
        }
      }
      else {
        if ((unaff_r11 - 1 & unaff_r11) != 0) {
          unaff_r11 = FUN_0c14b6ec(unaff_r11);
        }
        uVar18 = *(uint *)(unaff_r7 + 0x88);
        if (uVar18 < unaff_r11) {
          if (0x3fffffff < unaff_r11) goto LAB_0c8f8458;
          puVar5 = (undefined4 *)FUN_0c689664(unaff_r11 << 2);
          iVar6 = *(int *)(unaff_r7 + 0x84);
          *(undefined4 **)(unaff_r7 + 0x84) = puVar5;
          if (iVar6 != 0) goto LAB_0c8f6708;
LAB_0c8f6716:
          *(uint *)(unaff_r7 + 0x88) = unaff_r11;
          *puVar5 = 0;
          if (unaff_r11 != 1) {
            puVar5 = *(undefined4 **)(unaff_r7 + 0x84);
            goto LAB_0c8f672a;
          }
          piVar11 = *(int **)(unaff_r7 + 0x8c);
          if (piVar11 != (int *)0x0) {
            uVar16 = 0;
            uVar18 = piVar11[1];
            goto LAB_0c8f7682;
          }
        }
        else {
LAB_0c8f6e06:
          if (uVar18 <= unaff_r11) goto LAB_0c8f6a92;
          fVar22 = (float)FPRoundInt((float)*(uint *)(unaff_r7 + 0x90) / *(float *)(unaff_r7 + 0x94)
                                     ,0x20,1,0);
          uVar16 = (uint)(0.0 < fVar22) * (int)fVar22;
          if ((uVar18 < 3) || ((uVar18 - 1 & uVar18) != 0)) {
            uVar16 = FUN_0c14b6ec();
            if (unaff_r11 < uVar16) {
LAB_0c8f6e52:
              unaff_r11 = uVar16;
              if (uVar18 <= uVar16) goto LAB_0c8f6a8e;
            }
            else {
LAB_0c8f742e:
              if (unaff_r11 == 0) {
                iVar6 = *(int *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 0x84) = 0;
                if (iVar6 == 0) {
                  *(undefined4 *)(unaff_r7 + 0x88) = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c688864(iVar6,*(int *)(unaff_r7 + 0x88) << 2);
                  iVar6 = *(int *)(unaff_r7 + 0x84);
                  *(undefined4 *)(unaff_r7 + 0x88) = 0;
                }
                uVar18 = 0;
LAB_0c8f6ae8:
                iVar15 = unaff_r4 << 2;
                *(int *)(unaff_r7 + 0x1c) = iVar15;
                goto LAB_0c8f5bb6;
              }
            }
LAB_0c8f6e58:
            if (0x3fffffff < unaff_r11) goto LAB_0c8f8458;
          }
          else {
            if (1 < uVar16) {
              uVar16 = 1 << (0x20U - LZCOUNT(uVar16 - 1) & 0xff);
              if (unaff_r11 < uVar16) goto LAB_0c8f6e52;
              goto LAB_0c8f6e58;
            }
            if (uVar16 <= unaff_r11) goto LAB_0c8f742e;
            unaff_r11 = 1;
          }
          unaff_r6 = unaff_r11 << 2;
          puVar5 = (undefined4 *)FUN_0c689664(unaff_r6);
          iVar6 = *(int *)(unaff_r7 + 0x84);
          *(undefined4 **)(unaff_r7 + 0x84) = puVar5;
          if (iVar6 == 0) {
            *(uint *)(unaff_r7 + 0x88) = unaff_r11;
          }
          else {
            FUN_0c688864(iVar6,*(int *)(unaff_r7 + 0x88) << 2);
            puVar5 = *(undefined4 **)(unaff_r7 + 0x84);
            *(uint *)(unaff_r7 + 0x88) = unaff_r11;
          }
          param_2 = 0;
          *puVar5 = 0;
          if (unaff_r11 != 1) {
            param_4 = 4;
            goto LAB_0c8f6e9a;
          }
          piVar11 = *(int **)(unaff_r7 + 0x8c);
          if (piVar11 != (int *)0x0) {
            uVar18 = piVar11[1];
LAB_0c8f8014:
            *(int *)(*(int *)(unaff_r7 + 0x84) + (uVar18 & param_2) * 4) = unaff_r7 + 0x8c;
            uVar18 = uVar18 & param_2;
            piVar14 = (int *)*piVar11;
            while (piVar12 = piVar14, piVar12 != (int *)0x0) {
              uVar16 = piVar12[1] & param_2;
              if (uVar16 != uVar18) {
                if (*(int *)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar12;
                  *piVar12 = **(undefined4 **)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4);
                  **(int **)(*(int *)(unaff_r7 + 0x84) + uVar16 * 4) = (int)piVar12;
                  piVar12 = piVar11;
                  uVar16 = uVar18;
                }
              }
              uVar18 = uVar16;
              piVar11 = piVar12;
              piVar14 = (int *)*piVar12;
            }
          }
        }
      }
      goto LAB_0c8f6a8e;
    }
    if (uVar18 == 0) {
      uVar16 = 1;
      goto LAB_0c8f66ba;
    }
    iVar6 = *(int *)(unaff_r7 + 0x84);
    iVar15 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8f5bb6:
    piVar11 = *(int **)(iVar6 + iVar15);
    if (piVar11 == (int *)0x0) goto LAB_0c8f6ab4;
LAB_0c8f5bbe:
    *unaff_r5 = *piVar11;
    *piVar11 = (int)unaff_r5;
  } while( true );
LAB_0c8f62b0:
  unaff_r9 = *(int **)(unaff_r7 + 0xc);
  goto LAB_0c8f5bce;
  while (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0) {
LAB_0c8f5c0e:
    if (*(uint *)(unaff_r7 + 4) == (uint)*(byte *)(piVar14 + 5)) {
      if (-1 < (int)((uint)*(byte *)(piVar14 + 2) << 0x1f)) {
        uVar18 = piVar14[3];
        uVar16 = piVar14[4];
        *puVar20 = piVar14[2];
        puVar20[1] = uVar18;
        puVar20[2] = uVar16;
        goto LAB_0c8f5c26;
      }
      uVar18 = piVar14[3];
      iVar6 = piVar14[4];
      if (uVar18 < 0xb) {
        *(char *)puVar20 = (char)(uVar18 << 1);
        func_0x0ca00680((undefined1 *)((int)puVar20 + 1),iVar6,uVar18 + 1);
        goto LAB_0c8f5c26;
      }
      if (0xffffffef < uVar18) {
LAB_0c8f8458:
        uVar25 = heapcheck();
        puVar20 = (uint *)uVar25;
        *puVar20 = 0x2cdb3f48;
        puVar20[1] = (uint)((ulonglong)uVar25 >> 0x20);
        puVar20[2] = 0;
        return puVar20;
      }
      uVar17 = uVar18 + 0x10 & 0xfffffff0;
      uVar16 = FUN_0c689664(uVar17);
      *puVar20 = uVar17 | 1;
      puVar20[1] = uVar18;
      piVar11 = *(int **)(unaff_r7 + 0x8c);
      puVar20[2] = uVar16;
      func_0x0ca00680(uVar16,iVar6,uVar18 + 1);
      if (piVar11 == (int *)0x0) goto LAB_0c8f5c62;
      goto LAB_0c8f5c26;
    }
  }
LAB_0c8f797c:
  uVar18 = *(uint *)(unaff_r7 + 0x3c);
  uVar16 = *(uint *)(unaff_r7 + 0x40);
  *puVar20 = *(uint *)(unaff_r7 + 0x38);
  puVar20[1] = uVar18;
  puVar20[2] = uVar16;
  if (piVar11 != (int *)0x0) {
LAB_0c8f5c26:
    bVar1 = *(byte *)(piVar11 + 2);
    piVar14 = (int *)*piVar11;
    while( true ) {
      piVar12 = piVar14;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar11[4],piVar11[2] & 0xfffffffe);
        FUN_0c688864(piVar11,0x18);
      }
      else {
        FUN_0c688864(piVar11,0x18);
      }
      if (piVar12 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar12 + 2);
      piVar14 = (int *)*piVar12;
      piVar11 = piVar12;
    }
  }
LAB_0c8f5c62:
  iVar6 = *(int *)(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x84) = 0;
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,*(int *)(unaff_r7 + 0x88) << 2);
  }
  return puVar20;
}


