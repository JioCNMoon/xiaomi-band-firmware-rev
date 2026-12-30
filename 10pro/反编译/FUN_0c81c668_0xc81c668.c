// FUN_0c81c668 @ 0xc81c668  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint FUN_0c81c668(void)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int extraout_r1;
  int *piVar7;
  uint in_r3;
  int iVar8;
  uint unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint *unaff_r10;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float in_s15;
  float fVar14;
  uint uVar15;
  
code_r0x0c81c668:
  fVar14 = (float)FPRoundInt(in_s15,0x20,1,0);
  uVar15 = (uint)(0.0 < fVar14) * (int)fVar14;
  uVar2 = unaff_r6;
  if ((in_r3 < 3) || ((in_r3 - 1 & in_r3) != 0)) {
    *(uint *)(unaff_r7 + 4) = in_r3;
    uVar15 = FUN_0c14b6ec();
    in_r3 = *(uint *)(unaff_r7 + 4);
    if (unaff_r6 < uVar15) {
LAB_0c81c75c:
      uVar2 = uVar15;
      if (in_r3 <= uVar15) goto LAB_0c81c3a6;
    }
    else {
LAB_0c81cc7e:
      if (unaff_r6 == 0) {
        uVar2 = *unaff_r5;
        *unaff_r5 = 0;
        if (uVar2 == 0) {
          unaff_r5[1] = 0;
          uVar2 = 0;
        }
        else {
          FUN_0c688864(uVar2,unaff_r5[1] << 2);
          uVar2 = *unaff_r5;
          unaff_r5[1] = 0;
        }
        in_r3 = 0;
        iVar8 = unaff_r4 << 2;
        goto LAB_0c81bcb4;
      }
    }
LAB_0c81c69c:
    if (0x3fffffff < uVar2) {
LAB_0c81cefe:
      heapcheck();
      iVar8 = extraout_r1;
      if ((extraout_r1 == 0) &&
         (iVar8 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(*(int *)(unaff_r6 + 0xc) + 0xc),
                                  **(undefined4 **)(*(int *)(unaff_r6 + 0xc) + 8)), iVar8 == 0)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 1;
        pbVar10 = (byte *)0x12;
        do {
          pbVar10 = pbVar10 + 1;
          uVar2 = uVar2 * 0x107 + (uint)*pbVar10;
        } while ((byte *)(iVar8 + 0x12) != pbVar10);
      }
      if (uRam2013cf00 != 0) {
        uVar15 = uRam2013cf00 - 1;
        if ((uRam2013cf00 & uVar15) == 0) {
          uVar11 = uVar15 & uVar2;
        }
        else {
          uVar11 = uVar2;
          if (uRam2013cf00 <= uVar2) {
            uVar11 = uVar2 - uRam2013cf00 * (uVar2 / uRam2013cf00);
          }
        }
        piVar7 = *(int **)(iRam2013cefc + uVar11 * 4);
        if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
          if ((uRam2013cf00 & uVar15) == 0) {
            do {
              if (piVar7[1] == uVar2) {
                if (piVar7[2] == uVar2) {
LAB_0c81cfae:
                  return piVar7[3];
                }
              }
              else if (uVar11 != (uVar15 & piVar7[1])) break;
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
          else {
            uVar15 = piVar7[1];
            if (uVar2 == uVar15) goto LAB_0c81cfa4;
            while( true ) {
              if (uRam2013cf00 <= uVar15) {
                uVar15 = uVar15 - uRam2013cf00 * (uVar15 / uRam2013cf00);
              }
              if (uVar11 != uVar15) break;
              while( true ) {
                piVar7 = (int *)*piVar7;
                if (piVar7 == (int *)0x0) goto LAB_0c81cf44;
                uVar15 = piVar7[1];
                if (uVar2 != uVar15) break;
LAB_0c81cfa4:
                if (piVar7[2] == uVar2) goto LAB_0c81cfae;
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
    if (1 < uVar15) {
      uVar15 = 1 << (0x20U - LZCOUNT(uVar15 - 1) & 0xff);
      if (unaff_r6 < uVar15) goto LAB_0c81c75c;
      goto LAB_0c81c69c;
    }
    if (uVar15 <= unaff_r6) goto LAB_0c81cc7e;
    uVar2 = 1;
  }
  puVar3 = (undefined4 *)FUN_0c689664(uVar2 * 4);
  uVar15 = *unaff_r5;
  *unaff_r5 = (uint)puVar3;
  if (uVar15 == 0) {
    unaff_r5[1] = uVar2;
  }
  else {
    FUN_0c688864(uVar15,unaff_r5[1] << 2);
    puVar3 = (undefined4 *)*unaff_r5;
    unaff_r5[1] = uVar2;
  }
  *puVar3 = 0;
  if (uVar2 == 1) {
    puVar5 = (uint *)unaff_r5[2];
    if (puVar5 == (uint *)0x0) goto LAB_0c81c3a6;
    uVar11 = 0;
    uVar15 = puVar5[1];
  }
  else {
    iVar8 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar8) = 0;
      iVar8 = iVar8 + 4;
    } while (uVar2 * 4 != iVar8);
    puVar5 = (uint *)unaff_r5[2];
    if (puVar5 == (uint *)0x0) goto LAB_0c81c3a6;
    uVar11 = uVar2 - 1;
    uVar15 = puVar5[1];
    if ((uVar11 & uVar2) != 0) {
      if (uVar2 <= uVar15) {
        uVar15 = uVar15 - uVar2 * (uVar15 / uVar2);
      }
      *(undefined4 *)(*unaff_r5 + uVar15 * 4) = 0x2013cec8;
LAB_0c81c706:
      uVar11 = uVar15;
      puVar4 = puVar5;
      puVar5 = (uint *)*puVar4;
      if (puVar5 != (uint *)0x0) {
        while( true ) {
          uVar15 = puVar5[1];
          if (uVar2 <= uVar15) {
            uVar15 = uVar15 - uVar2 * (uVar15 / uVar2);
          }
          if (uVar15 == uVar11) goto LAB_0c81c706;
          if (*(int *)(*unaff_r5 + uVar15 * 4) == 0) break;
          *puVar4 = *puVar5;
          *puVar5 = **(uint **)(*unaff_r5 + uVar15 * 4);
          **(uint **)(*unaff_r5 + uVar15 * 4) = (uint)puVar5;
          puVar5 = (uint *)*puVar4;
          if (puVar5 == (uint *)0x0) goto LAB_0c81c3a6;
        }
        *(uint **)(*unaff_r5 + uVar15 * 4) = puVar4;
        goto LAB_0c81c706;
      }
      goto LAB_0c81c3a6;
    }
  }
  *(undefined4 *)(*unaff_r5 + (uVar15 & uVar11) * 4) = 0x2013cec8;
  uVar2 = uVar15 & uVar11;
  puVar4 = (uint *)*puVar5;
  while (puVar6 = puVar4, puVar6 != (uint *)0x0) {
    uVar15 = puVar6[1] & uVar11;
    if (uVar15 != uVar2) {
      if (*(int *)(*unaff_r5 + uVar15 * 4) == 0) {
        *(uint **)(*unaff_r5 + uVar15 * 4) = puVar5;
      }
      else {
        *puVar5 = *puVar6;
        *puVar6 = **(uint **)(*unaff_r5 + uVar15 * 4);
        **(uint **)(*unaff_r5 + uVar15 * 4) = (uint)puVar6;
        uVar15 = uVar2;
        puVar6 = puVar5;
      }
    }
    uVar2 = uVar15;
    puVar5 = puVar6;
    puVar4 = (uint *)*puVar6;
  }
LAB_0c81c3a6:
  in_r3 = unaff_r5[1];
LAB_0c81c3a8:
  uVar2 = *unaff_r5;
  if ((in_r3 - 1 & in_r3) == 0) {
    unaff_r4 = unaff_r4 & in_r3 - 1;
  }
  else if (in_r3 <= unaff_r4) {
    iVar8 = (unaff_r4 - in_r3 * (unaff_r4 / in_r3)) * 4;
    puVar5 = *(uint **)(uVar2 + iVar8);
    if (puVar5 != (uint *)0x0) goto LAB_0c81bcbe;
    goto LAB_0c81c3ca;
  }
  iVar8 = unaff_r4 << 2;
LAB_0c81bcb4:
  do {
    puVar5 = *(uint **)(uVar2 + iVar8);
    if (puVar5 == (uint *)0x0) {
LAB_0c81c3ca:
      uVar15 = unaff_r5[2];
      unaff_r5[2] = (uint)unaff_r8;
      *unaff_r8 = uVar15;
      *(undefined4 *)(uVar2 + iVar8) = 0x2013cec8;
      if (*unaff_r8 != 0) {
        uVar15 = *(uint *)(*unaff_r8 + 4);
        if ((in_r3 & in_r3 - 1) == 0) {
          uVar15 = uVar15 & in_r3 - 1;
        }
        else if (in_r3 <= uVar15) {
          uVar15 = uVar15 - in_r3 * (uVar15 / in_r3);
        }
        *(uint **)(*unaff_r5 + uVar15 * 4) = unaff_r8;
      }
    }
    else {
LAB_0c81bcbe:
      *unaff_r8 = *puVar5;
      *puVar5 = (uint)unaff_r8;
    }
    unaff_r10 = unaff_r10 + 2;
    uVar15 = *unaff_r10;
    unaff_r5[3] = unaff_r5[3] + 1;
joined_r0x0c81bcd4:
    if (uVar15 == 0) {
      return uVar2;
    }
    uVar2 = unaff_r10[1];
    if (uVar2 == 0) {
      uVar11 = unaff_r5[1];
      unaff_r4 = 0;
    }
    else {
      iVar8 = func_0x0c4c85b0(uVar2);
      unaff_r4 = 1;
      if (iVar8 != 0) {
        pbVar10 = (byte *)(uVar2 - 1);
        pbVar1 = pbVar10 + iVar8;
        do {
          pbVar10 = pbVar10 + 1;
          unaff_r4 = (uint)*pbVar10 + unaff_r4 * 0x107;
        } while (pbVar1 != pbVar10);
      }
      uVar11 = unaff_r5[1];
    }
    if (uVar11 == 0) {
      iVar8 = 0;
    }
    else {
      uVar9 = uVar11 - 1;
      if ((uVar11 & uVar9) == 0) {
        uVar2 = uVar9 & unaff_r4;
      }
      else {
        uVar2 = unaff_r4;
        if (uVar11 <= unaff_r4) {
          uVar2 = unaff_r4 - uVar11 * (unaff_r4 / uVar11);
        }
      }
      iVar8 = uVar2 << 2;
      piVar7 = *(int **)(*unaff_r5 + uVar2 * 4);
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        if ((uVar11 & uVar9) == 0) {
          do {
            if (piVar7[1] == unaff_r4) {
              if (piVar7[2] == unaff_r4) goto code_r0x0c81beaa;
            }
            else if (uVar2 != (uVar9 & piVar7[1])) goto LAB_0c81bc68;
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c81bc68;
          } while( true );
        }
        do {
          uVar9 = piVar7[1];
          if (unaff_r4 == uVar9) {
            if (piVar7[2] == unaff_r4) goto code_r0x0c81bc4a;
          }
          else {
            if (uVar11 <= uVar9) {
              uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
            }
            if (uVar2 != uVar9) break;
          }
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c81bc68:
    *(uint *)(unaff_r7 + 4) = uVar11;
    unaff_r8 = (uint *)FUN_0c689664(0x10);
    in_r3 = *(uint *)(unaff_r7 + 4);
    if (unaff_r8 != (uint *)0xfffffff8) {
      unaff_r8[2] = unaff_r4;
    }
    if (unaff_r8 != (uint *)0xfffffff8) {
      unaff_r8[3] = uVar15;
    }
    fVar14 = (float)unaff_r5[4];
    fVar13 = (float)(unaff_r5[3] + 1);
    fVar12 = (float)in_r3 * fVar14;
    unaff_r8[1] = unaff_r4;
    *unaff_r8 = unaff_r9;
    if (fVar13 != fVar12 && fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12))) {
      uVar2 = in_r3 * 2;
      if (in_r3 < 3) {
        uVar2 = uVar2 + 1;
      }
      else if ((in_r3 & in_r3 - 1) != 0) {
        uVar2 = uVar2 + 1;
      }
      goto LAB_0c81c2c0;
    }
    if (in_r3 == 0) goto LAB_0c81c90e;
    uVar2 = *unaff_r5;
  } while( true );
code_r0x0c81beaa:
  unaff_r10 = unaff_r10 + 2;
  uVar15 = *unaff_r10;
  goto joined_r0x0c81bcd4;
code_r0x0c81bc4a:
  unaff_r10 = unaff_r10 + 2;
  uVar15 = *unaff_r10;
  goto joined_r0x0c81bcd4;
LAB_0c81c90e:
  uVar2 = 1;
LAB_0c81c2c0:
  fVar14 = (float)FPRoundInt(fVar13 / fVar14,0x20,1,0);
  unaff_r6 = (uint)(0.0 < fVar14) * (int)fVar14;
  if (unaff_r6 < uVar2) {
    unaff_r6 = uVar2;
  }
  if (unaff_r6 != 1) {
    if ((unaff_r6 - 1 & unaff_r6) != 0) {
      unaff_r6 = FUN_0c14b6ec(unaff_r6);
    }
    in_r3 = unaff_r5[1];
    if (unaff_r6 <= in_r3) goto LAB_0c81c652;
    if (unaff_r6 < 0x40000000) {
      puVar5 = (uint *)FUN_0c689664(unaff_r6 << 2);
      uVar2 = *unaff_r5;
      *unaff_r5 = (uint)puVar5;
      if (uVar2 != 0) goto LAB_0c81c304;
      goto LAB_0c81c30e;
    }
    goto LAB_0c81cefe;
  }
  in_r3 = unaff_r5[1];
  if (1 < in_r3) {
    unaff_r6 = 2;
LAB_0c81c652:
    if (unaff_r6 < in_r3) {
      in_s15 = (float)unaff_r5[3] / (float)unaff_r5[4];
      goto code_r0x0c81c668;
    }
    goto LAB_0c81c3a8;
  }
  puVar3 = (undefined4 *)FUN_0c689664(8);
  uVar2 = *unaff_r5;
  *unaff_r5 = (uint)puVar3;
  if (uVar2 == 0) {
    unaff_r6 = 2;
    *puVar3 = 0;
    unaff_r5[1] = 2;
LAB_0c81c31a:
    iVar8 = 4;
    do {
      *(uint *)(*unaff_r5 + iVar8) = unaff_r9;
      iVar8 = iVar8 + 4;
    } while (unaff_r6 * 4 - iVar8 != 0);
    puVar5 = (uint *)unaff_r5[2];
    if (puVar5 == (uint *)0x0) goto LAB_0c81c3a6;
    uVar15 = unaff_r6 - 1;
    uVar2 = puVar5[1];
    if ((unaff_r6 & uVar15) != 0) {
      if (unaff_r6 <= uVar2) {
        uVar2 = uVar2 - unaff_r6 * (uVar2 / unaff_r6);
      }
      *(undefined4 *)(*unaff_r5 + uVar2 * 4) = 0x2013cec8;
LAB_0c81c354:
      uVar15 = uVar2;
      puVar4 = puVar5;
      puVar5 = (uint *)*puVar4;
      if (puVar5 != (uint *)0x0) {
        while( true ) {
          uVar2 = puVar5[1];
          if (unaff_r6 <= uVar2) {
            uVar2 = uVar2 - unaff_r6 * (uVar2 / unaff_r6);
          }
          if (uVar2 == uVar15) goto LAB_0c81c354;
          if (*(int *)(*unaff_r5 + uVar2 * 4) == 0) break;
          *puVar4 = *puVar5;
          *puVar5 = **(uint **)(*unaff_r5 + uVar2 * 4);
          **(uint **)(*unaff_r5 + uVar2 * 4) = (uint)puVar5;
          puVar5 = (uint *)*puVar4;
          if (puVar5 == (uint *)0x0) goto LAB_0c81c3a6;
        }
        *(uint **)(*unaff_r5 + uVar2 * 4) = puVar4;
        goto LAB_0c81c354;
      }
      goto LAB_0c81c3a6;
    }
  }
  else {
    unaff_r6 = 2;
LAB_0c81c304:
    FUN_0c688864(uVar2,unaff_r5[1] << 2);
    puVar5 = (uint *)*unaff_r5;
LAB_0c81c30e:
    unaff_r5[1] = unaff_r6;
    *puVar5 = unaff_r9;
    if (unaff_r6 != 1) goto LAB_0c81c31a;
    puVar5 = (uint *)unaff_r5[2];
    if (puVar5 == (uint *)0x0) goto LAB_0c81c3a6;
    uVar15 = 0;
    uVar2 = puVar5[1];
  }
  *(undefined4 *)(*unaff_r5 + (uVar2 & uVar15) * 4) = 0x2013cec8;
  uVar2 = uVar2 & uVar15;
  puVar4 = (uint *)*puVar5;
  while (puVar6 = puVar4, puVar6 != (uint *)0x0) {
    uVar11 = puVar6[1] & uVar15;
    if (uVar11 != uVar2) {
      if (*(int *)(*unaff_r5 + uVar11 * 4) == 0) {
        *(uint **)(*unaff_r5 + uVar11 * 4) = puVar5;
      }
      else {
        *puVar5 = *puVar6;
        *puVar6 = **(uint **)(*unaff_r5 + uVar11 * 4);
        **(uint **)(*unaff_r5 + uVar11 * 4) = (uint)puVar6;
        uVar11 = uVar2;
        puVar6 = puVar5;
      }
    }
    uVar2 = uVar11;
    puVar5 = puVar6;
    puVar4 = (uint *)*puVar6;
  }
  goto LAB_0c81c3a6;
}


