// FUN_0c81c914 @ 0xc81c914  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint FUN_0c81c914(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  int extraout_r1;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  uint unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint *unaff_r10;
  uint uVar10;
  uint uVar11;
  float in_s13;
  float fVar12;
  uint uVar13;
  float in_s15;
  
code_r0x0c81c914:
  if ((param_4 & param_3) != 0) {
    unaff_r6 = unaff_r6 + 1;
  }
LAB_0c81c2c0:
  fVar12 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  uVar13 = (uint)(0.0 < fVar12) * (int)fVar12;
  if (uVar13 < unaff_r6) {
    uVar13 = unaff_r6;
  }
  if (uVar13 == 1) {
    param_4 = unaff_r5[1];
    if (1 < param_4) {
      uVar13 = 2;
      goto LAB_0c81c652;
    }
    puVar4 = (undefined4 *)FUN_0c689664(8);
    uVar3 = *unaff_r5;
    *unaff_r5 = (uint)puVar4;
    if (uVar3 != 0) {
      uVar13 = 2;
LAB_0c81c304:
      FUN_0c688864(uVar3,unaff_r5[1] << 2);
      puVar2 = (uint *)*unaff_r5;
      goto LAB_0c81c30e;
    }
    uVar13 = 2;
    *puVar4 = 0;
    unaff_r5[1] = 2;
LAB_0c81c31a:
    iVar9 = 4;
    do {
      *(uint *)(*unaff_r5 + iVar9) = unaff_r9;
      iVar9 = iVar9 + 4;
    } while (uVar13 * 4 - iVar9 != 0);
    puVar2 = (uint *)unaff_r5[2];
    if (puVar2 != (uint *)0x0) {
      uVar10 = uVar13 - 1;
      uVar3 = puVar2[1];
      if ((uVar13 & uVar10) == 0) {
LAB_0c81ca84:
        *(undefined4 *)(*unaff_r5 + (uVar3 & uVar10) * 4) = 0x2013cec8;
        uVar13 = uVar3 & uVar10;
        puVar5 = (uint *)*puVar2;
        while (puVar6 = puVar5, puVar6 != (uint *)0x0) {
          uVar3 = puVar6[1] & uVar10;
          if (uVar3 != uVar13) {
            if (*(int *)(*unaff_r5 + uVar3 * 4) == 0) {
              *(uint **)(*unaff_r5 + uVar3 * 4) = puVar2;
            }
            else {
              *puVar2 = *puVar6;
              *puVar6 = **(uint **)(*unaff_r5 + uVar3 * 4);
              **(uint **)(*unaff_r5 + uVar3 * 4) = (uint)puVar6;
              uVar3 = uVar13;
              puVar6 = puVar2;
            }
          }
          uVar13 = uVar3;
          puVar2 = puVar6;
          puVar5 = (uint *)*puVar6;
        }
      }
      else {
        if (uVar13 <= uVar3) {
          uVar3 = uVar3 - uVar13 * (uVar3 / uVar13);
        }
        *(undefined4 *)(*unaff_r5 + uVar3 * 4) = 0x2013cec8;
LAB_0c81c354:
        uVar10 = uVar3;
        puVar5 = puVar2;
        puVar2 = (uint *)*puVar5;
        if (puVar2 != (uint *)0x0) {
          while( true ) {
            uVar3 = puVar2[1];
            if (uVar13 <= uVar3) {
              uVar3 = uVar3 - uVar13 * (uVar3 / uVar13);
            }
            if (uVar3 == uVar10) goto LAB_0c81c354;
            if (*(int *)(*unaff_r5 + uVar3 * 4) == 0) break;
            *puVar5 = *puVar2;
            *puVar2 = **(uint **)(*unaff_r5 + uVar3 * 4);
            **(uint **)(*unaff_r5 + uVar3 * 4) = (uint)puVar2;
            puVar2 = (uint *)*puVar5;
            if (puVar2 == (uint *)0x0) goto LAB_0c81c3a6;
          }
          *(uint **)(*unaff_r5 + uVar3 * 4) = puVar5;
          goto LAB_0c81c354;
        }
      }
    }
    goto LAB_0c81c3a6;
  }
  if ((uVar13 - 1 & uVar13) != 0) {
    uVar13 = FUN_0c14b6ec(uVar13);
  }
  param_4 = unaff_r5[1];
  if (uVar13 <= param_4) {
LAB_0c81c652:
    if (uVar13 < param_4) {
      fVar12 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      uVar10 = (uint)(0.0 < fVar12) * (int)fVar12;
      uVar3 = uVar13;
      if ((param_4 < 3) || ((param_4 - 1 & param_4) != 0)) {
        *(uint *)(unaff_r7 + 4) = param_4;
        uVar10 = FUN_0c14b6ec();
        param_4 = *(uint *)(unaff_r7 + 4);
        if (uVar13 < uVar10) {
LAB_0c81c75c:
          uVar3 = uVar10;
          if (param_4 <= uVar10) goto LAB_0c81c3a6;
        }
        else {
LAB_0c81cc7e:
          if (uVar13 == 0) {
            uVar13 = *unaff_r5;
            *unaff_r5 = 0;
            if (uVar13 == 0) {
              unaff_r5[1] = 0;
              uVar13 = 0;
            }
            else {
              FUN_0c688864(uVar13,unaff_r5[1] << 2);
              uVar13 = *unaff_r5;
              unaff_r5[1] = 0;
            }
            param_4 = 0;
            iVar9 = unaff_r4 << 2;
            goto LAB_0c81bcb4;
          }
        }
LAB_0c81c69c:
        if (0x3fffffff < uVar3) goto LAB_0c81cefe;
      }
      else {
        if (1 < uVar10) {
          uVar10 = 1 << (0x20U - LZCOUNT(uVar10 - 1) & 0xff);
          if (uVar13 < uVar10) goto LAB_0c81c75c;
          goto LAB_0c81c69c;
        }
        if (uVar10 <= uVar13) goto LAB_0c81cc7e;
        uVar3 = 1;
      }
      puVar4 = (undefined4 *)FUN_0c689664(uVar3 * 4);
      uVar13 = *unaff_r5;
      *unaff_r5 = (uint)puVar4;
      if (uVar13 == 0) {
        unaff_r5[1] = uVar3;
      }
      else {
        FUN_0c688864(uVar13,unaff_r5[1] << 2);
        puVar4 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = uVar3;
      }
      *puVar4 = 0;
      if (uVar3 == 1) {
        puVar2 = (uint *)unaff_r5[2];
        if (puVar2 != (uint *)0x0) {
          uVar10 = 0;
          uVar13 = puVar2[1];
LAB_0c81ce56:
          *(undefined4 *)(*unaff_r5 + (uVar13 & uVar10) * 4) = 0x2013cec8;
          uVar13 = uVar13 & uVar10;
          puVar5 = (uint *)*puVar2;
          while (puVar6 = puVar5, puVar6 != (uint *)0x0) {
            uVar3 = puVar6[1] & uVar10;
            if (uVar3 != uVar13) {
              if (*(int *)(*unaff_r5 + uVar3 * 4) == 0) {
                *(uint **)(*unaff_r5 + uVar3 * 4) = puVar2;
              }
              else {
                *puVar2 = *puVar6;
                *puVar6 = **(uint **)(*unaff_r5 + uVar3 * 4);
                **(uint **)(*unaff_r5 + uVar3 * 4) = (uint)puVar6;
                uVar3 = uVar13;
                puVar6 = puVar2;
              }
            }
            uVar13 = uVar3;
            puVar2 = puVar6;
            puVar5 = (uint *)*puVar6;
          }
        }
      }
      else {
        iVar9 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar9) = 0;
          iVar9 = iVar9 + 4;
        } while (uVar3 * 4 != iVar9);
        puVar2 = (uint *)unaff_r5[2];
        if (puVar2 != (uint *)0x0) {
          uVar10 = uVar3 - 1;
          uVar13 = puVar2[1];
          if ((uVar10 & uVar3) == 0) goto LAB_0c81ce56;
          if (uVar3 <= uVar13) {
            uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
          }
          *(undefined4 *)(*unaff_r5 + uVar13 * 4) = 0x2013cec8;
LAB_0c81c706:
          uVar10 = uVar13;
          puVar5 = puVar2;
          puVar2 = (uint *)*puVar5;
          if (puVar2 != (uint *)0x0) {
            while( true ) {
              uVar13 = puVar2[1];
              if (uVar3 <= uVar13) {
                uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
              }
              if (uVar13 == uVar10) goto LAB_0c81c706;
              if (*(int *)(*unaff_r5 + uVar13 * 4) == 0) break;
              *puVar5 = *puVar2;
              *puVar2 = **(uint **)(*unaff_r5 + uVar13 * 4);
              **(uint **)(*unaff_r5 + uVar13 * 4) = (uint)puVar2;
              puVar2 = (uint *)*puVar5;
              if (puVar2 == (uint *)0x0) goto LAB_0c81c3a6;
            }
            *(uint **)(*unaff_r5 + uVar13 * 4) = puVar5;
            goto LAB_0c81c706;
          }
        }
      }
LAB_0c81c3a6:
      param_4 = unaff_r5[1];
    }
    uVar13 = *unaff_r5;
    if ((param_4 - 1 & param_4) == 0) {
      unaff_r4 = unaff_r4 & param_4 - 1;
    }
    else if (param_4 <= unaff_r4) {
      iVar9 = (unaff_r4 - param_4 * (unaff_r4 / param_4)) * 4;
      puVar2 = *(uint **)(uVar13 + iVar9);
      if (puVar2 != (uint *)0x0) goto LAB_0c81bcbe;
      goto LAB_0c81c3ca;
    }
    iVar9 = unaff_r4 << 2;
LAB_0c81bcb4:
    do {
      puVar2 = *(uint **)(uVar13 + iVar9);
      if (puVar2 == (uint *)0x0) {
LAB_0c81c3ca:
        uVar3 = unaff_r5[2];
        unaff_r5[2] = (uint)unaff_r8;
        *unaff_r8 = uVar3;
        *(undefined4 *)(uVar13 + iVar9) = 0x2013cec8;
        if (*unaff_r8 != 0) {
          uVar3 = *(uint *)(*unaff_r8 + 4);
          if ((param_4 & param_4 - 1) == 0) {
            uVar3 = uVar3 & param_4 - 1;
          }
          else if (param_4 <= uVar3) {
            uVar3 = uVar3 - param_4 * (uVar3 / param_4);
          }
          *(uint **)(*unaff_r5 + uVar3 * 4) = unaff_r8;
        }
      }
      else {
LAB_0c81bcbe:
        *unaff_r8 = *puVar2;
        *puVar2 = (uint)unaff_r8;
      }
      unaff_r10 = unaff_r10 + 2;
      uVar3 = *unaff_r10;
      unaff_r5[3] = unaff_r5[3] + 1;
joined_r0x0c81bcd4:
      if (uVar3 == 0) {
        return uVar13;
      }
      uVar13 = unaff_r10[1];
      if (uVar13 == 0) {
        uVar10 = unaff_r5[1];
        unaff_r4 = 0;
      }
      else {
        iVar9 = func_0x0c4c85b0(uVar13);
        unaff_r4 = 1;
        if (iVar9 != 0) {
          pbVar7 = (byte *)(uVar13 - 1);
          pbVar1 = pbVar7 + iVar9;
          do {
            pbVar7 = pbVar7 + 1;
            unaff_r4 = (uint)*pbVar7 + unaff_r4 * 0x107;
          } while (pbVar1 != pbVar7);
        }
        uVar10 = unaff_r5[1];
      }
      if (uVar10 == 0) {
        iVar9 = 0;
      }
      else {
        uVar11 = uVar10 - 1;
        if ((uVar10 & uVar11) == 0) {
          uVar13 = uVar11 & unaff_r4;
        }
        else {
          uVar13 = unaff_r4;
          if (uVar10 <= unaff_r4) {
            uVar13 = unaff_r4 - uVar10 * (unaff_r4 / uVar10);
          }
        }
        iVar9 = uVar13 << 2;
        piVar8 = *(int **)(*unaff_r5 + uVar13 * 4);
        if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
          if ((uVar10 & uVar11) == 0) {
            do {
              if (piVar8[1] == unaff_r4) {
                if (piVar8[2] == unaff_r4) goto code_r0x0c81beaa;
              }
              else if (uVar13 != (uVar11 & piVar8[1])) goto LAB_0c81bc68;
              piVar8 = (int *)*piVar8;
              if (piVar8 == (int *)0x0) goto LAB_0c81bc68;
            } while( true );
          }
          do {
            uVar11 = piVar8[1];
            if (unaff_r4 == uVar11) {
              if (piVar8[2] == unaff_r4) goto code_r0x0c81bc4a;
            }
            else {
              if (uVar10 <= uVar11) {
                uVar11 = uVar11 - uVar10 * (uVar11 / uVar10);
              }
              if (uVar13 != uVar11) break;
            }
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c81bc68:
      *(uint *)(unaff_r7 + 4) = uVar10;
      unaff_r8 = (uint *)FUN_0c689664(0x10);
      param_4 = *(uint *)(unaff_r7 + 4);
      if (unaff_r8 != (uint *)0xfffffff8) {
        unaff_r8[2] = unaff_r4;
      }
      if (unaff_r8 != (uint *)0xfffffff8) {
        unaff_r8[3] = uVar3;
      }
      in_s13 = (float)unaff_r5[4];
      in_s15 = (float)(unaff_r5[3] + 1);
      fVar12 = (float)param_4 * in_s13;
      unaff_r8[1] = unaff_r4;
      *unaff_r8 = unaff_r9;
      if (in_s15 != fVar12 && in_s15 < fVar12 == (NAN(in_s15) || NAN(fVar12))) {
        unaff_r6 = param_4 * 2;
        if (param_4 < 3) {
          unaff_r6 = unaff_r6 + 1;
          goto LAB_0c81c2c0;
        }
        param_3 = param_4 - 1;
        goto code_r0x0c81c914;
      }
      if (param_4 == 0) goto LAB_0c81c90e;
      uVar13 = *unaff_r5;
    } while( true );
  }
  if (uVar13 < 0x40000000) {
    puVar2 = (uint *)FUN_0c689664(uVar13 << 2);
    uVar3 = *unaff_r5;
    *unaff_r5 = (uint)puVar2;
    if (uVar3 != 0) goto LAB_0c81c304;
LAB_0c81c30e:
    unaff_r5[1] = uVar13;
    *puVar2 = unaff_r9;
    if (uVar13 != 1) goto LAB_0c81c31a;
    puVar2 = (uint *)unaff_r5[2];
    if (puVar2 != (uint *)0x0) {
      uVar10 = 0;
      uVar3 = puVar2[1];
      goto LAB_0c81ca84;
    }
    goto LAB_0c81c3a6;
  }
LAB_0c81cefe:
  heapcheck();
  iVar9 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar9 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(*(int *)(uVar13 + 0xc) + 0xc),
                              **(undefined4 **)(*(int *)(uVar13 + 0xc) + 8)), iVar9 == 0)) {
    uVar13 = 1;
  }
  else {
    uVar13 = 1;
    pbVar7 = (byte *)0x12;
    do {
      pbVar7 = pbVar7 + 1;
      uVar13 = uVar13 * 0x107 + (uint)*pbVar7;
    } while ((byte *)(iVar9 + 0x12) != pbVar7);
  }
  if (uRam2013cf00 != 0) {
    uVar3 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar3) == 0) {
      uVar10 = uVar3 & uVar13;
    }
    else {
      uVar10 = uVar13;
      if (uRam2013cf00 <= uVar13) {
        uVar10 = uVar13 - uRam2013cf00 * (uVar13 / uRam2013cf00);
      }
    }
    piVar8 = *(int **)(iRam2013cefc + uVar10 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar3) == 0) {
        do {
          if (piVar8[1] == uVar13) {
            if (piVar8[2] == uVar13) {
LAB_0c81cfae:
              return piVar8[3];
            }
          }
          else if (uVar10 != (uVar3 & piVar8[1])) break;
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      else {
        uVar3 = piVar8[1];
        if (uVar13 == uVar3) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar3) {
            uVar3 = uVar3 - uRam2013cf00 * (uVar3 / uRam2013cf00);
          }
          if (uVar10 != uVar3) break;
          while( true ) {
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c81cf44;
            uVar3 = piVar8[1];
            if (uVar13 != uVar3) break;
LAB_0c81cfa4:
            if (piVar8[2] == uVar13) goto LAB_0c81cfae;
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
  uVar3 = *unaff_r10;
  goto joined_r0x0c81bcd4;
code_r0x0c81bc4a:
  unaff_r10 = unaff_r10 + 2;
  uVar3 = *unaff_r10;
  goto joined_r0x0c81bcd4;
LAB_0c81c90e:
  unaff_r6 = 1;
  goto LAB_0c81c2c0;
}


