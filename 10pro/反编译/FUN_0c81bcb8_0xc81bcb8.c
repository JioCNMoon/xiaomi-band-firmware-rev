// FUN_0c81bcb8 @ 0xc81bcb8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint FUN_0c81bcb8(uint param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  byte *pbVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  int extraout_r1;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint *unaff_r5;
  uint uVar9;
  int unaff_r7;
  uint uVar10;
  uint *unaff_r8;
  uint unaff_r9;
  uint *unaff_r10;
  int unaff_r11;
  uint uVar11;
  byte *pbVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
joined_r0x0c81bcba:
  do {
    if (param_3 == (uint *)0x0) {
      uVar9 = unaff_r5[2];
      unaff_r5[2] = (uint)unaff_r8;
      *unaff_r8 = uVar9;
      *(undefined4 *)(param_1 + unaff_r11) = 0x2013cec8;
      if (*unaff_r8 != 0) {
        uVar9 = *(uint *)(*unaff_r8 + 4);
        if ((param_4 & param_4 - 1) == 0) {
          uVar9 = uVar9 & param_4 - 1;
        }
        else if (param_4 <= uVar9) {
          uVar9 = uVar9 - param_4 * (uVar9 / param_4);
        }
        *(uint **)(*unaff_r5 + uVar9 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *param_3;
      *param_3 = (uint)unaff_r8;
    }
    unaff_r10 = unaff_r10 + 2;
    uVar9 = *unaff_r10;
    unaff_r5[3] = unaff_r5[3] + 1;
joined_r0x0c81bcd4:
    if (uVar9 == 0) {
      return param_1;
    }
    uVar10 = unaff_r10[1];
    if (uVar10 == 0) {
      uVar10 = unaff_r5[1];
      uVar8 = 0;
    }
    else {
      iVar7 = func_0x0c4c85b0(uVar10);
      uVar8 = 1;
      if (iVar7 != 0) {
        pbVar12 = (byte *)(uVar10 - 1);
        pbVar1 = pbVar12 + iVar7;
        do {
          pbVar12 = pbVar12 + 1;
          uVar8 = (uint)*pbVar12 + uVar8 * 0x107;
        } while (pbVar1 != pbVar12);
      }
      uVar10 = unaff_r5[1];
    }
    if (uVar10 == 0) {
      unaff_r11 = 0;
    }
    else {
      uVar11 = uVar10 - 1;
      if ((uVar10 & uVar11) == 0) {
        param_1 = uVar11 & uVar8;
      }
      else {
        param_1 = uVar8;
        if (uVar10 <= uVar8) {
          param_1 = uVar8 - uVar10 * (uVar8 / uVar10);
        }
      }
      unaff_r11 = param_1 << 2;
      piVar6 = *(int **)(*unaff_r5 + param_1 * 4);
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        if ((uVar10 & uVar11) == 0) {
          do {
            if (piVar6[1] == uVar8) {
              if (piVar6[2] == uVar8) goto code_r0x0c81beaa;
            }
            else if (param_1 != (uVar11 & piVar6[1])) goto LAB_0c81bc68;
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_0c81bc68;
          } while( true );
        }
        do {
          uVar11 = piVar6[1];
          if (uVar8 == uVar11) {
            if (piVar6[2] == uVar8) goto code_r0x0c81bc4a;
          }
          else {
            if (uVar10 <= uVar11) {
              uVar11 = uVar11 - uVar10 * (uVar11 / uVar10);
            }
            if (param_1 != uVar11) break;
          }
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c81bc68:
    *(uint *)(unaff_r7 + 4) = uVar10;
    unaff_r8 = (uint *)FUN_0c689664(0x10);
    param_4 = *(uint *)(unaff_r7 + 4);
    if (unaff_r8 != (uint *)0xfffffff8) {
      unaff_r8[2] = uVar8;
    }
    if (unaff_r8 != (uint *)0xfffffff8) {
      unaff_r8[3] = uVar9;
    }
    fVar13 = (float)unaff_r5[4];
    fVar15 = (float)(unaff_r5[3] + 1);
    fVar14 = (float)param_4 * fVar13;
    unaff_r8[1] = uVar8;
    *unaff_r8 = unaff_r9;
    if (fVar15 == fVar14 || fVar15 < fVar14 != (NAN(fVar15) || NAN(fVar14))) {
      if (param_4 == 0) {
        uVar9 = 1;
        goto LAB_0c81c2c0;
      }
      param_1 = *unaff_r5;
LAB_0c81bcb4:
      param_3 = *(uint **)(param_1 + unaff_r11);
      goto joined_r0x0c81bcba;
    }
    uVar9 = param_4 * 2;
    if (param_4 < 3) {
      uVar9 = uVar9 + 1;
    }
    else if ((param_4 & param_4 - 1) != 0) {
      uVar9 = uVar9 + 1;
    }
LAB_0c81c2c0:
    fVar13 = (float)FPRoundInt(fVar15 / fVar13,0x20,1,0);
    uVar10 = (uint)(0.0 < fVar13) * (int)fVar13;
    if (uVar10 < uVar9) {
      uVar10 = uVar9;
    }
    if (uVar10 == 1) {
      param_4 = unaff_r5[1];
      if (1 < param_4) {
        uVar10 = 2;
        goto LAB_0c81c652;
      }
      puVar3 = (undefined4 *)FUN_0c689664(8);
      uVar9 = *unaff_r5;
      *unaff_r5 = (uint)puVar3;
      if (uVar9 != 0) {
        uVar10 = 2;
LAB_0c81c304:
        FUN_0c688864(uVar9,unaff_r5[1] << 2);
        puVar2 = (uint *)*unaff_r5;
        goto LAB_0c81c30e;
      }
      uVar10 = 2;
      *puVar3 = 0;
      unaff_r5[1] = 2;
LAB_0c81c31a:
      iVar7 = 4;
      do {
        *(uint *)(*unaff_r5 + iVar7) = unaff_r9;
        iVar7 = iVar7 + 4;
      } while (uVar10 * 4 - iVar7 != 0);
      puVar2 = (uint *)unaff_r5[2];
      if (puVar2 == (uint *)0x0) goto LAB_0c81c3a6;
      uVar11 = uVar10 - 1;
      uVar9 = puVar2[1];
      if ((uVar10 & uVar11) == 0) {
LAB_0c81ca84:
        *(undefined4 *)(*unaff_r5 + (uVar9 & uVar11) * 4) = 0x2013cec8;
        uVar9 = uVar9 & uVar11;
        puVar4 = (uint *)*puVar2;
        while (puVar5 = puVar4, puVar5 != (uint *)0x0) {
          uVar10 = puVar5[1] & uVar11;
          if (uVar10 != uVar9) {
            if (*(int *)(*unaff_r5 + uVar10 * 4) == 0) {
              *(uint **)(*unaff_r5 + uVar10 * 4) = puVar2;
            }
            else {
              *puVar2 = *puVar5;
              *puVar5 = **(uint **)(*unaff_r5 + uVar10 * 4);
              **(uint **)(*unaff_r5 + uVar10 * 4) = (uint)puVar5;
              uVar10 = uVar9;
              puVar5 = puVar2;
            }
          }
          uVar9 = uVar10;
          puVar2 = puVar5;
          puVar4 = (uint *)*puVar5;
        }
      }
      else {
        if (uVar10 <= uVar9) {
          uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
        }
        *(undefined4 *)(*unaff_r5 + uVar9 * 4) = 0x2013cec8;
LAB_0c81c354:
        uVar11 = uVar9;
        puVar4 = puVar2;
        puVar2 = (uint *)*puVar4;
        if (puVar2 != (uint *)0x0) {
          while( true ) {
            uVar9 = puVar2[1];
            if (uVar10 <= uVar9) {
              uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
            }
            if (uVar9 == uVar11) goto LAB_0c81c354;
            if (*(int *)(*unaff_r5 + uVar9 * 4) == 0) break;
            *puVar4 = *puVar2;
            *puVar2 = **(uint **)(*unaff_r5 + uVar9 * 4);
            **(uint **)(*unaff_r5 + uVar9 * 4) = (uint)puVar2;
            puVar2 = (uint *)*puVar4;
            if (puVar2 == (uint *)0x0) goto LAB_0c81c3a6;
          }
          *(uint **)(*unaff_r5 + uVar9 * 4) = puVar4;
          goto LAB_0c81c354;
        }
      }
LAB_0c81c3a6:
      param_4 = unaff_r5[1];
    }
    else {
      if ((uVar10 - 1 & uVar10) != 0) {
        uVar10 = FUN_0c14b6ec(uVar10);
      }
      param_4 = unaff_r5[1];
      if (param_4 < uVar10) {
        if (uVar10 < 0x40000000) {
          puVar2 = (uint *)FUN_0c689664(uVar10 << 2);
          uVar9 = *unaff_r5;
          *unaff_r5 = (uint)puVar2;
          if (uVar9 != 0) goto LAB_0c81c304;
LAB_0c81c30e:
          unaff_r5[1] = uVar10;
          *puVar2 = unaff_r9;
          if (uVar10 != 1) goto LAB_0c81c31a;
          puVar2 = (uint *)unaff_r5[2];
          if (puVar2 != (uint *)0x0) {
            uVar11 = 0;
            uVar9 = puVar2[1];
            goto LAB_0c81ca84;
          }
          goto LAB_0c81c3a6;
        }
LAB_0c81cefe:
        heapcheck();
        iVar7 = extraout_r1;
        if ((extraout_r1 == 0) &&
           (iVar7 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(*(int *)(uVar10 + 0xc) + 0xc),
                                    **(undefined4 **)(*(int *)(uVar10 + 0xc) + 8)), iVar7 == 0)) {
          uVar9 = 1;
        }
        else {
          uVar9 = 1;
          pbVar12 = (byte *)0x12;
          do {
            pbVar12 = pbVar12 + 1;
            uVar9 = uVar9 * 0x107 + (uint)*pbVar12;
          } while ((byte *)(iVar7 + 0x12) != pbVar12);
        }
        if (uRam2013cf00 != 0) {
          uVar10 = uRam2013cf00 - 1;
          if ((uRam2013cf00 & uVar10) == 0) {
            uVar8 = uVar10 & uVar9;
          }
          else {
            uVar8 = uVar9;
            if (uRam2013cf00 <= uVar9) {
              uVar8 = uVar9 - uRam2013cf00 * (uVar9 / uRam2013cf00);
            }
          }
          piVar6 = *(int **)(iRam2013cefc + uVar8 * 4);
          if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
            if ((uRam2013cf00 & uVar10) == 0) {
              do {
                if (piVar6[1] == uVar9) {
                  if (piVar6[2] == uVar9) {
LAB_0c81cfae:
                    return piVar6[3];
                  }
                }
                else if (uVar8 != (uVar10 & piVar6[1])) break;
                piVar6 = (int *)*piVar6;
              } while (piVar6 != (int *)0x0);
            }
            else {
              uVar10 = piVar6[1];
              if (uVar9 == uVar10) goto LAB_0c81cfa4;
              while( true ) {
                if (uRam2013cf00 <= uVar10) {
                  uVar10 = uVar10 - uRam2013cf00 * (uVar10 / uRam2013cf00);
                }
                if (uVar8 != uVar10) break;
                while( true ) {
                  piVar6 = (int *)*piVar6;
                  if (piVar6 == (int *)0x0) goto LAB_0c81cf44;
                  uVar10 = piVar6[1];
                  if (uVar9 != uVar10) break;
LAB_0c81cfa4:
                  if (piVar6[2] == uVar9) goto LAB_0c81cfae;
                }
              }
            }
          }
        }
LAB_0c81cf44:
        FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
        return 0xb4;
      }
LAB_0c81c652:
      if (uVar10 < param_4) {
        fVar13 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
        uVar11 = (uint)(0.0 < fVar13) * (int)fVar13;
        uVar9 = uVar10;
        if ((param_4 < 3) || ((param_4 - 1 & param_4) != 0)) {
          *(uint *)(unaff_r7 + 4) = param_4;
          uVar11 = FUN_0c14b6ec();
          param_4 = *(uint *)(unaff_r7 + 4);
          if (uVar10 < uVar11) {
LAB_0c81c75c:
            uVar9 = uVar11;
            if (param_4 <= uVar11) goto LAB_0c81c3a6;
          }
          else {
LAB_0c81cc7e:
            if (uVar10 == 0) {
              uVar9 = *unaff_r5;
              *unaff_r5 = 0;
              if (uVar9 == 0) {
                unaff_r5[1] = 0;
                param_1 = 0;
              }
              else {
                FUN_0c688864(uVar9,unaff_r5[1] << 2);
                param_1 = *unaff_r5;
                unaff_r5[1] = 0;
              }
              param_4 = 0;
              unaff_r11 = uVar8 << 2;
              goto LAB_0c81bcb4;
            }
          }
LAB_0c81c69c:
          if (0x3fffffff < uVar9) goto LAB_0c81cefe;
        }
        else {
          if (1 < uVar11) {
            uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
            if (uVar10 < uVar11) goto LAB_0c81c75c;
            goto LAB_0c81c69c;
          }
          if (uVar11 <= uVar10) goto LAB_0c81cc7e;
          uVar9 = 1;
        }
        puVar3 = (undefined4 *)FUN_0c689664(uVar9 * 4);
        uVar10 = *unaff_r5;
        *unaff_r5 = (uint)puVar3;
        if (uVar10 == 0) {
          unaff_r5[1] = uVar9;
        }
        else {
          FUN_0c688864(uVar10,unaff_r5[1] << 2);
          puVar3 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = uVar9;
        }
        *puVar3 = 0;
        if (uVar9 == 1) {
          puVar2 = (uint *)unaff_r5[2];
          if (puVar2 != (uint *)0x0) {
            uVar11 = 0;
            uVar10 = puVar2[1];
LAB_0c81ce56:
            *(undefined4 *)(*unaff_r5 + (uVar10 & uVar11) * 4) = 0x2013cec8;
            uVar9 = uVar10 & uVar11;
            puVar4 = (uint *)*puVar2;
            while (puVar5 = puVar4, puVar5 != (uint *)0x0) {
              uVar10 = puVar5[1] & uVar11;
              if (uVar10 != uVar9) {
                if (*(int *)(*unaff_r5 + uVar10 * 4) == 0) {
                  *(uint **)(*unaff_r5 + uVar10 * 4) = puVar2;
                }
                else {
                  *puVar2 = *puVar5;
                  *puVar5 = **(uint **)(*unaff_r5 + uVar10 * 4);
                  **(uint **)(*unaff_r5 + uVar10 * 4) = (uint)puVar5;
                  uVar10 = uVar9;
                  puVar5 = puVar2;
                }
              }
              uVar9 = uVar10;
              puVar2 = puVar5;
              puVar4 = (uint *)*puVar5;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while (uVar9 * 4 != iVar7);
          puVar2 = (uint *)unaff_r5[2];
          if (puVar2 != (uint *)0x0) {
            uVar11 = uVar9 - 1;
            uVar10 = puVar2[1];
            if ((uVar11 & uVar9) == 0) goto LAB_0c81ce56;
            if (uVar9 <= uVar10) {
              uVar10 = uVar10 - uVar9 * (uVar10 / uVar9);
            }
            *(undefined4 *)(*unaff_r5 + uVar10 * 4) = 0x2013cec8;
LAB_0c81c706:
            uVar11 = uVar10;
            puVar4 = puVar2;
            puVar2 = (uint *)*puVar4;
            if (puVar2 != (uint *)0x0) {
              while( true ) {
                uVar10 = puVar2[1];
                if (uVar9 <= uVar10) {
                  uVar10 = uVar10 - uVar9 * (uVar10 / uVar9);
                }
                if (uVar10 == uVar11) goto LAB_0c81c706;
                if (*(int *)(*unaff_r5 + uVar10 * 4) == 0) break;
                *puVar4 = *puVar2;
                *puVar2 = **(uint **)(*unaff_r5 + uVar10 * 4);
                **(uint **)(*unaff_r5 + uVar10 * 4) = (uint)puVar2;
                puVar2 = (uint *)*puVar4;
                if (puVar2 == (uint *)0x0) goto LAB_0c81c3a6;
              }
              *(uint **)(*unaff_r5 + uVar10 * 4) = puVar4;
              goto LAB_0c81c706;
            }
          }
        }
        goto LAB_0c81c3a6;
      }
    }
    param_1 = *unaff_r5;
    if ((param_4 - 1 & param_4) == 0) {
      uVar8 = uVar8 & param_4 - 1;
LAB_0c81c3fa:
      unaff_r11 = uVar8 << 2;
      goto LAB_0c81bcb4;
    }
    if (uVar8 < param_4) goto LAB_0c81c3fa;
    unaff_r11 = (uVar8 - param_4 * (uVar8 / param_4)) * 4;
    param_3 = *(uint **)(param_1 + unaff_r11);
  } while( true );
code_r0x0c81beaa:
  unaff_r10 = unaff_r10 + 2;
  uVar9 = *unaff_r10;
  goto joined_r0x0c81bcd4;
code_r0x0c81bc4a:
  unaff_r10 = unaff_r10 + 2;
  uVar9 = *unaff_r10;
  goto joined_r0x0c81bcd4;
}


