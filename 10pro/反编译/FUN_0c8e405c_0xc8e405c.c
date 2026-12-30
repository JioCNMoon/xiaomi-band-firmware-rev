// FUN_0c8e405c @ 0xc8e405c  (thumb)

void FUN_0c8e405c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int *piVar13;
  char cVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint *puVar18;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  *(undefined4 *)(unaff_r9 + 8) = param_1;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
  unaff_r5[2] = unaff_r11 | 1;
  *(int *)(unaff_r9 + 4) = unaff_r10;
  func_0x0ca00680(param_1,uVar6,unaff_r10 + 1);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r9 + 0xc) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r9 + 0x10) = uVar6;
  fVar15 = (float)unaff_r6[4];
  fVar17 = (float)(unaff_r6[3] + 1);
  fVar16 = (float)unaff_r8 * fVar15;
  uVar7 = 0;
  unaff_r5[1] = (uint)unaff_r4;
  *unaff_r5 = 0;
  if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
    if (unaff_r8 == (uint *)0x0) {
      puVar10 = (uint *)0x1;
      goto LAB_0c8e2ff4;
    }
    uVar2 = *unaff_r6;
    iVar9 = *(int *)(unaff_r7 + 0x24);
LAB_0c8e2e6a:
    puVar10 = *(uint **)(uVar2 + iVar9);
    if (puVar10 == (uint *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    uVar7 = *puVar10;
    *unaff_r5 = uVar7;
    *puVar10 = (uint)unaff_r5;
  }
  else {
    puVar10 = (uint *)((int)unaff_r8 * 2);
    if (unaff_r8 < (uint *)0x3) {
      puVar10 = (uint *)((int)puVar10 + 1);
    }
    else if (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0) {
      puVar10 = (uint *)((int)puVar10 + 1);
    }
LAB_0c8e2ff4:
    fVar15 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
    puVar18 = (uint *)((uint)(0.0 < fVar15) * (int)fVar15);
    if (puVar18 < puVar10) {
      puVar18 = puVar10;
    }
    if (puVar18 == (uint *)0x1) {
      unaff_r8 = (uint *)unaff_r6[1];
      if ((uint *)0x1 < unaff_r8) {
        puVar18 = (uint *)0x2;
        puVar10 = (uint *)0x1;
        goto LAB_0c8e3720;
      }
      puVar3 = (undefined4 *)FUN_0c689664(8);
      uVar7 = *unaff_r6;
      *unaff_r6 = (uint)puVar3;
      if (uVar7 != 0) {
        puVar18 = (uint *)0x2;
LAB_0c8e303e:
        FUN_0c688864(uVar7,unaff_r6[1] << 2);
        puVar3 = (undefined4 *)*unaff_r6;
        goto LAB_0c8e3048;
      }
      *puVar3 = 0;
      puVar18 = (uint *)0x2;
      unaff_r6[1] = 2;
LAB_0c8e3058:
      iVar9 = 4;
      do {
        *(undefined4 *)(*unaff_r6 + iVar9) = 0;
        iVar9 = iVar9 + 4;
      } while ((int)puVar18 * 4 != iVar9);
      piVar5 = (int *)unaff_r6[2];
      if (piVar5 != (int *)0x0) {
        uVar7 = (int)puVar18 - 1;
        puVar10 = (uint *)piVar5[1];
        if ((uVar7 & (uint)puVar18) != 0) {
          if (puVar18 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)puVar18 * ((uint)puVar10 / (uint)puVar18));
          }
          *(undefined4 *)(*unaff_r6 + (int)puVar10 * 4) = 0x2013d430;
          piVar13 = (int *)*piVar5;
joined_r0x0c8e309a:
          if (piVar13 != (int *)0x0) {
            do {
              puVar11 = (uint *)piVar13[1];
              if (puVar18 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
              }
              if (puVar11 != puVar10) {
                if (*(int *)(*unaff_r6 + (int)puVar11 * 4) != 0) goto code_r0x0c8e30b0;
                *(int **)(*unaff_r6 + (int)puVar11 * 4) = piVar5;
              }
              piVar8 = (int *)*piVar13;
              puVar10 = puVar11;
              piVar5 = piVar13;
              piVar13 = piVar8;
              if (piVar8 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8e30ea;
        }
LAB_0c8e3e3a:
        uVar2 = (uint)puVar10 & uVar7;
        *(undefined4 *)(*unaff_r6 + uVar2 * 4) = 0x2013d430;
        piVar13 = (int *)*piVar5;
joined_r0x0c8e3e4e:
        if (piVar13 != (int *)0x0) {
          do {
            uVar12 = uVar7 & piVar13[1];
            if (uVar12 != uVar2) {
              if (*(int *)(*unaff_r6 + uVar12 * 4) != 0) goto code_r0x0c8e3e64;
              *(int **)(*unaff_r6 + uVar12 * 4) = piVar5;
            }
            piVar8 = (int *)*piVar13;
            uVar2 = uVar12;
            piVar5 = piVar13;
            piVar13 = piVar8;
            if (piVar8 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c8e30ea:
      unaff_r8 = (uint *)unaff_r6[1];
    }
    else {
      puVar10 = (uint *)((int)puVar18 + -1);
      if (((uint)puVar10 & (uint)puVar18) != 0) {
        puVar18 = (uint *)FUN_0c14b6ec(puVar18);
      }
      unaff_r8 = (uint *)unaff_r6[1];
      if (unaff_r8 < puVar18) {
        cVar14 = (int)(puVar18 + -0x10000000) < 0;
        if ((uint *)0x3fffffff < puVar18) goto LAB_0c8e57c2;
        puVar3 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
        uVar7 = *unaff_r6;
        *unaff_r6 = (uint)puVar3;
        if (uVar7 != 0) goto LAB_0c8e303e;
LAB_0c8e3048:
        unaff_r6[1] = (uint)puVar18;
        *puVar3 = 0;
        if (puVar18 != (uint *)0x1) goto LAB_0c8e3058;
        piVar5 = (int *)unaff_r6[2];
        if (piVar5 != (int *)0x0) {
          uVar7 = 0;
          puVar10 = (uint *)piVar5[1];
          goto LAB_0c8e3e3a;
        }
        goto LAB_0c8e30ea;
      }
LAB_0c8e3720:
      if (puVar18 < unaff_r8) {
        fVar15 = (float)FPRoundInt((float)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
        puVar11 = (uint *)((uint)(0.0 < fVar15) * (int)fVar15);
        if ((unaff_r8 < (uint *)0x3) ||
           (puVar10 = (uint *)((int)unaff_r8 + -1), ((uint)puVar10 & (uint)unaff_r8) != 0)) {
          puVar11 = (uint *)FUN_0c14b6ec();
          if (puVar18 < puVar11) {
LAB_0c8e3842:
            puVar18 = puVar11;
            if (unaff_r8 <= puVar11) goto LAB_0c8e30ea;
          }
          else {
LAB_0c8e413a:
            if (puVar18 == (uint *)0x0) {
              uVar7 = *unaff_r6;
              *unaff_r6 = 0;
              if (uVar7 == 0) {
                unaff_r6[1] = 0;
                uVar2 = 0;
              }
              else {
                FUN_0c688864(uVar7,unaff_r6[1] << 2);
                uVar2 = *unaff_r6;
                unaff_r6[1] = 0;
              }
              iVar9 = (int)unaff_r4 << 2;
              unaff_r8 = (uint *)0x0;
              *(int *)(unaff_r7 + 0x24) = iVar9;
              goto LAB_0c8e2e6a;
            }
          }
LAB_0c8e3770:
          cVar14 = (int)(puVar18 + -0x10000000) < 0;
          if ((uint *)0x3fffffff < puVar18) goto LAB_0c8e57c2;
        }
        else {
          if ((uint *)0x1 < puVar11) {
            puVar10 = (uint *)(0x20 - LZCOUNT((int)puVar11 + -1));
            puVar11 = (uint *)(1 << ((uint)puVar10 & 0xff));
            if (puVar18 < puVar11) goto LAB_0c8e3842;
            goto LAB_0c8e3770;
          }
          if (puVar11 <= puVar18) goto LAB_0c8e413a;
          puVar18 = (uint *)0x1;
        }
        puVar3 = (undefined4 *)FUN_0c689664((int)puVar18 * 4);
        uVar7 = *unaff_r6;
        *unaff_r6 = (uint)puVar3;
        if (uVar7 == 0) {
          unaff_r6[1] = (uint)puVar18;
        }
        else {
          FUN_0c688864(uVar7,unaff_r6[1] << 2);
          puVar3 = (undefined4 *)*unaff_r6;
          unaff_r6[1] = (uint)puVar18;
        }
        *puVar3 = 0;
        if (puVar18 == (uint *)0x1) {
          piVar5 = (int *)unaff_r6[2];
          if (piVar5 != (int *)0x0) {
            uVar7 = 0;
            puVar10 = (uint *)piVar5[1];
LAB_0c8e5482:
            *(undefined4 *)(*unaff_r6 + ((uint)puVar10 & uVar7) * 4) = 0x2013d430;
            uVar2 = (uint)puVar10 & uVar7;
            piVar13 = (int *)*piVar5;
            while (piVar8 = piVar13, piVar8 != (int *)0x0) {
              uVar12 = uVar7 & piVar8[1];
              if (uVar12 != uVar2) {
                if (*(int *)(*unaff_r6 + uVar12 * 4) == 0) {
                  *(int **)(*unaff_r6 + uVar12 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar8;
                  *piVar8 = **(undefined4 **)(*unaff_r6 + uVar12 * 4);
                  **(int **)(*unaff_r6 + uVar12 * 4) = (int)piVar8;
                  uVar12 = uVar2;
                  piVar8 = piVar5;
                }
              }
              uVar2 = uVar12;
              piVar5 = piVar8;
              piVar13 = (int *)*piVar8;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)(*unaff_r6 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while ((int)puVar18 * 4 != iVar9);
          piVar5 = (int *)unaff_r6[2];
          if (piVar5 != (int *)0x0) {
            uVar7 = (int)puVar18 - 1;
            puVar10 = (uint *)piVar5[1];
            if ((uVar7 & (uint)puVar18) == 0) goto LAB_0c8e5482;
            if (puVar18 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puVar18 * ((uint)puVar10 / (uint)puVar18));
            }
            *(undefined4 *)(*unaff_r6 + (int)puVar10 * 4) = 0x2013d430;
            for (piVar13 = (int *)*piVar5; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
              puVar11 = (uint *)piVar13[1];
              if (puVar18 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
              }
              if (puVar11 != puVar10) {
                if (*(int *)(*unaff_r6 + (int)puVar11 * 4) == 0) {
                  *(int **)(*unaff_r6 + (int)puVar11 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar13;
                  *piVar13 = **(int **)(*unaff_r6 + (int)puVar11 * 4);
                  **(undefined4 **)(*unaff_r6 + (int)puVar11 * 4) = piVar13;
                  puVar11 = puVar10;
                  piVar13 = piVar5;
                }
              }
              piVar5 = piVar13;
              puVar10 = puVar11;
            }
          }
        }
        goto LAB_0c8e30ea;
      }
    }
    uVar2 = *unaff_r6;
    if (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0) {
      unaff_r4 = (uint *)((uint)unaff_r4 & (int)unaff_r8 - 1U);
LAB_0c8e35a0:
      iVar9 = (int)unaff_r4 << 2;
      *(int *)(unaff_r7 + 0x24) = iVar9;
      goto LAB_0c8e2e6a;
    }
    if (unaff_r4 < unaff_r8) goto LAB_0c8e35a0;
    iVar9 = ((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar9;
    puVar10 = *(uint **)(uVar2 + iVar9);
    if (puVar10 != (uint *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *unaff_r5 = unaff_r6[2];
    uVar7 = *(uint *)(unaff_r7 + 0x24);
    unaff_r6[2] = (uint)unaff_r5;
    *(undefined4 *)(uVar2 + uVar7) = 0x2013d430;
    if (*unaff_r5 != 0) {
      puVar10 = *(uint **)(*unaff_r5 + 4);
      if (((uint)unaff_r8 & (int)unaff_r8 - 1U) == 0) {
        puVar10 = (uint *)((uint)puVar10 & (int)unaff_r8 - 1U);
      }
      else if (unaff_r8 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)unaff_r8 * ((uint)puVar10 / (uint)unaff_r8));
      }
      uVar7 = *unaff_r6;
      *(uint **)(uVar7 + (int)puVar10 * 4) = unaff_r5;
    }
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar2 = uRam2013d424;
  puVar18 = puRam2013d420;
  unaff_r4 = (uint *)0x2013d41c;
  puVar10 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar10 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar14 = (int)puRam2013d420 + 0x11 < 0;
      unaff_r5 = puRam2013d420;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar10 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar10 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar10 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar18;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar2,(int)puVar18 + 1);
  }
  else {
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    *puVar10 = uRam2013d41c;
    puVar10[1] = (uint)puVar18;
    puVar10[2] = uVar2;
  }
  uVar7 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar2 = uRam2013d424;
  puVar18 = puRam2013d420;
  puVar10 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar10 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar14 = (int)puRam2013d420 + 0x11 < 0;
      unaff_r5 = puRam2013d420;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar10 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar10 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar10 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar18;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar2,(int)puVar18 + 1);
  }
  else {
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    *puVar10 = uRam2013d41c;
    puVar10[1] = (uint)puVar18;
    puVar10[2] = uVar2;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar2 = uRam2013d424;
  puVar18 = puRam2013d420;
  puVar10 = (uint *)(uRam2013d41c & 0xff);
  uVar7 = (int)puVar10 << 0x1f;
  if ((int)uVar7 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar14 = (int)puRam2013d420 + 0x11 < 0;
      unaff_r5 = puRam2013d420;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar1 = iRam0000001f;
        puVar18 = puRam0000001b;
        uVar2 = uRam00000017;
        iVar9 = iRam00000013;
        if (cVar14 != '\0') goto LAB_0c8e5854;
        puStack_c = unaff_r5;
        puStack_10 = unaff_r4;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar9;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        puStack_1c = puRam0000001b;
        puRam0000001b = (uint *)0x0;
        iStack_18 = iVar1;
        if (iVar1 != 0) {
          uVar7 = puVar18[1];
          if ((uVar2 & uVar2 - 1) == 0) {
            uVar7 = uVar7 & uVar2 - 1;
          }
          else if (uVar2 <= uVar7) {
            uVar7 = uVar7 - uVar2 * (uVar7 / uVar2);
          }
          *(uint ***)(iVar9 + uVar7 * 4) = &puStack_1c;
          if (iRam0000001f != 0) {
            uVar7 = puRam0000001b[1];
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar7 = uVar7 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar7) {
              uVar7 = uVar7 - uRam00000017 * (uVar7 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar7 * 4) = 0x1b;
          }
        }
        if (puVar18 != (uint *)0x0) {
          puVar10 = puVar18 + 2;
          unaff_r5 = (uint *)*puVar18;
          unaff_r7 = auStack_28;
          puVar4 = auStack_28;
          if ((int)((uint)(byte)puVar18[5] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(puVar18,0x24), unaff_r5 != (uint *)0x0) {
            while( true ) {
              puVar10 = unaff_r5 + 2;
              uVar7 = (uint)(byte)unaff_r5[5];
              unaff_r4 = unaff_r5;
              unaff_r5 = (uint *)*unaff_r5;
LAB_0c8e5854:
              puVar18 = unaff_r4;
              puVar4 = unaff_r7;
              if (-1 < (int)(uVar7 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar4;
              FUN_0c688864(puVar10[5],puVar10[3] & 0xfffffffe);
              FUN_0c688864(puVar18,0x24);
              if (unaff_r5 == (uint *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar9 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar9 != 0) {
          FUN_0c688864(iVar9,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      puVar10 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar10 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar10 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar18;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar2,(int)puVar18 + 1);
  }
  else {
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    *puVar10 = uRam2013d41c;
    puVar10[1] = (uint)puVar18;
    puVar10[2] = uVar2;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
code_r0x0c8e30b0:
  *piVar5 = *piVar13;
  *piVar13 = **(int **)(*unaff_r6 + (int)puVar11 * 4);
  **(undefined4 **)(*unaff_r6 + (int)puVar11 * 4) = piVar13;
  piVar13 = (int *)*piVar5;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *piVar5 = *piVar13;
  *piVar13 = **(int **)(*unaff_r6 + uVar12 * 4);
  **(undefined4 **)(*unaff_r6 + uVar12 * 4) = piVar13;
  piVar13 = (int *)*piVar5;
  goto joined_r0x0c8e3e4e;
}


