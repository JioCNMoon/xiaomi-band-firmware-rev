// FUN_0c81caac @ 0xc81caac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint FUN_0c81caac(uint param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  int extraout_r1;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint *unaff_r10;
  int iVar10;
  uint unaff_r11;
  uint *in_r12;
  byte *pbVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  
code_r0x0c81caac:
  puVar6 = param_2;
  uVar9 = param_1;
  *in_r12 = **(uint **)(unaff_r6 + param_4 * 4);
  **(uint **)(*unaff_r5 + param_4 * 4) = (uint)in_r12;
LAB_0c81cac0:
  puVar4 = (uint *)*puVar6;
  param_1 = uVar9;
  param_2 = puVar6;
joined_r0x0c81cac8:
  puVar6 = puVar4;
  if (puVar6 != (uint *)0x0) goto LAB_0c81cacc;
LAB_0c81c3a6:
  uVar9 = unaff_r5[1];
LAB_0c81c3a8:
  uVar2 = *unaff_r5;
  if ((uVar9 - 1 & uVar9) == 0) {
    unaff_r4 = unaff_r4 & uVar9 - 1;
  }
  else if (uVar9 <= unaff_r4) {
    iVar10 = (unaff_r4 - uVar9 * (unaff_r4 / uVar9)) * 4;
    puVar6 = *(uint **)(uVar2 + iVar10);
    goto joined_r0x0c81c3c6;
  }
  iVar10 = unaff_r4 << 2;
LAB_0c81bcb4:
  puVar6 = *(uint **)(uVar2 + iVar10);
joined_r0x0c81c3c6:
  if (puVar6 == (uint *)0x0) {
    uVar7 = unaff_r5[2];
    unaff_r5[2] = (uint)unaff_r8;
    *unaff_r8 = uVar7;
    *(undefined4 *)(uVar2 + iVar10) = 0x2013cec8;
    if (*unaff_r8 != 0) {
      uVar7 = *(uint *)(*unaff_r8 + 4);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar7 = uVar7 & uVar9 - 1;
      }
      else if (uVar9 <= uVar7) {
        uVar7 = uVar7 - uVar9 * (uVar7 / uVar9);
      }
      *(uint **)(*unaff_r5 + uVar7 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *puVar6;
    *puVar6 = (uint)unaff_r8;
  }
  unaff_r10 = unaff_r10 + 2;
  uVar7 = *unaff_r10;
  unaff_r5[3] = unaff_r5[3] + 1;
joined_r0x0c81bcd4:
  if (uVar7 == 0) {
    return uVar2;
  }
  uVar9 = unaff_r10[1];
  if (uVar9 == 0) {
    uVar9 = unaff_r5[1];
    unaff_r4 = 0;
  }
  else {
    iVar10 = func_0x0c4c85b0(uVar9);
    unaff_r4 = 1;
    if (iVar10 != 0) {
      pbVar11 = (byte *)(uVar9 - 1);
      pbVar1 = pbVar11 + iVar10;
      do {
        pbVar11 = pbVar11 + 1;
        unaff_r4 = (uint)*pbVar11 + unaff_r4 * 0x107;
      } while (pbVar1 != pbVar11);
    }
    uVar9 = unaff_r5[1];
  }
  if (uVar9 == 0) {
    iVar10 = 0;
  }
  else {
    uVar15 = uVar9 - 1;
    if ((uVar9 & uVar15) == 0) {
      uVar2 = uVar15 & unaff_r4;
    }
    else {
      uVar2 = unaff_r4;
      if (uVar9 <= unaff_r4) {
        uVar2 = unaff_r4 - uVar9 * (unaff_r4 / uVar9);
      }
    }
    iVar10 = uVar2 << 2;
    piVar8 = *(int **)(*unaff_r5 + uVar2 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      if ((uVar9 & uVar15) == 0) {
        do {
          if (piVar8[1] == unaff_r4) {
            if (piVar8[2] == unaff_r4) goto code_r0x0c81beaa;
          }
          else if (uVar2 != (uVar15 & piVar8[1])) goto LAB_0c81bc68;
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) goto LAB_0c81bc68;
        } while( true );
      }
      do {
        uVar15 = piVar8[1];
        if (unaff_r4 == uVar15) {
          if (piVar8[2] == unaff_r4) goto code_r0x0c81bc4a;
        }
        else {
          if (uVar9 <= uVar15) {
            uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
          }
          if (uVar2 != uVar15) break;
        }
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c81bc68:
  *(uint *)(unaff_r7 + 4) = uVar9;
  unaff_r8 = (uint *)FUN_0c689664(0x10);
  uVar9 = *(uint *)(unaff_r7 + 4);
  if (unaff_r8 != (uint *)0xfffffff8) {
    unaff_r8[2] = unaff_r4;
  }
  if (unaff_r8 != (uint *)0xfffffff8) {
    unaff_r8[3] = uVar7;
  }
  fVar12 = (float)unaff_r5[4];
  fVar14 = (float)(unaff_r5[3] + 1);
  fVar13 = (float)uVar9 * fVar12;
  unaff_r8[1] = unaff_r4;
  *unaff_r8 = unaff_r9;
  if (fVar14 == fVar13 || fVar14 < fVar13 != (NAN(fVar14) || NAN(fVar13))) {
    if (uVar9 == 0) {
      uVar2 = 1;
      goto LAB_0c81c2c0;
    }
    uVar2 = *unaff_r5;
    goto LAB_0c81bcb4;
  }
  uVar2 = uVar9 * 2;
  if (uVar9 < 3) {
    uVar2 = uVar2 + 1;
  }
  else if ((uVar9 & uVar9 - 1) != 0) {
    uVar2 = uVar2 + 1;
  }
LAB_0c81c2c0:
  fVar12 = (float)FPRoundInt(fVar14 / fVar12,0x20,1,0);
  uVar7 = (uint)(0.0 < fVar12) * (int)fVar12;
  if (uVar7 < uVar2) {
    uVar7 = uVar2;
  }
  if (uVar7 == 1) {
    uVar9 = unaff_r5[1];
    if (uVar9 < 2) {
      puVar3 = (undefined4 *)FUN_0c689664(8);
      uVar9 = *unaff_r5;
      *unaff_r5 = (uint)puVar3;
      if (uVar9 != 0) {
        uVar7 = 2;
LAB_0c81c304:
        FUN_0c688864(uVar9,unaff_r5[1] << 2);
        puVar6 = (uint *)*unaff_r5;
LAB_0c81c30e:
        unaff_r5[1] = uVar7;
        *puVar6 = unaff_r9;
        if (uVar7 != 1) goto LAB_0c81c31a;
        param_2 = (uint *)unaff_r5[2];
        if (param_2 == (uint *)0x0) goto LAB_0c81c3a6;
        unaff_r11 = 0;
        param_1 = param_2[1];
        goto LAB_0c81ca84;
      }
      uVar7 = 2;
      *puVar3 = 0;
      unaff_r5[1] = 2;
LAB_0c81c31a:
      iVar10 = 4;
      do {
        *(uint *)(*unaff_r5 + iVar10) = unaff_r9;
        iVar10 = iVar10 + 4;
      } while (uVar7 * 4 - iVar10 != 0);
      param_2 = (uint *)unaff_r5[2];
      if (param_2 != (uint *)0x0) {
        unaff_r11 = uVar7 - 1;
        param_1 = param_2[1];
        if ((uVar7 & unaff_r11) == 0) goto LAB_0c81ca84;
        if (uVar7 <= param_1) {
          param_1 = param_1 - uVar7 * (param_1 / uVar7);
        }
        *(undefined4 *)(*unaff_r5 + param_1 * 4) = 0x2013cec8;
LAB_0c81c354:
        uVar9 = param_1;
        puVar6 = param_2;
        param_2 = (uint *)*puVar6;
        if (param_2 != (uint *)0x0) {
          while( true ) {
            param_1 = param_2[1];
            if (uVar7 <= param_1) {
              param_1 = param_1 - uVar7 * (param_1 / uVar7);
            }
            if (param_1 == uVar9) goto LAB_0c81c354;
            if (*(int *)(*unaff_r5 + param_1 * 4) == 0) break;
            *puVar6 = *param_2;
            *param_2 = **(uint **)(*unaff_r5 + param_1 * 4);
            **(uint **)(*unaff_r5 + param_1 * 4) = (uint)param_2;
            param_2 = (uint *)*puVar6;
            if (param_2 == (uint *)0x0) goto LAB_0c81c3a6;
          }
          *(uint **)(*unaff_r5 + param_1 * 4) = puVar6;
          goto LAB_0c81c354;
        }
      }
    }
    else {
      uVar7 = 2;
LAB_0c81c652:
      if (uVar9 <= uVar7) goto LAB_0c81c3a8;
      fVar12 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      uVar15 = (uint)(0.0 < fVar12) * (int)fVar12;
      uVar2 = uVar7;
      if ((uVar9 < 3) || ((uVar9 - 1 & uVar9) != 0)) {
        *(uint *)(unaff_r7 + 4) = uVar9;
        uVar15 = FUN_0c14b6ec();
        uVar9 = *(uint *)(unaff_r7 + 4);
        if (uVar7 < uVar15) {
LAB_0c81c75c:
          uVar2 = uVar15;
          if (uVar9 <= uVar15) goto LAB_0c81c3a6;
        }
        else {
LAB_0c81cc7e:
          if (uVar7 == 0) {
            uVar9 = *unaff_r5;
            *unaff_r5 = 0;
            if (uVar9 == 0) {
              unaff_r5[1] = 0;
              uVar2 = 0;
            }
            else {
              FUN_0c688864(uVar9,unaff_r5[1] << 2);
              uVar2 = *unaff_r5;
              unaff_r5[1] = 0;
            }
            uVar9 = 0;
            iVar10 = unaff_r4 << 2;
            goto LAB_0c81bcb4;
          }
        }
LAB_0c81c69c:
        if (0x3fffffff < uVar2) goto LAB_0c81cefe;
      }
      else {
        if (1 < uVar15) {
          uVar15 = 1 << (0x20U - LZCOUNT(uVar15 - 1) & 0xff);
          if (uVar7 < uVar15) goto LAB_0c81c75c;
          goto LAB_0c81c69c;
        }
        if (uVar15 <= uVar7) goto LAB_0c81cc7e;
        uVar2 = 1;
      }
      puVar3 = (undefined4 *)FUN_0c689664(uVar2 * 4);
      uVar9 = *unaff_r5;
      *unaff_r5 = (uint)puVar3;
      if (uVar9 == 0) {
        unaff_r5[1] = uVar2;
      }
      else {
        FUN_0c688864(uVar9,unaff_r5[1] << 2);
        puVar3 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = uVar2;
      }
      *puVar3 = 0;
      if (uVar2 == 1) {
        puVar6 = (uint *)unaff_r5[2];
        if (puVar6 == (uint *)0x0) goto LAB_0c81c3a6;
        uVar7 = 0;
        uVar9 = puVar6[1];
        goto LAB_0c81ce56;
      }
      iVar10 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar10) = 0;
        iVar10 = iVar10 + 4;
      } while (uVar2 * 4 != iVar10);
      puVar6 = (uint *)unaff_r5[2];
      if (puVar6 == (uint *)0x0) goto LAB_0c81c3a6;
      uVar7 = uVar2 - 1;
      uVar9 = puVar6[1];
      if ((uVar7 & uVar2) == 0) {
LAB_0c81ce56:
        *(undefined4 *)(*unaff_r5 + (uVar9 & uVar7) * 4) = 0x2013cec8;
        uVar9 = uVar9 & uVar7;
        puVar4 = (uint *)*puVar6;
        while (puVar5 = puVar4, puVar5 != (uint *)0x0) {
          uVar2 = puVar5[1] & uVar7;
          if (uVar2 != uVar9) {
            if (*(int *)(*unaff_r5 + uVar2 * 4) == 0) {
              *(uint **)(*unaff_r5 + uVar2 * 4) = puVar6;
            }
            else {
              *puVar6 = *puVar5;
              *puVar5 = **(uint **)(*unaff_r5 + uVar2 * 4);
              **(uint **)(*unaff_r5 + uVar2 * 4) = (uint)puVar5;
              uVar2 = uVar9;
              puVar5 = puVar6;
            }
          }
          uVar9 = uVar2;
          puVar6 = puVar5;
          puVar4 = (uint *)*puVar5;
        }
      }
      else {
        if (uVar2 <= uVar9) {
          uVar9 = uVar9 - uVar2 * (uVar9 / uVar2);
        }
        *(undefined4 *)(*unaff_r5 + uVar9 * 4) = 0x2013cec8;
LAB_0c81c706:
        uVar7 = uVar9;
        puVar4 = puVar6;
        puVar6 = (uint *)*puVar4;
        if (puVar6 != (uint *)0x0) {
          while( true ) {
            uVar9 = puVar6[1];
            if (uVar2 <= uVar9) {
              uVar9 = uVar9 - uVar2 * (uVar9 / uVar2);
            }
            if (uVar9 == uVar7) goto LAB_0c81c706;
            if (*(int *)(*unaff_r5 + uVar9 * 4) == 0) break;
            *puVar4 = *puVar6;
            *puVar6 = **(uint **)(*unaff_r5 + uVar9 * 4);
            **(uint **)(*unaff_r5 + uVar9 * 4) = (uint)puVar6;
            puVar6 = (uint *)*puVar4;
            if (puVar6 == (uint *)0x0) goto LAB_0c81c3a6;
          }
          *(uint **)(*unaff_r5 + uVar9 * 4) = puVar4;
          goto LAB_0c81c706;
        }
      }
    }
    goto LAB_0c81c3a6;
  }
  if ((uVar7 - 1 & uVar7) != 0) {
    uVar7 = FUN_0c14b6ec(uVar7);
  }
  uVar9 = unaff_r5[1];
  if (uVar7 <= uVar9) goto LAB_0c81c652;
  if (uVar7 < 0x40000000) {
    puVar6 = (uint *)FUN_0c689664(uVar7 << 2);
    uVar9 = *unaff_r5;
    *unaff_r5 = (uint)puVar6;
    if (uVar9 != 0) goto LAB_0c81c304;
    goto LAB_0c81c30e;
  }
LAB_0c81cefe:
  heapcheck();
  iVar10 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar10 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(*(int *)(uVar7 + 0xc) + 0xc),
                               **(undefined4 **)(*(int *)(uVar7 + 0xc) + 8)), iVar10 == 0)) {
    uVar9 = 1;
  }
  else {
    uVar9 = 1;
    pbVar11 = (byte *)0x12;
    do {
      pbVar11 = pbVar11 + 1;
      uVar9 = uVar9 * 0x107 + (uint)*pbVar11;
    } while ((byte *)(iVar10 + 0x12) != pbVar11);
  }
  if (uRam2013cf00 != 0) {
    uVar2 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar2) == 0) {
      uVar7 = uVar2 & uVar9;
    }
    else {
      uVar7 = uVar9;
      if (uRam2013cf00 <= uVar9) {
        uVar7 = uVar9 - uRam2013cf00 * (uVar9 / uRam2013cf00);
      }
    }
    piVar8 = *(int **)(iRam2013cefc + uVar7 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar2) == 0) {
        do {
          if (piVar8[1] == uVar9) {
            if (piVar8[2] == uVar9) {
LAB_0c81cfae:
              return piVar8[3];
            }
          }
          else if (uVar7 != (uVar2 & piVar8[1])) break;
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      else {
        uVar2 = piVar8[1];
        if (uVar9 == uVar2) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar2) {
            uVar2 = uVar2 - uRam2013cf00 * (uVar2 / uRam2013cf00);
          }
          if (uVar7 != uVar2) break;
          while( true ) {
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c81cf44;
            uVar2 = piVar8[1];
            if (uVar9 != uVar2) break;
LAB_0c81cfa4:
            if (piVar8[2] == uVar9) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return 0xb4;
code_r0x0c81beaa:
  unaff_r10 = unaff_r10 + 2;
  uVar7 = *unaff_r10;
  goto joined_r0x0c81bcd4;
code_r0x0c81bc4a:
  unaff_r10 = unaff_r10 + 2;
  uVar7 = *unaff_r10;
  goto joined_r0x0c81bcd4;
LAB_0c81ca84:
  param_1 = param_1 & unaff_r11;
  *(undefined4 *)(*unaff_r5 + param_1 * 4) = 0x2013cec8;
  puVar4 = (uint *)*param_2;
  goto joined_r0x0c81cac8;
LAB_0c81cacc:
  uVar9 = puVar6[1] & unaff_r11;
  if (uVar9 == param_1) goto LAB_0c81cac0;
  if (*(int *)(*unaff_r5 + uVar9 * 4) == 0) {
    *(uint **)(*unaff_r5 + uVar9 * 4) = param_2;
    goto LAB_0c81cac0;
  }
  *param_2 = *puVar6;
  unaff_r6 = *unaff_r5;
  param_4 = uVar9;
  in_r12 = puVar6;
  goto code_r0x0c81caac;
}


