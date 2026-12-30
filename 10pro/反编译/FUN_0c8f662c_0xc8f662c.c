// FUN_0c8f662c @ 0xc8f662c  (thumb)

uint * FUN_0c8f662c(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint unaff_r4;
  uint uVar16;
  int *unaff_r5;
  uint uVar17;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  uint uVar18;
  uint *puVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  
code_r0x0c8f662c:
  while( true ) {
    *(undefined4 *)((int)param_3 + param_4) = 0;
    param_4 = param_4 + 4;
    if (param_4 == param_2) break;
    param_3 = *(undefined4 **)(unaff_r7 + 0x70);
  }
  piVar11 = *(int **)(unaff_r7 + 0x78);
  if (piVar11 != (int *)0x0) {
    uVar8 = unaff_r8 - 1;
    uVar17 = piVar11[1];
    if ((uVar8 & unaff_r8) == 0) goto LAB_0c8f75a8;
    if (unaff_r8 <= uVar17) {
      uVar17 = uVar17 - unaff_r8 * (uVar17 / unaff_r8);
    }
    *(int *)(*(int *)(unaff_r7 + 0x70) + uVar17 * 4) = unaff_r7 + 0x78;
    for (piVar14 = (int *)*piVar11; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
      uVar8 = piVar14[1];
      if (unaff_r8 <= uVar8) {
        uVar8 = uVar8 - unaff_r8 * (uVar8 / unaff_r8);
      }
      if (uVar8 != uVar17) {
        if (*(int *)(*(int *)(unaff_r7 + 0x70) + uVar8 * 4) == 0) {
          *(int **)(*(int *)(unaff_r7 + 0x70) + uVar8 * 4) = piVar11;
        }
        else {
          *piVar11 = *piVar14;
          *piVar14 = **(undefined4 **)(*(int *)(unaff_r7 + 0x70) + uVar8 * 4);
          **(int **)(*(int *)(unaff_r7 + 0x70) + uVar8 * 4) = (int)piVar14;
          piVar14 = piVar11;
          uVar8 = uVar17;
        }
      }
      piVar11 = piVar14;
      uVar17 = uVar8;
    }
  }
LAB_0c8f6af2:
  do {
    uVar17 = *(uint *)(unaff_r7 + 0x74);
LAB_0c8f6af4:
    iVar5 = *(int *)(unaff_r7 + 0x70);
    if ((uVar17 - 1 & uVar17) == 0) {
      unaff_r4 = unaff_r4 & uVar17 - 1;
      goto LAB_0c8f6b42;
    }
    if (unaff_r4 < uVar17) goto LAB_0c8f6b42;
    iVar15 = (unaff_r4 - uVar17 * (unaff_r4 / uVar17)) * 4;
    *(int *)(unaff_r7 + 0x1c) = iVar15;
    piVar11 = *(int **)(iVar5 + iVar15);
    if (piVar11 != (int *)0x0) goto LAB_0c8f520e;
LAB_0c8f6b14:
    iVar15 = *(int *)(unaff_r7 + 0x1c);
    *unaff_r5 = *(int *)(unaff_r7 + 0x78);
    *(int **)(unaff_r7 + 0x78) = unaff_r5;
    *(int *)(iVar5 + iVar15) = unaff_r7 + 0x78;
    if (*unaff_r5 != 0) {
      uVar8 = *(uint *)(*unaff_r5 + 4);
      if ((uVar17 & uVar17 - 1) == 0) {
        uVar8 = uVar8 & uVar17 - 1;
      }
      else if (uVar17 <= uVar8) {
        uVar8 = uVar8 - uVar17 * (uVar8 / uVar17);
      }
      *(int **)(*(int *)(unaff_r7 + 0x70) + uVar8 * 4) = unaff_r5;
    }
LAB_0c8f5214:
    *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + 1;
LAB_0c8f521a:
    uVar2 = uRam2cca72a8;
    uVar9 = uRam2cca72a4;
    unaff_r9 = (int *)*unaff_r9;
    if (unaff_r9 == (int *)0x0) {
      puVar19 = *(uint **)(unaff_r7 + 8);
      piVar11 = *(int **)(unaff_r7 + 0x78);
      *(undefined4 *)(unaff_r7 + 0x2c) = 0xc;
      *(undefined2 *)(unaff_r7 + 0x31) = uVar2;
      *(undefined1 *)(unaff_r7 + 0x33) = 0;
      *(undefined4 *)(unaff_r7 + 0x2d) = uVar9;
      piVar14 = piVar11;
      if (piVar11 == (int *)0x0) goto LAB_0c8f7992;
      goto FUN_0c8f5254;
    }
    bVar1 = *(byte *)(unaff_r9 + 2);
    bVar20 = (bVar1 & 1) == 0;
    if (bVar20) {
      bVar1 = bVar1 >> 1;
    }
    uVar8 = (uint)bVar1;
    if (bVar20) {
      pbVar6 = (byte *)((int)unaff_r9 + 9);
    }
    else {
      uVar8 = unaff_r9[3];
      pbVar6 = (byte *)unaff_r9[4];
    }
    *(int **)(unaff_r7 + 0x14) = unaff_r9 + 2;
    pbVar3 = pbVar6;
    uVar17 = uVar8;
    uVar16 = uVar8;
    if (3 < uVar8) {
      do {
        pbVar10 = pbVar3 + 4;
        uVar16 = unaff_r10 * uVar16 ^
                 unaff_r10 *
                 (unaff_r10 * *(int *)pbVar3 ^ (uint)(unaff_r10 * *(int *)pbVar3) >> 0x18);
        pbVar3 = pbVar10;
      } while (pbVar10 != pbVar6 + (uVar8 - 4 & 0xfffffffc) + 4);
      pbVar3 = pbVar6 + (uVar8 - 4 & 0xfffffffc) + 4;
      uVar17 = uVar8 & 3;
    }
    if (uVar17 == 2) {
LAB_0c8f6472:
      uVar16 = uVar16 ^ (uint)pbVar3[1] << 8;
LAB_0c8f510a:
      uVar16 = unaff_r10 * (*pbVar3 ^ uVar16);
    }
    else {
      if (uVar17 == 3) {
        uVar16 = uVar16 ^ (uint)pbVar3[2] << 0x10;
        goto LAB_0c8f6472;
      }
      if (uVar17 == 1) goto LAB_0c8f510a;
    }
    uVar16 = unaff_r10 * (uVar16 ^ uVar16 >> 0xd);
    uVar17 = *(uint *)(unaff_r7 + 0x74);
    unaff_r4 = uVar16 ^ uVar16 >> 0xf;
    if (uVar17 == 0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      uVar16 = uVar17 - 1;
      *(uint *)(unaff_r7 + 0x18) = uVar17 & uVar16;
      if ((uVar17 & uVar16) == 0) {
        uVar18 = unaff_r4 & uVar16;
      }
      else {
        uVar18 = unaff_r4;
        if (uVar17 <= unaff_r4) {
          uVar18 = unaff_r4 - uVar17 * (unaff_r4 / uVar17);
        }
      }
      piVar11 = *(int **)(*(int *)(unaff_r7 + 0x70) + uVar18 * 4);
      *(uint *)(unaff_r7 + 0x1c) = uVar18 << 2;
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0xc) = unaff_r9;
        *(byte **)(unaff_r7 + 0x10) = pbVar6;
        do {
          uVar13 = piVar11[1];
          if (unaff_r4 == uVar13) {
LAB_0c8f5178:
            uVar13 = (uint)*(byte *)(piVar11 + 2);
            piVar14 = piVar11 + 2;
            if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c8f5184;
LAB_0c8f6392:
            if (uVar8 == uVar13 >> 1) {
              if (uVar8 == 0) goto LAB_0c8f63c2;
              pcVar7 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar12 = piVar14;
              while( true ) {
                piVar12 = (int *)((int)piVar12 + 1);
                pcVar7 = pcVar7 + 1;
                if (*(char *)piVar12 != *pcVar7) break;
                if ((char *)((int)piVar14 + ((uVar13 >> 1) - (int)piVar12)) == (char *)0x0)
                goto LAB_0c8f63c2;
              }
            }
          }
          else {
            if (*(int *)(unaff_r7 + 0x18) != 0) {
              do {
                if (uVar17 <= uVar13) {
                  uVar13 = uVar13 - uVar17 * (uVar13 / uVar17);
                }
                if ((uVar18 != uVar13) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
                goto LAB_0c8f51a4;
                uVar13 = piVar11[1];
              } while (unaff_r4 != uVar13);
              goto LAB_0c8f5178;
            }
            do {
              if ((uVar18 != (uVar16 & uVar13)) ||
                 (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c8f51a4;
              uVar13 = piVar11[1];
            } while (unaff_r4 != uVar13);
            uVar13 = (uint)*(byte *)(piVar11 + 2);
            piVar14 = piVar11 + 2;
            if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c8f6392;
LAB_0c8f5184:
            if ((piVar14[1] == uVar8) &&
               (iVar5 = FUN_0c130b48(piVar14[2],*(undefined4 *)(unaff_r7 + 0x10),uVar8), iVar5 == 0)
               ) goto LAB_0c8f63c2;
          }
          piVar11 = (int *)*piVar11;
          if (piVar11 == (int *)0x0) {
LAB_0c8f51a4:
            unaff_r9 = *(int **)(unaff_r7 + 0xc);
            break;
          }
        } while( true );
      }
    }
    unaff_r5 = (int *)FUN_0c689664(0x18);
    if (unaff_r5 + 2 != (int *)0x0) {
      pbVar6 = *(byte **)(unaff_r7 + 0x14);
      if ((int)((uint)*pbVar6 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar6 + 4);
        uVar9 = *(undefined4 *)(pbVar6 + 8);
        if (uVar8 < 0xb) {
          *(char *)(unaff_r5 + 2) = (char)(uVar8 << 1);
          iVar5 = (int)unaff_r5 + 9;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x10) = uVar9;
          if (0xffffffef < uVar8) goto LAB_0c8f8458;
          uVar16 = uVar8 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x18) = uVar16;
          iVar5 = FUN_0c689664(uVar16);
          uVar16 = *(uint *)(unaff_r7 + 0x18);
          unaff_r5[4] = iVar5;
          unaff_r5[2] = uVar16 | 1;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x10);
          unaff_r5[3] = uVar8;
        }
        func_0x0ca00680(iVar5,uVar9,uVar8 + 1);
      }
      else {
        iVar5 = *(int *)(pbVar6 + 4);
        iVar15 = *(int *)(pbVar6 + 8);
        unaff_r5[2] = *(int *)pbVar6;
        unaff_r5[3] = iVar5;
        unaff_r5[4] = iVar15;
      }
      *(undefined1 *)(unaff_r5 + 5) = *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0xc);
    }
    *unaff_r5 = 0;
    fVar21 = *(float *)(unaff_r7 + 0x80);
    fVar23 = (float)(*(int *)(unaff_r7 + 0x7c) + 1);
    fVar22 = (float)uVar17 * fVar21;
    unaff_r5[1] = unaff_r4;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (uVar17 == 0) {
        uVar8 = 1;
        goto LAB_0c8f65be;
      }
      iVar5 = *(int *)(unaff_r7 + 0x70);
      iVar15 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8f5206:
      piVar11 = *(int **)(iVar5 + iVar15);
      if (piVar11 == (int *)0x0) goto LAB_0c8f6b14;
LAB_0c8f520e:
      *unaff_r5 = *piVar11;
      *piVar11 = (int)unaff_r5;
      goto LAB_0c8f5214;
    }
    uVar8 = uVar17 * 2;
    if (uVar17 < 3) {
      uVar8 = uVar8 + 1;
    }
    else if ((uVar17 - 1 & uVar17) != 0) {
      uVar8 = uVar8 + 1;
    }
LAB_0c8f65be:
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    unaff_r8 = (uint)(0.0 < fVar21) * (int)fVar21;
    if (unaff_r8 < uVar8) {
      unaff_r8 = uVar8;
    }
    if (unaff_r8 == 1) {
      uVar17 = *(uint *)(unaff_r7 + 0x74);
      if (uVar17 < 2) {
        param_3 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *(int *)(unaff_r7 + 0x70);
        *(undefined4 **)(unaff_r7 + 0x70) = param_3;
        if (iVar5 != 0) {
          unaff_r8 = 2;
LAB_0c8f6606:
          FUN_0c688864(iVar5,*(int *)(unaff_r7 + 0x74) << 2);
          puVar4 = *(undefined4 **)(unaff_r7 + 0x70);
          goto LAB_0c8f6610;
        }
        *param_3 = 0;
        unaff_r8 = 2;
        *(undefined4 *)(unaff_r7 + 0x74) = 2;
        goto LAB_0c8f6622;
      }
      unaff_r8 = 2;
    }
    else {
      if ((unaff_r8 - 1 & unaff_r8) != 0) {
        unaff_r8 = FUN_0c14b6ec(unaff_r8);
      }
      uVar17 = *(uint *)(unaff_r7 + 0x74);
      if (uVar17 < unaff_r8) {
        if (0x3fffffff < unaff_r8) goto LAB_0c8f8458;
        puVar4 = (undefined4 *)FUN_0c689664(unaff_r8 << 2);
        iVar5 = *(int *)(unaff_r7 + 0x70);
        *(undefined4 **)(unaff_r7 + 0x70) = puVar4;
        if (iVar5 != 0) goto LAB_0c8f6606;
LAB_0c8f6610:
        *(uint *)(unaff_r7 + 0x74) = unaff_r8;
        *puVar4 = 0;
        if (unaff_r8 == 1) {
          piVar11 = *(int **)(unaff_r7 + 0x78);
          if (piVar11 != (int *)0x0) {
            uVar8 = 0;
            uVar17 = piVar11[1];
LAB_0c8f75a8:
            *(int *)(*(int *)(unaff_r7 + 0x70) + (uVar17 & uVar8) * 4) = unaff_r7 + 0x78;
            uVar17 = uVar17 & uVar8;
            piVar14 = (int *)*piVar11;
            while (piVar12 = piVar14, piVar12 != (int *)0x0) {
              uVar16 = piVar12[1] & uVar8;
              if (uVar16 != uVar17) {
                if (*(int *)(*(int *)(unaff_r7 + 0x70) + uVar16 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r7 + 0x70) + uVar16 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar12;
                  *piVar12 = **(int **)(*(int *)(unaff_r7 + 0x70) + uVar16 * 4);
                  **(undefined4 **)(*(int *)(unaff_r7 + 0x70) + uVar16 * 4) = piVar12;
                  piVar12 = piVar11;
                  uVar16 = uVar17;
                }
              }
              uVar17 = uVar16;
              piVar11 = piVar12;
              piVar14 = (int *)*piVar12;
            }
          }
          goto LAB_0c8f6af2;
        }
        param_3 = *(undefined4 **)(unaff_r7 + 0x70);
LAB_0c8f6622:
        param_4 = 4;
        param_2 = unaff_r8 << 2;
        goto code_r0x0c8f662c;
      }
    }
    if (uVar17 <= unaff_r8) goto LAB_0c8f6af4;
    fVar21 = (float)FPRoundInt((float)*(uint *)(unaff_r7 + 0x7c) / *(float *)(unaff_r7 + 0x80),0x20,
                               1,0);
    uVar8 = (uint)(0.0 < fVar21) * (int)fVar21;
    if ((uVar17 < 3) || ((uVar17 - 1 & uVar17) != 0)) {
      uVar8 = FUN_0c14b6ec();
      if (unaff_r8 < uVar8) {
LAB_0c8f6d34:
        unaff_r8 = uVar8;
        if (uVar17 <= uVar8) goto LAB_0c8f6af2;
      }
      else {
LAB_0c8f73fa:
        if (unaff_r8 == 0) {
          iVar5 = *(int *)(unaff_r7 + 0x70);
          *(undefined4 *)(unaff_r7 + 0x70) = 0;
          if (iVar5 == 0) {
            *(undefined4 *)(unaff_r7 + 0x74) = 0;
            iVar5 = 0;
          }
          else {
            FUN_0c688864(iVar5,*(int *)(unaff_r7 + 0x74) << 2);
            iVar5 = *(int *)(unaff_r7 + 0x70);
            *(undefined4 *)(unaff_r7 + 0x74) = 0;
          }
          uVar17 = 0;
LAB_0c8f6b42:
          iVar15 = unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar15;
          goto LAB_0c8f5206;
        }
      }
LAB_0c8f6d3a:
      if (0x3fffffff < unaff_r8) goto LAB_0c8f8458;
    }
    else {
      if (1 < uVar8) {
        uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
        if (unaff_r8 < uVar8) goto LAB_0c8f6d34;
        goto LAB_0c8f6d3a;
      }
      if (uVar8 <= unaff_r8) goto LAB_0c8f73fa;
      unaff_r8 = 1;
    }
    puVar4 = (undefined4 *)FUN_0c689664(unaff_r8 * 4);
    iVar5 = *(int *)(unaff_r7 + 0x70);
    *(undefined4 **)(unaff_r7 + 0x70) = puVar4;
    if (iVar5 == 0) {
      *(uint *)(unaff_r7 + 0x74) = unaff_r8;
    }
    else {
      FUN_0c688864(iVar5,*(int *)(unaff_r7 + 0x74) << 2);
      puVar4 = *(undefined4 **)(unaff_r7 + 0x70);
      *(uint *)(unaff_r7 + 0x74) = unaff_r8;
    }
    uVar17 = 0;
    *puVar4 = 0;
    if (unaff_r8 == 1) {
      piVar11 = *(int **)(unaff_r7 + 0x78);
      if (piVar11 == (int *)0x0) goto LAB_0c8f6af2;
      uVar8 = piVar11[1];
      goto LAB_0c8f8080;
    }
    iVar5 = 4;
    do {
      *(undefined4 *)(*(int *)(unaff_r7 + 0x70) + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while (unaff_r8 * 4 != iVar5);
    piVar11 = *(int **)(unaff_r7 + 0x78);
    if (piVar11 != (int *)0x0) {
      uVar17 = unaff_r8 - 1;
      uVar8 = piVar11[1];
      if ((uVar17 & unaff_r8) == 0) {
LAB_0c8f8080:
        *(int *)(*(int *)(unaff_r7 + 0x70) + (uVar8 & uVar17) * 4) = unaff_r7 + 0x78;
        uVar8 = uVar8 & uVar17;
        piVar14 = (int *)*piVar11;
        while (piVar12 = piVar14, piVar12 != (int *)0x0) {
          uVar16 = piVar12[1] & uVar17;
          if (uVar16 != uVar8) {
            if (*(int *)(*(int *)(unaff_r7 + 0x70) + uVar16 * 4) == 0) {
              *(int **)(*(int *)(unaff_r7 + 0x70) + uVar16 * 4) = piVar11;
            }
            else {
              *piVar11 = *piVar12;
              *piVar12 = **(undefined4 **)(*(int *)(unaff_r7 + 0x70) + uVar16 * 4);
              **(int **)(*(int *)(unaff_r7 + 0x70) + uVar16 * 4) = (int)piVar12;
              piVar12 = piVar11;
              uVar16 = uVar8;
            }
          }
          uVar8 = uVar16;
          piVar11 = piVar12;
          piVar14 = (int *)*piVar12;
        }
      }
      else {
        if (unaff_r8 <= uVar8) {
          uVar8 = uVar8 - unaff_r8 * (uVar8 / unaff_r8);
        }
        *(int *)(*(int *)(unaff_r7 + 0x70) + uVar8 * 4) = unaff_r7 + 0x78;
        for (piVar14 = (int *)*piVar11; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          uVar17 = piVar14[1];
          if (unaff_r8 <= uVar17) {
            uVar17 = uVar17 - unaff_r8 * (uVar17 / unaff_r8);
          }
          if (uVar17 != uVar8) {
            if (*(int *)(*(int *)(unaff_r7 + 0x70) + uVar17 * 4) == 0) {
              *(int **)(*(int *)(unaff_r7 + 0x70) + uVar17 * 4) = piVar11;
            }
            else {
              *piVar11 = *piVar14;
              *piVar14 = **(int **)(*(int *)(unaff_r7 + 0x70) + uVar17 * 4);
              **(undefined4 **)(*(int *)(unaff_r7 + 0x70) + uVar17 * 4) = piVar14;
              piVar14 = piVar11;
              uVar17 = uVar8;
            }
          }
          piVar11 = piVar14;
          uVar8 = uVar17;
        }
      }
    }
  } while( true );
LAB_0c8f63c2:
  unaff_r9 = *(int **)(unaff_r7 + 0xc);
  goto LAB_0c8f521a;
  while (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0) {
FUN_0c8f5254:
    if (*(uint *)(unaff_r7 + 4) == (uint)*(byte *)(piVar14 + 5)) {
      if (-1 < (int)((uint)*(byte *)(piVar14 + 2) << 0x1f)) {
        uVar17 = piVar14[3];
        uVar8 = piVar14[4];
        *puVar19 = piVar14[2];
        puVar19[1] = uVar17;
        puVar19[2] = uVar8;
        goto LAB_0c8f526c;
      }
      uVar17 = piVar14[3];
      iVar5 = piVar14[4];
      if (uVar17 < 0xb) {
        *(char *)puVar19 = (char)(uVar17 << 1);
        func_0x0ca00680((undefined1 *)((int)puVar19 + 1),iVar5,uVar17 + 1);
        goto LAB_0c8f526c;
      }
      if (0xffffffef < uVar17) {
LAB_0c8f8458:
        uVar24 = heapcheck();
        puVar19 = (uint *)uVar24;
        *puVar19 = 0x2cdb3f48;
        puVar19[1] = (uint)((ulonglong)uVar24 >> 0x20);
        puVar19[2] = 0;
        return puVar19;
      }
      uVar16 = uVar17 + 0x10 & 0xfffffff0;
      uVar8 = FUN_0c689664(uVar16);
      *puVar19 = uVar16 | 1;
      puVar19[1] = uVar17;
      piVar11 = *(int **)(unaff_r7 + 0x78);
      puVar19[2] = uVar8;
      func_0x0ca00680(uVar8,iVar5,uVar17 + 1);
      if (piVar11 == (int *)0x0) goto LAB_0c8f52a8;
      goto LAB_0c8f526c;
    }
  }
LAB_0c8f7992:
  uVar17 = *(uint *)(unaff_r7 + 0x30);
  uVar8 = *(uint *)(unaff_r7 + 0x34);
  *puVar19 = *(uint *)(unaff_r7 + 0x2c);
  puVar19[1] = uVar17;
  puVar19[2] = uVar8;
  if (piVar11 != (int *)0x0) {
LAB_0c8f526c:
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
LAB_0c8f52a8:
  iVar5 = *(int *)(unaff_r7 + 0x70);
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(unaff_r7 + 0x74) << 2);
  }
  return puVar19;
}


