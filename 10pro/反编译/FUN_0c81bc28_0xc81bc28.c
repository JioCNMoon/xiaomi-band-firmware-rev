// FUN_0c81bc28 @ 0xc81bc28  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint FUN_0c81bc28(uint param_1,int *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int extraout_r1;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar10;
  uint unaff_r9;
  uint *unaff_r10;
  uint unaff_r11;
  byte *pbVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  uint uVar16;
  
code_r0x0c81bc28:
  if (param_4 <= param_3) {
    param_3 = param_3 - param_4 * (param_3 / param_4);
  }
  if (param_1 != param_3) goto LAB_0c81bc68;
  do {
    param_2 = (int *)*param_2;
    if (param_2 == (int *)0x0) goto LAB_0c81bc68;
LAB_0c81bc3e:
    param_3 = param_2[1];
    if (unaff_r4 != param_3) goto code_r0x0c81bc28;
    if (param_2[2] == unaff_r4) {
      unaff_r10 = unaff_r10 + 2;
      unaff_r6 = *unaff_r10;
joined_r0x0c81bc50:
      if (unaff_r6 == 0) {
        return param_1;
      }
      uVar10 = unaff_r10[1];
      if (uVar10 == 0) {
        param_4 = unaff_r5[1];
        unaff_r4 = 0;
      }
      else {
        iVar9 = func_0x0c4c85b0(uVar10);
        unaff_r4 = 1;
        if (iVar9 != 0) {
          pbVar11 = (byte *)(uVar10 - 1);
          pbVar1 = pbVar11 + iVar9;
          do {
            pbVar11 = pbVar11 + 1;
            unaff_r4 = (uint)*pbVar11 + unaff_r4 * 0x107;
          } while (pbVar1 != pbVar11);
        }
        param_4 = unaff_r5[1];
      }
      unaff_r11 = param_4;
      if (param_4 == 0) goto LAB_0c81bc68;
      uVar10 = param_4 - 1;
      if ((param_4 & uVar10) == 0) {
        param_1 = uVar10 & unaff_r4;
      }
      else {
        param_1 = unaff_r4;
        if (param_4 <= unaff_r4) {
          param_1 = unaff_r4 - param_4 * (unaff_r4 / param_4);
        }
      }
      unaff_r11 = param_1 << 2;
      param_2 = *(int **)(*unaff_r5 + param_1 * 4);
      if ((param_2 == (int *)0x0) || (param_2 = (int *)*param_2, param_2 == (int *)0x0))
      goto LAB_0c81bc68;
      if ((param_4 & uVar10) == 0) break;
      goto LAB_0c81bc3e;
    }
  } while( true );
  do {
    if (param_2[1] == unaff_r4) {
      if (param_2[2] == unaff_r4) {
        unaff_r10 = unaff_r10 + 2;
        unaff_r6 = *unaff_r10;
        goto joined_r0x0c81bc50;
      }
    }
    else if (param_1 != (uVar10 & param_2[1])) break;
    param_2 = (int *)*param_2;
  } while (param_2 != (int *)0x0);
LAB_0c81bc68:
  *(uint *)(unaff_r7 + 4) = param_4;
  puVar2 = (uint *)FUN_0c689664(0x10);
  uVar10 = *(uint *)(unaff_r7 + 4);
  if (puVar2 != (uint *)0xfffffff8) {
    puVar2[2] = unaff_r4;
  }
  if (puVar2 != (uint *)0xfffffff8) {
    puVar2[3] = unaff_r6;
  }
  fVar12 = (float)unaff_r5[4];
  fVar14 = (float)(unaff_r5[3] + 1);
  fVar13 = (float)uVar10 * fVar12;
  puVar2[1] = unaff_r4;
  *puVar2 = unaff_r9;
  if (fVar14 == fVar13 || fVar14 < fVar13 != (NAN(fVar14) || NAN(fVar13))) {
    if (uVar10 == 0) {
      uVar8 = 1;
      goto LAB_0c81c2c0;
    }
    param_1 = *unaff_r5;
  }
  else {
    uVar8 = uVar10 * 2;
    if (uVar10 < 3) {
      uVar8 = uVar8 + 1;
    }
    else if ((uVar10 & uVar10 - 1) != 0) {
      uVar8 = uVar8 + 1;
    }
LAB_0c81c2c0:
    fVar12 = (float)FPRoundInt(fVar14 / fVar12,0x20,1,0);
    uVar15 = (uint)(0.0 < fVar12) * (int)fVar12;
    if (uVar15 < uVar8) {
      uVar15 = uVar8;
    }
    if (uVar15 == 1) {
      uVar10 = unaff_r5[1];
      if (1 < uVar10) {
        uVar15 = 2;
        goto LAB_0c81c652;
      }
      puVar3 = (undefined4 *)FUN_0c689664(8);
      uVar10 = *unaff_r5;
      *unaff_r5 = (uint)puVar3;
      if (uVar10 != 0) {
        uVar15 = 2;
LAB_0c81c304:
        FUN_0c688864(uVar10,unaff_r5[1] << 2);
        puVar7 = (uint *)*unaff_r5;
        goto LAB_0c81c30e;
      }
      uVar15 = 2;
      *puVar3 = 0;
      unaff_r5[1] = 2;
LAB_0c81c31a:
      iVar9 = 4;
      do {
        *(uint *)(*unaff_r5 + iVar9) = unaff_r9;
        iVar9 = iVar9 + 4;
      } while (uVar15 * 4 - iVar9 != 0);
      piVar4 = (int *)unaff_r5[2];
      if (piVar4 != (int *)0x0) {
        uVar8 = uVar15 - 1;
        uVar10 = piVar4[1];
        if ((uVar15 & uVar8) == 0) goto LAB_0c81ca84;
        if (uVar15 <= uVar10) {
          uVar10 = uVar10 - uVar15 * (uVar10 / uVar15);
        }
        *(undefined4 *)(*unaff_r5 + uVar10 * 4) = 0x2013cec8;
LAB_0c81c354:
        uVar8 = uVar10;
        piVar5 = piVar4;
        piVar4 = (int *)*piVar5;
        if (piVar4 != (int *)0x0) {
          while( true ) {
            uVar10 = piVar4[1];
            if (uVar15 <= uVar10) {
              uVar10 = uVar10 - uVar15 * (uVar10 / uVar15);
            }
            if (uVar10 == uVar8) goto LAB_0c81c354;
            if (*(int *)(*unaff_r5 + uVar10 * 4) == 0) break;
            *piVar5 = *piVar4;
            *piVar4 = **(int **)(*unaff_r5 + uVar10 * 4);
            **(undefined4 **)(*unaff_r5 + uVar10 * 4) = piVar4;
            piVar4 = (int *)*piVar5;
            if (piVar4 == (int *)0x0) goto LAB_0c81c3a6;
          }
          *(int **)(*unaff_r5 + uVar10 * 4) = piVar5;
          goto LAB_0c81c354;
        }
      }
LAB_0c81c3a6:
      uVar10 = unaff_r5[1];
    }
    else {
      if ((uVar15 - 1 & uVar15) != 0) {
        uVar15 = FUN_0c14b6ec(uVar15);
      }
      uVar10 = unaff_r5[1];
      if (uVar10 < uVar15) {
        if (0x3fffffff < uVar15) goto LAB_0c81cefe;
        puVar7 = (uint *)FUN_0c689664(uVar15 << 2);
        uVar10 = *unaff_r5;
        *unaff_r5 = (uint)puVar7;
        if (uVar10 != 0) goto LAB_0c81c304;
LAB_0c81c30e:
        unaff_r5[1] = uVar15;
        *puVar7 = unaff_r9;
        if (uVar15 != 1) goto LAB_0c81c31a;
        piVar4 = (int *)unaff_r5[2];
        if (piVar4 != (int *)0x0) {
          uVar8 = 0;
          uVar10 = piVar4[1];
LAB_0c81ca84:
          *(undefined4 *)(*unaff_r5 + (uVar10 & uVar8) * 4) = 0x2013cec8;
          uVar10 = uVar10 & uVar8;
          piVar5 = (int *)*piVar4;
          while (piVar6 = piVar5, piVar6 != (int *)0x0) {
            uVar15 = piVar6[1] & uVar8;
            if (uVar15 != uVar10) {
              if (*(int *)(*unaff_r5 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar15 * 4) = piVar4;
              }
              else {
                *piVar4 = *piVar6;
                *piVar6 = **(undefined4 **)(*unaff_r5 + uVar15 * 4);
                **(int **)(*unaff_r5 + uVar15 * 4) = (int)piVar6;
                uVar15 = uVar10;
                piVar6 = piVar4;
              }
            }
            uVar10 = uVar15;
            piVar4 = piVar6;
            piVar5 = (int *)*piVar6;
          }
        }
        goto LAB_0c81c3a6;
      }
LAB_0c81c652:
      if (uVar15 < uVar10) {
        fVar12 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
        uVar16 = (uint)(0.0 < fVar12) * (int)fVar12;
        uVar8 = uVar15;
        if ((uVar10 < 3) || ((uVar10 - 1 & uVar10) != 0)) {
          *(uint *)(unaff_r7 + 4) = uVar10;
          uVar16 = FUN_0c14b6ec();
          uVar10 = *(uint *)(unaff_r7 + 4);
          if (uVar15 < uVar16) {
LAB_0c81c75c:
            uVar8 = uVar16;
            if (uVar10 <= uVar16) goto LAB_0c81c3a6;
          }
          else {
LAB_0c81cc7e:
            if (uVar15 == 0) {
              uVar10 = *unaff_r5;
              *unaff_r5 = 0;
              if (uVar10 == 0) {
                unaff_r5[1] = 0;
                param_1 = 0;
              }
              else {
                FUN_0c688864(uVar10,unaff_r5[1] << 2);
                param_1 = *unaff_r5;
                unaff_r5[1] = 0;
              }
              uVar10 = 0;
              unaff_r11 = unaff_r4 << 2;
              goto LAB_0c81bcb4;
            }
          }
LAB_0c81c69c:
          if (0x3fffffff < uVar8) {
LAB_0c81cefe:
            heapcheck();
            iVar9 = extraout_r1;
            if ((extraout_r1 == 0) &&
               (iVar9 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(*(int *)(uVar15 + 0xc) + 0xc),
                                        **(undefined4 **)(*(int *)(uVar15 + 0xc) + 8)), iVar9 == 0))
            {
              uVar10 = 1;
            }
            else {
              uVar10 = 1;
              pbVar11 = (byte *)0x12;
              do {
                pbVar11 = pbVar11 + 1;
                uVar10 = uVar10 * 0x107 + (uint)*pbVar11;
              } while ((byte *)(iVar9 + 0x12) != pbVar11);
            }
            if (uRam2013cf00 != 0) {
              uVar8 = uRam2013cf00 - 1;
              if ((uRam2013cf00 & uVar8) == 0) {
                uVar15 = uVar8 & uVar10;
              }
              else {
                uVar15 = uVar10;
                if (uRam2013cf00 <= uVar10) {
                  uVar15 = uVar10 - uRam2013cf00 * (uVar10 / uRam2013cf00);
                }
              }
              piVar4 = *(int **)(iRam2013cefc + uVar15 * 4);
              if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
                if ((uRam2013cf00 & uVar8) == 0) {
                  do {
                    if (piVar4[1] == uVar10) {
                      if (piVar4[2] == uVar10) {
LAB_0c81cfae:
                        return piVar4[3];
                      }
                    }
                    else if (uVar15 != (uVar8 & piVar4[1])) break;
                    piVar4 = (int *)*piVar4;
                  } while (piVar4 != (int *)0x0);
                }
                else {
                  uVar8 = piVar4[1];
                  if (uVar10 == uVar8) goto LAB_0c81cfa4;
                  while( true ) {
                    if (uRam2013cf00 <= uVar8) {
                      uVar8 = uVar8 - uRam2013cf00 * (uVar8 / uRam2013cf00);
                    }
                    if (uVar15 != uVar8) break;
                    while( true ) {
                      piVar4 = (int *)*piVar4;
                      if (piVar4 == (int *)0x0) goto LAB_0c81cf44;
                      uVar8 = piVar4[1];
                      if (uVar10 != uVar8) break;
LAB_0c81cfa4:
                      if (piVar4[2] == uVar10) goto LAB_0c81cfae;
                    }
                  }
                }
              }
            }
LAB_0c81cf44:
            FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
            return 0xb4;
          }
        }
        else {
          if (1 < uVar16) {
            uVar16 = 1 << (0x20U - LZCOUNT(uVar16 - 1) & 0xff);
            if (uVar15 < uVar16) goto LAB_0c81c75c;
            goto LAB_0c81c69c;
          }
          if (uVar16 <= uVar15) goto LAB_0c81cc7e;
          uVar8 = 1;
        }
        puVar3 = (undefined4 *)FUN_0c689664(uVar8 * 4);
        uVar10 = *unaff_r5;
        *unaff_r5 = (uint)puVar3;
        if (uVar10 == 0) {
          unaff_r5[1] = uVar8;
        }
        else {
          FUN_0c688864(uVar10,unaff_r5[1] << 2);
          puVar3 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = uVar8;
        }
        *puVar3 = 0;
        if (uVar8 == 1) {
          piVar4 = (int *)unaff_r5[2];
          if (piVar4 != (int *)0x0) {
            uVar15 = 0;
            uVar10 = piVar4[1];
LAB_0c81ce56:
            *(undefined4 *)(*unaff_r5 + (uVar10 & uVar15) * 4) = 0x2013cec8;
            uVar10 = uVar10 & uVar15;
            piVar5 = (int *)*piVar4;
            while (piVar6 = piVar5, piVar6 != (int *)0x0) {
              uVar8 = piVar6[1] & uVar15;
              if (uVar8 != uVar10) {
                if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar8 * 4) = piVar4;
                }
                else {
                  *piVar4 = *piVar6;
                  *piVar6 = **(undefined4 **)(*unaff_r5 + uVar8 * 4);
                  **(int **)(*unaff_r5 + uVar8 * 4) = (int)piVar6;
                  uVar8 = uVar10;
                  piVar6 = piVar4;
                }
              }
              uVar10 = uVar8;
              piVar4 = piVar6;
              piVar5 = (int *)*piVar6;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while (uVar8 * 4 != iVar9);
          piVar4 = (int *)unaff_r5[2];
          if (piVar4 != (int *)0x0) {
            uVar15 = uVar8 - 1;
            uVar10 = piVar4[1];
            if ((uVar15 & uVar8) == 0) goto LAB_0c81ce56;
            if (uVar8 <= uVar10) {
              uVar10 = uVar10 - uVar8 * (uVar10 / uVar8);
            }
            *(undefined4 *)(*unaff_r5 + uVar10 * 4) = 0x2013cec8;
LAB_0c81c706:
            uVar15 = uVar10;
            piVar5 = piVar4;
            piVar4 = (int *)*piVar5;
            if (piVar4 != (int *)0x0) {
              while( true ) {
                uVar10 = piVar4[1];
                if (uVar8 <= uVar10) {
                  uVar10 = uVar10 - uVar8 * (uVar10 / uVar8);
                }
                if (uVar10 == uVar15) goto LAB_0c81c706;
                if (*(int *)(*unaff_r5 + uVar10 * 4) == 0) break;
                *piVar5 = *piVar4;
                *piVar4 = **(int **)(*unaff_r5 + uVar10 * 4);
                **(undefined4 **)(*unaff_r5 + uVar10 * 4) = piVar4;
                piVar4 = (int *)*piVar5;
                if (piVar4 == (int *)0x0) goto LAB_0c81c3a6;
              }
              *(int **)(*unaff_r5 + uVar10 * 4) = piVar5;
              goto LAB_0c81c706;
            }
          }
        }
        goto LAB_0c81c3a6;
      }
    }
    param_1 = *unaff_r5;
    if ((uVar10 - 1 & uVar10) == 0) {
      unaff_r4 = unaff_r4 & uVar10 - 1;
    }
    else if (uVar10 <= unaff_r4) {
      unaff_r11 = (unaff_r4 - uVar10 * (unaff_r4 / uVar10)) * 4;
      puVar7 = *(uint **)(param_1 + unaff_r11);
      goto joined_r0x0c81c3c6;
    }
    unaff_r11 = unaff_r4 << 2;
  }
LAB_0c81bcb4:
  puVar7 = *(uint **)(param_1 + unaff_r11);
joined_r0x0c81c3c6:
  if (puVar7 == (uint *)0x0) {
    uVar8 = unaff_r5[2];
    unaff_r5[2] = (uint)puVar2;
    *puVar2 = uVar8;
    *(undefined4 *)(param_1 + unaff_r11) = 0x2013cec8;
    if (*puVar2 != 0) {
      uVar8 = *(uint *)(*puVar2 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar8 = uVar8 & uVar10 - 1;
      }
      else if (uVar10 <= uVar8) {
        uVar8 = uVar8 - uVar10 * (uVar8 / uVar10);
      }
      *(uint **)(*unaff_r5 + uVar8 * 4) = puVar2;
    }
  }
  else {
    *puVar2 = *puVar7;
    *puVar7 = (uint)puVar2;
  }
  unaff_r10 = unaff_r10 + 2;
  unaff_r6 = *unaff_r10;
  unaff_r5[3] = unaff_r5[3] + 1;
  goto joined_r0x0c81bc50;
}


