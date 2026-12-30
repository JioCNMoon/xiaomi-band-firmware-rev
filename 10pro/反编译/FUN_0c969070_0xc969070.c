// FUN_0c969070 @ 0xc969070  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c969070(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *extraout_r1;
  int *piVar10;
  int *piVar11;
  byte *pbVar12;
  byte *pbVar13;
  int *piVar14;
  uint uVar15;
  int *unaff_r4;
  int *piVar16;
  int *piVar17;
  byte *pbVar18;
  int *unaff_r5;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  int unaff_r7;
  uint uVar23;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  char in_CY;
  bool bVar24;
  char cVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c969070:
  if (in_CY == '\0') {
    param_3 = unaff_r5;
  }
  if (param_3 == (int *)0x1) {
    piVar20 = (int *)unaff_r11[1];
    if ((int *)0x1 < piVar20) {
      param_3 = (int *)0x2;
      piVar10 = (int *)0x1;
      goto LAB_0c96933c;
    }
    *(int *)(unaff_r7 + 0x18) = param_4;
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *unaff_r11;
    param_4 = *(int *)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar2;
    if (iVar3 != 0) {
      param_3 = (int *)0x2;
      goto LAB_0c9690ac;
    }
    param_3 = (int *)0x2;
    *puVar2 = 0;
    unaff_r11[1] = 2;
LAB_0c9690cc:
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)param_3 * 4 - iVar3 != 0);
    piVar20 = (int *)unaff_r11[2];
    if (piVar20 != (int *)0x0) {
      uVar21 = (int)param_3 - 1;
      piVar10 = (int *)piVar20[1];
      if ((uVar21 & (uint)param_3) != 0) {
        if (param_3 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)param_3 * ((uint)piVar10 / (uint)param_3));
        }
        *(undefined4 *)(*unaff_r11 + (int)piVar10 * 4) = 0x2013daf0;
        piVar22 = (int *)*piVar20;
joined_r0x0c96910c:
        if (piVar22 != (int *)0x0) {
          do {
            piVar11 = (int *)piVar22[1];
            if (param_3 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)param_3 * ((uint)piVar11 / (uint)param_3));
            }
            if (piVar11 != piVar10) {
              if (*(int *)(*unaff_r11 + (int)piVar11 * 4) != 0) goto code_r0x0c96911e;
              *(int **)(*unaff_r11 + (int)piVar11 * 4) = piVar20;
            }
            piVar16 = (int *)*piVar22;
            piVar20 = piVar22;
            piVar22 = piVar16;
            piVar10 = piVar11;
            if (piVar16 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c96915a;
      }
LAB_0c96967a:
      *(undefined4 *)(*unaff_r11 + ((uint)piVar10 & uVar21) * 4) = 0x2013daf0;
      uVar23 = (uint)piVar10 & uVar21;
      piVar10 = (int *)*piVar20;
      while (piVar22 = piVar10, piVar22 != (int *)0x0) {
        uVar15 = piVar22[1] & uVar21;
        if (uVar15 != uVar23) {
          if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar15 * 4) = piVar20;
          }
          else {
            *piVar20 = *piVar22;
            *piVar22 = **(int **)(*unaff_r11 + uVar15 * 4);
            **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar22;
            piVar22 = piVar20;
            uVar15 = uVar23;
          }
        }
        uVar23 = uVar15;
        piVar20 = piVar22;
        piVar10 = (int *)*piVar22;
      }
    }
LAB_0c96915a:
    piVar20 = (int *)unaff_r11[1];
  }
  else {
    piVar10 = (int *)((int)param_3 + -1);
    if (((uint)piVar10 & (uint)param_3) != 0) {
      *(int *)(unaff_r7 + 0x18) = param_4;
      param_3 = (int *)FUN_0c14b6ec(param_3);
      param_4 = *(int *)(unaff_r7 + 0x18);
    }
    piVar20 = (int *)unaff_r11[1];
    if (piVar20 < param_3) {
      cVar26 = SBORROW4((int)param_3,0x40000000);
      cVar25 = (int)(param_3 + -0x10000000) < 0;
      *(int *)(unaff_r7 + 0x18) = param_4;
      if ((int *)0x3fffffff < param_3) goto LAB_0c96a406;
      puVar2 = (undefined4 *)FUN_0c689664((int)param_3 << 2);
      iVar3 = *unaff_r11;
      param_4 = *(int *)(unaff_r7 + 0x18);
      *unaff_r11 = (int)puVar2;
      if (iVar3 != 0) {
LAB_0c9690ac:
        iVar7 = unaff_r11[1];
        *(int *)(unaff_r7 + 0x18) = param_4;
        FUN_0c688864(iVar3,iVar7 << 2);
        puVar2 = (undefined4 *)*unaff_r11;
        param_4 = *(int *)(unaff_r7 + 0x18);
      }
      uVar21 = 0;
      unaff_r11[1] = (int)param_3;
      *puVar2 = 0;
      if (param_3 != (int *)0x1) goto LAB_0c9690cc;
      piVar20 = (int *)unaff_r11[2];
      if (piVar20 != (int *)0x0) {
        piVar10 = (int *)piVar20[1];
        goto LAB_0c96967a;
      }
      goto LAB_0c96915a;
    }
LAB_0c96933c:
    if (param_3 < piVar20) {
      fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      piVar11 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      piVar22 = param_3;
      if ((piVar20 < (int *)0x3) ||
         (piVar10 = (int *)((int)piVar20 + -1), ((uint)piVar10 & (uint)piVar20) != 0)) {
        *(int *)(unaff_r7 + 0x18) = param_4;
        unaff_r9 = (int *)FUN_0c14b6ec();
        param_4 = *(int *)(unaff_r7 + 0x18);
        if (param_3 < unaff_r9) {
LAB_0c96946e:
          piVar22 = unaff_r9;
          if (piVar20 <= unaff_r9) goto LAB_0c96915a;
        }
        else {
LAB_0c9697fa:
          if (param_3 == (int *)0x0) {
            iVar3 = *unaff_r11;
            *unaff_r11 = 0;
            if (iVar3 == 0) {
              unaff_r11[1] = 0;
              iVar3 = 0;
            }
            else {
              iVar7 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = param_4;
              FUN_0c688864(iVar3,iVar7 << 2);
              iVar3 = *unaff_r11;
              param_4 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = 0;
            }
            iVar7 = (int)unaff_r4 << 2;
            piVar20 = (int *)0x0;
            *(int *)(unaff_r7 + 0x18) = iVar7;
            goto LAB_0c968fb8;
          }
        }
LAB_0c969386:
        unaff_r9 = piVar22;
        cVar26 = SBORROW4((int)unaff_r9,0x40000000);
        cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
        if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
      }
      else {
        if ((int *)0x1 < piVar11) {
          piVar10 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
          unaff_r9 = (int *)(1 << ((uint)piVar10 & 0xff));
          if (param_3 < unaff_r9) goto LAB_0c96946e;
          goto LAB_0c969386;
        }
        if (piVar11 <= param_3) goto LAB_0c9697fa;
        unaff_r9 = (int *)0x1;
      }
      *(int *)(unaff_r7 + 0x18) = param_4;
      puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
      iVar3 = *unaff_r11;
      param_4 = *(int *)(unaff_r7 + 0x18);
      *unaff_r11 = (int)puVar2;
      if (iVar3 == 0) {
        unaff_r11[1] = (int)unaff_r9;
      }
      else {
        iVar7 = unaff_r11[1];
        *(int *)(unaff_r7 + 0x18) = param_4;
        FUN_0c688864(iVar3,iVar7 << 2);
        puVar2 = (undefined4 *)*unaff_r11;
        param_4 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[1] = (int)unaff_r9;
      }
      uVar21 = 0;
      *puVar2 = 0;
      if (unaff_r9 == (int *)0x1) {
        piVar20 = (int *)unaff_r11[2];
        if (piVar20 != (int *)0x0) {
          piVar10 = (int *)piVar20[1];
          goto LAB_0c96a296;
        }
      }
      else {
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r9 * 4 != iVar3);
        piVar20 = (int *)unaff_r11[2];
        if (piVar20 != (int *)0x0) {
          uVar21 = (int)unaff_r9 - 1;
          piVar10 = (int *)piVar20[1];
          if ((uVar21 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)unaff_r9 * ((uint)piVar10 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar10 * 4) = 0x2013daf0;
            piVar22 = (int *)*piVar20;
joined_r0x0c96940e:
            if (piVar22 != (int *)0x0) {
              do {
                piVar11 = (int *)piVar22[1];
                if (unaff_r9 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)unaff_r9 * ((uint)piVar11 / (uint)unaff_r9))
                  ;
                }
                if (piVar11 != piVar10) {
                  if (*(int *)(*unaff_r11 + (int)piVar11 * 4) != 0) goto code_r0x0c969420;
                  *(int **)(*unaff_r11 + (int)piVar11 * 4) = piVar20;
                }
                piVar16 = (int *)*piVar22;
                piVar20 = piVar22;
                piVar22 = piVar16;
                piVar10 = piVar11;
                if (piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915a;
          }
LAB_0c96a296:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar10 & uVar21) * 4) = 0x2013daf0;
          uVar23 = (uint)piVar10 & uVar21;
          piVar10 = (int *)*piVar20;
          while (piVar22 = piVar10, piVar22 != (int *)0x0) {
            uVar15 = piVar22[1] & uVar21;
            if (uVar15 != uVar23) {
              if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar15 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar22;
                *piVar22 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar22;
                piVar22 = piVar20;
                uVar15 = uVar23;
              }
            }
            uVar23 = uVar15;
            piVar20 = piVar22;
            piVar10 = (int *)*piVar22;
          }
        }
      }
      goto LAB_0c96915a;
    }
  }
  iVar3 = *unaff_r11;
  if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
    unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar20 - 1U);
  }
  else if (piVar20 <= unaff_r4) {
    iVar7 = ((int)unaff_r4 - (int)piVar20 * ((uint)unaff_r4 / (uint)piVar20)) * 4;
    *(int *)(unaff_r7 + 0x18) = iVar7;
    piVar10 = *(int **)(iVar3 + iVar7);
    if (piVar10 != (int *)0x0) goto FUN_0c968fc0;
    goto LAB_0c969184;
  }
  iVar7 = (int)unaff_r4 << 2;
  *(int *)(unaff_r7 + 0x18) = iVar7;
LAB_0c968fb8:
  piVar10 = *(int **)(iVar3 + iVar7);
  if (piVar10 == (int *)0x0) {
LAB_0c969184:
    *unaff_r8 = unaff_r11[2];
    iVar7 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[2] = (int)unaff_r8;
    *(undefined4 *)(iVar3 + iVar7) = 0x2013daf0;
    if (*unaff_r8 != 0) {
      piVar10 = *(int **)(*unaff_r8 + 4);
      if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
        piVar10 = (int *)((uint)piVar10 & (int)piVar20 - 1U);
      }
      else if (piVar20 <= piVar10) {
        piVar10 = (int *)((int)piVar10 - (int)piVar20 * ((uint)piVar10 / (uint)piVar20));
      }
      *(int **)(*unaff_r11 + (int)piVar10 * 4) = unaff_r8;
    }
  }
  else {
FUN_0c968fc0:
    *unaff_r8 = *piVar10;
    *piVar10 = (int)unaff_r8;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
  iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar3;
  pbVar13 = (byte *)(param_4 + 0x10);
  if (iVar3 == unaff_r7 + 0xac) goto LAB_0c968cbe;
  pbVar12 = pbVar13;
  if ((int)((uint)*(byte *)(param_4 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
  uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
  pbVar12 = pbVar13;
  uVar21 = uVar23;
  if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
  uVar15 = uVar23;
  pbVar18 = pbVar13;
  uVar21 = uVar23;
  if (uVar23 != 2) goto LAB_0c968eac;
LAB_0c969012:
  uVar15 = uVar15 ^ (uint)pbVar18[1] << 8;
LAB_0c968eb6:
  uVar15 = (int)unaff_r10 * (*pbVar18 ^ uVar15);
LAB_0c968ebe:
  uVar23 = (int)unaff_r10 * (uVar15 ^ uVar15 >> 0xd);
  piVar20 = (int *)unaff_r11[1];
  unaff_r4 = (int *)(uVar23 ^ uVar23 >> 0xf);
  if (piVar20 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  else {
    uVar23 = (int)piVar20 - 1;
    *(uint *)(unaff_r7 + 0x14) = (uint)piVar20 & uVar23;
    if (((uint)piVar20 & uVar23) == 0) {
      unaff_r9 = (int *)((uint)unaff_r4 & uVar23);
    }
    else {
      unaff_r9 = unaff_r4;
      if (piVar20 <= unaff_r4) {
        unaff_r9 = (int *)((int)unaff_r4 - (int)piVar20 * ((uint)unaff_r4 / (uint)piVar20));
      }
    }
    piVar10 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
    *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
    if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
      *(uint *)(unaff_r7 + 8) = uVar23;
      *(byte **)(unaff_r7 + 0xc) = pbVar12;
      *(byte **)(unaff_r7 + 0x10) = pbVar13;
      do {
        piVar22 = (int *)piVar10[1];
        if (unaff_r4 != piVar22) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            do {
              if ((unaff_r9 != (int *)((uint)piVar22 & *(uint *)(unaff_r7 + 8))) ||
                 (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c968f50;
              piVar22 = (int *)piVar10[1];
            } while (unaff_r4 != piVar22);
          }
          else {
            do {
              if (piVar20 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
              }
              if ((unaff_r9 != piVar22) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c968f50;
              piVar22 = (int *)piVar10[1];
            } while (unaff_r4 != piVar22);
          }
        }
        bVar1 = *(byte *)(piVar10 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar10[3] == uVar21) &&
             (iVar3 = FUN_0c130b48(piVar10[4],*(undefined4 *)(unaff_r7 + 0x10),uVar21), iVar3 == 0))
          {
LAB_0c969046:
            param_4 = *(int *)(unaff_r7 + 0xc);
            goto LAB_0c968fd4;
          }
        }
        else if (uVar21 == bVar1 >> 1) {
          if (uVar21 == 0) goto LAB_0c969046;
          pcVar9 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
          piVar22 = piVar10 + 2;
          while( true ) {
            piVar22 = (int *)((int)piVar22 + 1);
            pcVar9 = pcVar9 + 1;
            if (*(char *)piVar22 != *pcVar9) break;
            if ((char *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) == (char *)0x0)
            goto LAB_0c969046;
          }
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
LAB_0c968f50:
      pbVar12 = *(byte **)(unaff_r7 + 0xc);
    }
  }
  *(byte **)(unaff_r7 + 0x14) = pbVar12;
  unaff_r8 = (int *)FUN_0c689664(0x18);
  param_3 = unaff_r8 + 2;
  param_4 = *(int *)(unaff_r7 + 0x14);
  if (param_3 != (int *)0x0) {
    piVar10 = (int *)((uint)*(byte *)(param_4 + -1) << 0x1f);
    if ((int)piVar10 < 0) {
      unaff_r9 = *(int **)(param_4 + 3);
      uVar8 = *(undefined4 *)(param_4 + 7);
      if (unaff_r9 < (int *)0xb) {
        *(char *)(unaff_r8 + 2) = (char)((int)unaff_r9 << 1);
        iVar3 = (int)unaff_r8 + 9;
      }
      else {
        cVar26 = SCARRY4((int)unaff_r9,0x11);
        cVar25 = (int)unaff_r9 + 0x11 < 0;
        *(int *)(unaff_r7 + 0xc) = param_4;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar8;
        if ((int *)0xffffffef < unaff_r9) {
LAB_0c96a406:
          piVar20 = (int *)heapcheck();
          if (cVar25 == cVar26) {
            if (cVar26 == '\0') {
              func_0x0cd64a0c();
              piVar20 = extraout_r1;
              do {
                *(undefined4 *)(*unaff_r4 + (int)piVar20 * 4) = 0x2013db04;
                piVar22 = (int *)*piVar10;
                while (piVar11 = piVar22, piVar11 != (int *)0x0) {
                  piVar16 = (int *)piVar11[1];
                  if (unaff_r10 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 -
                                     (int)unaff_r10 * ((uint)piVar16 / (uint)unaff_r10));
                  }
                  if (piVar16 != piVar20) {
                    if (*(int *)(*unaff_r4 + (int)piVar16 * 4) == 0) {
                      *(int **)(*unaff_r4 + (int)piVar16 * 4) = piVar10;
                    }
                    else {
                      *piVar10 = *piVar11;
                      *piVar11 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
                      **(undefined4 **)(*unaff_r4 + (int)piVar16 * 4) = piVar11;
                      piVar16 = piVar20;
                      piVar11 = piVar10;
                    }
                  }
                  piVar20 = piVar16;
                  piVar10 = piVar11;
                  piVar22 = (int *)*piVar11;
                }
LAB_0c9699b0:
                piVar20 = (int *)unaff_r4[1];
LAB_0c9699b4:
                piVar11 = (int *)((int)piVar20 + -1);
                piVar22 = (int *)unaff_r11[1];
                unaff_r10 = (int *)*unaff_r4;
                uVar21 = (uint)piVar20 & (uint)piVar11;
LAB_0c9699c4:
                if (uVar21 == 0) goto LAB_0c969c00;
                if (piVar20 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
                }
                puVar2 = (undefined4 *)unaff_r10[(int)piVar22];
                piVar10 = piVar11;
joined_r0x0c9699dc:
                if (puVar2 == (undefined4 *)0x0) {
                  *unaff_r11 = unaff_r4[2];
                  unaff_r4[2] = (int)unaff_r11;
                  *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013db04;
                  if (*unaff_r11 != 0) {
                    piVar22 = *(int **)(*unaff_r11 + 4);
                    if (uVar21 == 0) {
                      piVar22 = (int *)((uint)piVar22 & (uint)piVar10);
                    }
                    else if (piVar20 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
                    }
                    piVar10 = (int *)*unaff_r4;
                    piVar10[(int)piVar22] = (int)unaff_r11;
                  }
                }
                else {
                  piVar10 = (int *)*puVar2;
                  *unaff_r11 = (int)piVar10;
                  *puVar2 = unaff_r11;
                }
                unaff_r4[3] = unaff_r4[3] + 1;
                piVar16 = unaff_r9;
LAB_0c9688d6:
                unaff_r11 = param_3;
                unaff_r9 = piVar16;
                if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                unaff_r9 = piVar16 + 7;
                if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                piVar17 = unaff_r11 + 2;
                unaff_r11[2] = *piVar16;
                unaff_r11[3] = piVar16[1];
                unaff_r11[4] = piVar16[2];
                *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                FUN_0c15daf8(unaff_r11 + 5,piVar16 + 3);
                piVar22 = (int *)*piVar17;
                *(char *)(unaff_r11 + 8) = (char)piVar16[6];
                param_3 = (int *)*unaff_r11;
                unaff_r11[1] = (int)piVar22;
                piVar20 = (int *)unaff_r4[1];
                if (piVar20 == (int *)0x0) {
                  fVar27 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0)
                  ;
                  piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                  if (piVar22 < (int *)0x2) {
                    puVar2 = (undefined4 *)FUN_0c689664(8);
                    iVar3 = *unaff_r4;
                    *unaff_r4 = (int)puVar2;
                    if (iVar3 == 0) {
                      piVar22 = (int *)0x2;
                      *puVar2 = 0;
                      unaff_r4[1] = 2;
                      goto LAB_0c969924;
                    }
                    piVar22 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  if (piVar22 == (int *)0x0) {
                    piVar22 = (int *)0x1;
                  }
                  uVar21 = (int)piVar22 - 1U & (uint)piVar22;
                  goto joined_r0x0c9698f4;
                }
                piVar11 = (int *)((int)piVar20 + -1);
                uVar21 = (uint)piVar20 & (uint)piVar11;
                if (uVar21 == 0) {
                  unaff_r10 = (int *)*unaff_r4;
                  piVar14 = (int *)((uint)piVar22 & (uint)piVar11);
                  puVar2 = (undefined4 *)unaff_r10[(int)piVar14];
                }
                else {
                  piVar14 = piVar22;
                  if (piVar20 <= piVar22) {
                    piVar14 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20))
                    ;
                  }
                  unaff_r10 = (int *)*unaff_r4;
                  puVar2 = (undefined4 *)unaff_r10[(int)piVar14];
                }
                if ((puVar2 == (undefined4 *)0x0) ||
                   (piVar19 = (int *)*puVar2, piVar19 == (int *)0x0)) {
                  fVar27 = (float)unaff_r4[4];
                  fVar29 = (float)(unaff_r4[3] + 1);
                  fVar28 = (float)piVar20 * fVar27;
                  piVar10 = piVar11;
                  if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
                  goto LAB_0c969b54;
                  goto LAB_0c9699c4;
                }
                piVar16 = unaff_r9;
                if (uVar21 != 0) {
                  *(uint *)(unaff_r7 + 0x18) = uVar21;
LAB_0c9688c8:
                  piVar10 = (int *)piVar19[1];
                  if (piVar22 != piVar10) {
                    if (piVar20 <= piVar10) {
                      unaff_r10 = (int *)((uint)piVar10 / (uint)piVar20);
                      piVar10 = (int *)((int)piVar10 - (int)piVar20 * (int)unaff_r10);
                    }
                    if (piVar14 == piVar10) goto LAB_0c9688c0;
                    goto LAB_0c969b2a;
                  }
                  piVar10 = (int *)piVar19[2];
                  if ((int *)*piVar17 != piVar10) goto LAB_0c9688c0;
                  goto LAB_0c9688d6;
                }
                do {
                  if (piVar22 != (int *)piVar19[1]) {
                    piVar10 = (int *)((uint)piVar11 & (uint)piVar19[1]);
                    if (piVar14 == piVar10) {
                      piVar19 = (int *)*piVar19;
                      goto joined_r0x0c969d4e;
                    }
                    break;
                  }
                  piVar10 = (int *)*piVar17;
                  unaff_r10 = (int *)0x0;
                  if ((int *)piVar19[2] == piVar10) goto LAB_0c9688d6;
                  piVar19 = (int *)*piVar19;
joined_r0x0c969d4e:
                } while (piVar19 != (int *)0x0);
                unaff_r10 = (int *)0x0;
LAB_0c969b2c:
                fVar27 = (float)unaff_r4[4];
                fVar29 = (float)(unaff_r4[3] + 1);
                fVar28 = (float)piVar20 * fVar27;
                if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28)))
                goto LAB_0c96a16e;
LAB_0c969b54:
                piVar11 = (int *)((int)piVar20 * 2);
                if (piVar20 < (int *)0x3) goto LAB_0c969d10;
                fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
                piVar16 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (uVar21 != 0) {
                  piVar11 = (int *)((int)piVar11 + 1);
                }
                piVar22 = piVar11;
                if (piVar11 < piVar16) {
                  piVar22 = piVar16;
                }
                if (piVar22 == (int *)0x1) {
                  piVar22 = (int *)0x2;
                }
                else {
                  if (((int)piVar22 - 1U & (uint)piVar22) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                  if (piVar20 < piVar22) goto LAB_0c9698f8;
                  if (piVar20 <= piVar22) goto LAB_0c9699b4;
                }
                fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
                piVar11 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                unaff_r10 = piVar22;
                if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
                  piVar11 = (int *)FUN_0c14b6ec(piVar11);
                  if (piVar22 < piVar11) {
LAB_0c969e64:
                    unaff_r10 = piVar11;
                    if (piVar20 <= piVar11) goto LAB_0c9699b0;
LAB_0c969e6a:
                    cVar26 = SBORROW4((int)unaff_r10,0x40000000);
                    cVar25 = (int)(unaff_r10 + -0x10000000) < 0;
                    if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                    goto LAB_0c96a406;
                  }
LAB_0c969bd0:
                  if (piVar22 != (int *)0x0) goto LAB_0c969e6a;
                  iVar3 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar3 == 0) {
                    unaff_r4[1] = 0;
                    unaff_r10 = (int *)0x0;
                  }
                  else {
                    FUN_0c688864(iVar3,unaff_r4[1] << 2);
                    unaff_r10 = (int *)*unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  piVar20 = (int *)0x0;
                  piVar11 = (int *)0xffffffff;
                  piVar22 = (int *)unaff_r11[1];
LAB_0c969c00:
                  piVar22 = (int *)((uint)piVar22 & (uint)piVar11);
                  puVar2 = (undefined4 *)unaff_r10[(int)piVar22];
                  uVar21 = 0;
                  piVar10 = piVar11;
                  goto joined_r0x0c9699dc;
                }
                if ((int *)0x1 < piVar11) {
                  piVar11 = (int *)(1 << (0x20U - LZCOUNT((int)piVar11 + -1) & 0xff));
                  if (piVar22 < piVar11) goto LAB_0c969e64;
                  goto LAB_0c969e6a;
                }
                if (piVar11 <= piVar22) goto LAB_0c969bd0;
                unaff_r10 = (int *)0x1;
LAB_0c969e72:
                puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
                iVar3 = *unaff_r4;
                *unaff_r4 = (int)puVar2;
                if (iVar3 == 0) {
                  unaff_r4[1] = (int)unaff_r10;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r4[1] << 2);
                  puVar2 = (undefined4 *)*unaff_r4;
                  unaff_r4[1] = (int)unaff_r10;
                }
                uVar21 = 0;
                *puVar2 = 0;
                if (unaff_r10 == (int *)0x1) {
                  piVar10 = (int *)unaff_r4[2];
                  if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
                  piVar20 = (int *)piVar10[1];
                  goto LAB_0c96a382;
                }
                iVar3 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar3) = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)unaff_r10 * 4 != iVar3);
                piVar10 = (int *)unaff_r4[2];
                if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
                uVar21 = (int)unaff_r10 - 1;
                piVar20 = (int *)piVar10[1];
                if ((uVar21 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                  *(undefined4 *)(*unaff_r4 + ((uint)piVar20 & uVar21) * 4) = 0x2013db04;
                  uVar23 = (uint)piVar20 & uVar21;
                  piVar20 = (int *)*piVar10;
                  while (piVar22 = piVar20, piVar22 != (int *)0x0) {
                    uVar15 = piVar22[1] & uVar21;
                    if (uVar15 != uVar23) {
                      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar15 * 4) = piVar10;
                      }
                      else {
                        *piVar10 = *piVar22;
                        *piVar22 = **(int **)(*unaff_r4 + uVar15 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar22;
                        piVar22 = piVar10;
                        uVar15 = uVar23;
                      }
                    }
                    uVar23 = uVar15;
                    piVar10 = piVar22;
                    piVar20 = (int *)*piVar22;
                  }
                  goto LAB_0c9699b0;
                }
                if (unaff_r10 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 -
                                   (int)unaff_r10 * ((uint)piVar20 / (uint)unaff_r10));
                }
              } while( true );
            }
            piVar20 = (int *)0x13;
            piStack_c = param_3;
            piStack_10 = unaff_r4;
            register0x00000054 = (BADSPACEBASE *)auStack_28;
          }
          iVar7 = *piVar20;
          *(int *)((int)register0x00000054 + 0x14) = piVar20[4];
          iVar3 = piVar20[3];
          piVar20[4] = 0x3f800000;
          *piVar20 = 0;
          uVar21 = piVar20[1];
          piVar10 = (int *)piVar20[2];
          piVar20[3] = 0;
          *(int *)((int)register0x00000054 + 4) = iVar7;
          *(uint *)((int)register0x00000054 + 8) = uVar21;
          piVar20[1] = 0;
          *(int **)((int)register0x00000054 + 0xc) = piVar10;
          piVar20[2] = 0;
          *(int *)((int)register0x00000054 + 0x10) = iVar3;
          if (iVar3 != 0) {
            uVar23 = piVar10[1];
            if ((uVar21 & uVar21 - 1) == 0) {
              uVar23 = uVar23 & uVar21 - 1;
            }
            else if (uVar21 <= uVar23) {
              uVar23 = uVar23 - uVar21 * (uVar23 / uVar21);
            }
            *(undefined1 **)(iVar7 + uVar23 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
            if (piVar20[3] != 0) {
              uVar21 = piVar20[1];
              uVar23 = *(uint *)(piVar20[2] + 4);
              if ((uVar21 & uVar21 - 1) == 0) {
                uVar23 = uVar23 & uVar21 - 1;
              }
              else if (uVar21 <= uVar23) {
                uVar23 = uVar23 - uVar21 * (uVar23 / uVar21);
              }
              *(int **)(*piVar20 + uVar23 * 4) = piVar20 + 2;
            }
            piVar10 = *(int **)((int)register0x00000054 + 0xc);
          }
          if (piVar10 == (int *)0x0) goto LAB_0c96a4b8;
          piVar20 = (int *)*piVar10;
          if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
          goto LAB_0c96a488;
        }
        *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
        iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
        param_4 = *(int *)(unaff_r7 + 0xc);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x10);
        uVar21 = *(uint *)(unaff_r7 + 0x14);
        unaff_r8[4] = iVar3;
        unaff_r8[2] = uVar21 | 1;
        unaff_r8[3] = (int)unaff_r9;
      }
      *(int *)(unaff_r7 + 0x14) = param_4;
      func_0x0ca00680(iVar3,uVar8,(int)unaff_r9 + 1);
      param_4 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar3 = *(int *)(param_4 + 3);
      iVar7 = *(int *)(param_4 + 7);
      *param_3 = *(int *)(param_4 + -1);
      unaff_r8[3] = iVar3;
      unaff_r8[4] = iVar7;
    }
    *(undefined1 *)(unaff_r8 + 5) = *(undefined1 *)(param_4 + 0xb);
  }
  fVar27 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)piVar20 * fVar27;
  unaff_r8[1] = (int)unaff_r4;
  *unaff_r8 = 0;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
    if (piVar20 != (int *)0x0) {
      iVar3 = *unaff_r11;
      iVar7 = *(int *)(unaff_r7 + 0x18);
      goto LAB_0c968fb8;
    }
    unaff_r5 = (int *)0x1;
  }
  else {
    unaff_r5 = (int *)((int)piVar20 * 2);
    if (piVar20 < (int *)0x3) {
      unaff_r5 = (int *)((int)unaff_r5 + 1);
    }
    else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
      unaff_r5 = (int *)((int)unaff_r5 + 1);
    }
  }
  fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
  param_3 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  in_CY = unaff_r5 <= param_3;
  goto code_r0x0c969070;
code_r0x0c96911e:
  *piVar20 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)piVar11 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar11 * 4) = piVar22;
  piVar22 = (int *)*piVar20;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar20 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)piVar11 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar11 * 4) = piVar22;
  piVar22 = (int *)*piVar20;
  goto joined_r0x0c96940e;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar20, piVar20 != (int *)0x0) {
LAB_0c9688e4:
    piVar20 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar20;
      if (piVar20 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar10 = (int *)(unaff_r7 + 0x138);
    param_3 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar20 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = param_3;
    if (param_3 != (int *)0x0) {
      uVar21 = (int)param_3 - 1;
      piVar10 = (int *)((uint)param_3 & uVar21);
      if (piVar10 == (int *)0x0) {
        piVar22 = (int *)((uint)piVar20 & uVar21);
      }
      else {
        piVar22 = piVar20;
        if (param_3 <= piVar20) {
          piVar22 = (int *)((int)piVar20 - (int)param_3 * ((uint)piVar20 / (uint)param_3));
        }
      }
      unaff_r9 = (int *)((int)piVar22 << 2);
      piVar11 = *(int **)(*unaff_r4 + (int)piVar22 * 4);
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        if (piVar10 == (int *)0x0) {
          do {
            if (piVar20 == (int *)piVar11[1]) {
              piVar10 = (int *)piVar11[2];
              if (piVar20 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              piVar10 = (int *)((uint)piVar11[1] & uVar21);
              if (piVar22 != piVar10) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            piVar10 = (int *)piVar11[1];
            if (piVar20 == piVar10) {
              piVar10 = (int *)piVar11[2];
              if (piVar20 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              if (param_3 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)param_3 * ((uint)piVar10 / (uint)param_3));
              }
              if (piVar22 != piVar10) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
    piVar22 = (int *)FUN_0c689664(0x24);
    piVar11 = piVar22 + 2;
    unaff_r11 = unaff_r10;
    if (piVar11 != (int *)0x0) {
      iVar3 = unaff_r10[-6];
      piVar22[2] = unaff_r10[-7];
      iVar7 = unaff_r10[-5];
      piVar22[3] = iVar3;
      piVar22[4] = iVar7;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar10 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar10 < (int *)0xb) {
          *(char *)(piVar22 + 5) = (char)((int)piVar10 << 1);
          iVar3 = (int)piVar22 + 0x15;
        }
        else {
          cVar26 = SCARRY4((int)piVar10,0x11);
          cVar25 = (int)piVar10 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar11;
          if ((int *)0xffffffef < piVar10) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar10;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar10 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
          uVar21 = *(uint *)(unaff_r7 + 0x18);
          piVar11 = *(int **)(unaff_r7 + 0x10);
          piVar10 = *(int **)(unaff_r7 + 0x14);
          piVar11[4] = (int)piVar10;
          piVar11[5] = iVar3;
          piVar11[3] = uVar21 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar11;
        func_0x0ca00680(iVar3,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar10 + 1);
        piVar11 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar3 = unaff_r10[-3];
        iVar7 = unaff_r10[-2];
        piVar22[5] = unaff_r10[-4];
        piVar22[6] = iVar3;
        piVar22[7] = iVar7;
      }
      piVar10 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar11 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar27 = (float)unaff_r4[4];
    fVar29 = (float)(unaff_r4[3] + 1);
    fVar28 = (float)param_3 * fVar27;
    piVar22[1] = (int)piVar20;
    *piVar22 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (param_3 == (int *)0x0) {
        piVar11 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar3 = *unaff_r4;
LAB_0c968dfa:
      puVar2 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar10 = (int *)*puVar2;
      *piVar22 = (int)piVar10;
      *puVar2 = piVar22;
    }
    else {
      piVar11 = (int *)((int)param_3 * 2);
      if (param_3 < (int *)0x3) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
      else if (((int)param_3 - 1U & (uint)param_3) != 0) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
LAB_0c9691c4:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r9 < piVar11) {
        unaff_r9 = piVar11;
      }
      if (unaff_r9 == (int *)0x1) {
        param_3 = (int *)unaff_r4[1];
        if ((int *)0x1 < param_3) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r4;
        *unaff_r4 = (int)puVar2;
        if (iVar3 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar2 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar3 = 4;
        do {
          piVar10 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar10 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)unaff_r9 * 4);
        piVar11 = (int *)unaff_r4[2];
        if (piVar11 != (int *)0x0) {
          piVar10 = (int *)((int)unaff_r9 + -1);
          piVar16 = (int *)piVar11[1];
          if (((uint)piVar10 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
            }
            piVar10 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
            piVar17 = (int *)*piVar11;
joined_r0x0c96925e:
            if (piVar17 != (int *)0x0) {
              do {
                piVar14 = (int *)piVar17[1];
                if (unaff_r9 <= piVar14) {
                  piVar10 = (int *)((uint)piVar14 / (uint)unaff_r9);
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * (int)piVar10);
                }
                if (piVar14 != piVar16) {
                  piVar10 = (int *)*unaff_r4;
                  if (piVar10[(int)piVar14] != 0) goto code_r0x0c96926e;
                  piVar10[(int)piVar14] = (int)piVar11;
                }
                piVar19 = (int *)*piVar17;
                piVar16 = piVar14;
                piVar11 = piVar17;
                piVar17 = piVar19;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)piVar10) * 4) = 0x2013db04;
          uVar21 = (uint)piVar16 & (uint)piVar10;
          piVar16 = (int *)*piVar11;
          while (piVar17 = piVar16, piVar17 != (int *)0x0) {
            uVar23 = piVar17[1] & (uint)piVar10;
            if (uVar23 != uVar21) {
              if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar23 * 4) = piVar11;
              }
              else {
                *piVar11 = *piVar17;
                *piVar17 = **(int **)(*unaff_r4 + uVar23 * 4);
                **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar17;
                uVar23 = uVar21;
                piVar17 = piVar11;
              }
            }
            uVar21 = uVar23;
            piVar11 = piVar17;
            piVar16 = (int *)*piVar17;
          }
        }
LAB_0c9692a6:
        param_3 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        param_3 = (int *)unaff_r4[1];
        if (param_3 < unaff_r9) {
          cVar26 = SBORROW4((int)unaff_r9,0x40000000);
          cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar3 = *unaff_r4;
            *unaff_r4 = (int)puVar2;
            if (iVar3 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar3,unaff_r4[1] << 2);
              puVar2 = (undefined4 *)*unaff_r4;
            }
            piVar10 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar2 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              piVar10 = (int *)0x0;
              piVar16 = (int *)piVar11[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < param_3) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          piVar11 = unaff_r9;
          if ((param_3 < (int *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
            piVar16 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar16) {
LAB_0c96959a:
              piVar11 = piVar16;
              if (param_3 <= piVar16) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar3 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar3 == 0) {
                  unaff_r4[1] = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r4[1] << 2);
                  iVar3 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                param_3 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar20 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar26 = SBORROW4((int)piVar11,0x40000000);
            cVar25 = (int)(piVar11 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar11) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar16) {
              piVar10 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
              piVar16 = (int *)(1 << ((uint)piVar10 & 0xff));
              if (unaff_r9 < piVar16) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar16 <= unaff_r9) goto LAB_0c96982e;
            piVar11 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar11;
          puVar2 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
          iVar3 = *unaff_r4;
          piVar16 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar2;
          if (iVar3 == 0) {
            unaff_r4[1] = (int)piVar16;
          }
          else {
            iVar7 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar16;
            FUN_0c688864(iVar3,iVar7 << 2);
            piVar16 = *(int **)(unaff_r7 + 0x1c);
            puVar2 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar16;
          }
          piVar10 = (int *)0x0;
          *puVar2 = 0;
          if (piVar16 == (int *)0x1) {
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              piVar17 = (int *)piVar11[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)piVar11 * 4 - iVar3 != 0);
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              piVar10 = (int *)((int)piVar16 + -1);
              piVar17 = (int *)piVar11[1];
              if (((uint)piVar10 & (uint)piVar16) != 0) {
                if (piVar16 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
                }
                piVar10 = (int *)*unaff_r4;
                piVar10[(int)piVar17] = 0x2013db04;
                piVar14 = (int *)*piVar11;
joined_r0x0c96953a:
                if (piVar14 != (int *)0x0) {
                  do {
                    piVar10 = (int *)piVar14[1];
                    if (piVar16 <= piVar10) {
                      piVar10 = (int *)((int)piVar10 -
                                       (int)piVar16 * ((uint)piVar10 / (uint)piVar16));
                    }
                    if (piVar10 != piVar17) {
                      if (*(int *)(*unaff_r4 + (int)piVar10 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar10 * 4) = piVar11;
                    }
                    piVar19 = (int *)*piVar14;
                    piVar11 = piVar14;
                    piVar14 = piVar19;
                    piVar17 = piVar10;
                    if (piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & (uint)piVar10) * 4) = 0x2013db04;
              uVar21 = (uint)piVar17 & (uint)piVar10;
              piVar16 = (int *)*piVar11;
              while (piVar17 = piVar16, piVar17 != (int *)0x0) {
                uVar23 = piVar17[1] & (uint)piVar10;
                if (uVar23 != uVar21) {
                  if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar23 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar17;
                    *piVar17 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
                    **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar17;
                    piVar17 = piVar11;
                    uVar23 = uVar21;
                  }
                }
                uVar21 = uVar23;
                piVar11 = piVar17;
                piVar16 = (int *)*piVar17;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar3 = *unaff_r4;
      if (((int)param_3 - 1U & (uint)param_3) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)param_3 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar20 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar20 < param_3) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar20 - (int)param_3 * ((uint)piVar20 / (uint)param_3)) * 4);
      puVar2 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar2 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar7 = unaff_r4[2];
      unaff_r4[2] = (int)piVar22;
      *piVar22 = iVar7;
      *(undefined4 *)(iVar3 + (int)unaff_r9) = 0x2013db04;
      if (*piVar22 != 0) {
        piVar20 = *(int **)(*piVar22 + 4);
        if (((uint)param_3 & (int)param_3 - 1U) == 0) {
          piVar20 = (int *)((uint)piVar20 & (int)param_3 - 1U);
        }
        else if (param_3 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)param_3 * ((uint)piVar20 / (uint)param_3));
        }
        piVar10 = (int *)*unaff_r4;
        piVar10[(int)piVar20] = (int)piVar22;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar8 = uRam2cc9d19c;
  piVar10 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar20 = piRam2013daec;
  puVar2 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar8;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar8 = *puVar2;
  uVar4 = puVar2[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar8;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar20 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar10] = 0;
      piVar22 = piRam2013daf0;
      piVar10 = (int *)((int)piVar10 + 1);
    } while (piVar20 != piVar10);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar22 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar3 = *(int *)(unaff_r7 + 0x1c);
      pbVar13 = (byte *)(piVar22 + 2);
      FUN_0c15daf8(pbVar13,iVar3);
      piVar20 = (int *)(uint)*pbVar13;
      bVar24 = -1 < (int)piVar20 << 0x1f;
      if (bVar24) {
        piVar20 = (int *)(uint)(*pbVar13 >> 1);
      }
      *(undefined1 *)(piVar22 + 5) = *(undefined1 *)(iVar3 + 0xc);
      if (bVar24) {
        pbVar12 = (byte *)((int)piVar22 + 9);
      }
      else {
        piVar20 = (int *)piVar22[3];
        pbVar12 = (byte *)piVar22[4];
      }
      unaff_r10 = (int *)*piVar22;
      param_3 = piVar20;
      if ((int *)0x3 < piVar20) {
        pbVar18 = pbVar12;
        piVar10 = piVar20;
        do {
          pbVar5 = pbVar18 + 4;
          piVar10 = (int *)((int)piVar10 * 0x5bd1e995 ^
                           (*(int *)pbVar18 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar18 = pbVar5;
        } while (pbVar5 != pbVar12 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
        param_3 = (int *)((uint)piVar20 & 3);
        pbVar12 = pbVar12 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
        piVar20 = piVar10;
      }
      if (param_3 == (int *)0x2) {
LAB_0c969a64:
        piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar12[1] << 8);
LAB_0c968a1e:
        piVar20 = (int *)(((uint)*pbVar12 ^ (uint)piVar20) * 0x5bd1e995);
      }
      else {
        if (param_3 == (int *)0x3) {
          piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar12[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (param_3 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar21 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
      piVar10 = (int *)(uVar21 ^ uVar21 >> 0xf);
      piVar22[1] = (int)piVar10;
      piVar20 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar28 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar28) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar10 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar10 = (int *)0x1;
        }
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r4 < piVar10) {
          unaff_r4 = piVar10;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar20) {
            unaff_r4 = (int *)0x2;
            piVar10 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar22;
          piVar20 = (int *)FUN_0c689664(8);
          piVar22 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar10 = piRam2013dae8;
            piRam2013dae8 = piVar20;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar20;
          *piVar20 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar3 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
            piVar10 = piRam2013daf0;
            iVar3 = iVar3 + 4;
          } while (iVar3 != (int)unaff_r4 * 4);
          piVar20 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar21 = (int)unaff_r4 - 1;
            piVar11 = (int *)piRam2013daf0[1];
            if ((uVar21 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)unaff_r4 * ((uint)piVar11 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar11] = 0x2013daf0;
              piVar16 = (int *)*piVar10;
joined_r0x0c968bc0:
              piVar20 = piRam2013daec;
              if (piVar16 != (int *)0x0) {
                do {
                  piVar20 = (int *)piVar16[1];
                  if (unaff_r4 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 -
                                     (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4));
                  }
                  if (piVar20 != piVar11) {
                    if (piRam2013dae8[(int)piVar20] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar20] = (int)piVar10;
                  }
                  piVar17 = (int *)*piVar16;
                  piVar10 = piVar16;
                  piVar16 = piVar17;
                  piVar11 = piVar20;
                  piVar20 = piRam2013daec;
                  if (piVar17 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar10 = piRam2013daf0;
            piRam2013dae8[(uint)piVar11 & uVar21] = 0x2013daf0;
            uVar23 = (uint)piVar11 & uVar21;
            piVar20 = (int *)*piVar10;
            while (piVar11 = piVar20, piVar20 = piRam2013daec, piVar11 != (int *)0x0) {
              uVar15 = piVar11[1] & uVar21;
              if (uVar15 != uVar23) {
                if (piRam2013dae8[uVar15] == 0) {
                  piRam2013dae8[uVar15] = (int)piVar10;
                }
                else {
                  *piVar10 = *piVar11;
                  *piVar11 = *(int *)piRam2013dae8[uVar15];
                  *(int **)piRam2013dae8[uVar15] = piVar11;
                  piVar11 = piVar10;
                  uVar15 = uVar23;
                }
              }
              uVar23 = uVar15;
              piVar10 = piVar11;
              piVar20 = (int *)*piVar11;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar10 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar10 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar22;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar22 = *(int **)(unaff_r7 + 0x18);
            piVar20 = piRam2013daec;
          }
          if (piVar20 < unaff_r4) {
            cVar26 = SBORROW4((int)unaff_r4,0x40000000);
            cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar22;
            if (unaff_r4 < (int *)0x40000000) {
              piVar20 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar22 = *(int **)(unaff_r7 + 0x18);
              bVar24 = piRam2013dae8 != (int *)0x0;
              piVar10 = piRam2013dae8;
              piRam2013dae8 = piVar20;
              if (bVar24) {
LAB_0c968b62:
                piVar20 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar22;
                FUN_0c688864(piVar10,(int)piVar20 << 2);
                piVar22 = *(int **)(unaff_r7 + 0x18);
              }
              uVar21 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar20 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar11 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar20) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar21 = (int)piVar20 - 1;
        piVar10 = (int *)piVar22[1];
        uVar23 = (uint)piVar20 & uVar21;
        piVar11 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar21 = (int)piRam2013daec - 1;
      uVar23 = (uint)piRam2013daec & uVar21;
      *(uint *)(unaff_r7 + 0x14) = uVar21;
      piVar11 = piRam2013dae8;
      if (uVar23 == 0) {
        piVar16 = (int *)(uVar21 & (uint)piVar10);
      }
      else {
        piVar16 = piVar10;
        if (piVar20 <= piVar10) {
          piVar16 = (int *)((int)piVar10 - (int)piVar20 * ((uint)piVar10 / (uint)piVar20));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar16] != (undefined4 *)0x0) &&
         (param_3 = *(int **)piRam2013dae8[(int)piVar16], param_3 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar21;
        *(int **)(unaff_r7 + 0xc) = piVar22;
        *(uint *)(unaff_r7 + 0x18) = uVar23;
        *(int **)(unaff_r7 + 4) = piVar11;
        do {
          piVar11 = (int *)param_3[1];
          if (piVar10 != piVar11) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar16 != (int *)((uint)piVar11 & *(uint *)(unaff_r7 + 0x14))) ||
                   (param_3 = (int *)*param_3, param_3 == (int *)0x0)) goto LAB_0c968ad0;
                piVar11 = (int *)param_3[1];
              } while (piVar10 != piVar11);
            }
            else {
              do {
                if (piVar20 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)piVar20 * ((uint)piVar11 / (uint)piVar20));
                }
                if ((piVar16 != piVar11) || (param_3 = (int *)*param_3, param_3 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar11 = (int *)param_3[1];
              } while (piVar10 != piVar11);
            }
          }
          bVar1 = *(byte *)(param_3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar21 != *pbVar13 >> 1) goto LAB_0c968aca;
            iVar3 = (int)piVar22 + 9;
LAB_0c96989a:
            if (uVar21 != 0) {
              pcVar9 = (char *)(iVar3 + -1);
              piVar11 = param_3 + 2;
              while( true ) {
                piVar11 = (int *)((int)piVar11 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)piVar11 != *pcVar9) break;
                if ((int)param_3 + (uVar21 - (int)piVar11) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar21 = param_3[3];
          if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar22[3] == uVar21) {
              iVar3 = piVar22[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar7 = param_3[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar21 == *pbVar13 >> 1) {
            iVar7 = param_3[4];
            iVar3 = (int)piVar22 + 9;
FUN_0c968ac0:
            iVar3 = FUN_0c130b48(iVar7,iVar3);
            if (iVar3 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          param_3 = (int *)*param_3;
        } while (param_3 != (int *)0x0);
LAB_0c968ad0:
        uVar21 = *(uint *)(unaff_r7 + 8);
        uVar23 = *(uint *)(unaff_r7 + 0x18);
        piVar11 = *(int **)(unaff_r7 + 4);
        piVar22 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar28 = (float)(uRam2013daf4 + 1);
      fVar27 = (float)piVar20 * fRam2013daf8;
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
LAB_0c968c36:
        if (uVar23 == 0) goto LAB_0c969ae0;
        if (piVar20 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)piVar20 * ((uint)piVar10 / (uint)piVar20));
        }
        piVar11 = (int *)piVar11[(int)piVar10];
        if (piVar11 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar22 = (int)piRam2013daf0;
        piRam2013daf0 = piVar22;
        piRam2013dae8[(int)piVar10] = 0x2013daf0;
        if (*piVar22 != 0) {
          piVar10 = *(int **)(*piVar22 + 4);
          if (uVar23 == 0) {
            piVar10 = (int *)((uint)piVar10 & uVar21);
          }
          else if (piVar20 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar20 * ((uint)piVar10 / (uint)piVar20));
          }
          piRam2013dae8[(int)piVar10] = (int)piVar22;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar20 * 2);
        if (piVar20 < (int *)0x3) goto LAB_0c969cca;
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        piVar10 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar20) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar10) {
          unaff_r4 = piVar10;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar11 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        param_3 = unaff_r4;
        if (((int *)0x2 < piVar20) &&
           (piVar10 = (int *)((int)piVar20 + -1), ((uint)piVar10 & (uint)piVar20) == 0)) {
          if ((int *)0x1 < piVar11) {
            piVar10 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
            piVar11 = (int *)(1 << ((uint)piVar10 & 0xff));
            if (unaff_r4 < piVar11) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar10 = piVar11;
          if (piVar11 <= unaff_r4) goto LAB_0c969aac;
          param_3 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar22;
          piVar11 = (int *)FUN_0c689664((int)param_3 * 4);
          piVar10 = piRam2013daec;
          piVar20 = piRam2013dae8;
          piVar22 = *(int **)(unaff_r7 + 0x18);
          bVar24 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar11;
          if (bVar24) {
            *(int **)(unaff_r7 + 0x18) = piVar22;
            FUN_0c688864(piVar20,(int)piVar10 << 2);
            piVar22 = *(int **)(unaff_r7 + 0x18);
          }
          uVar21 = 0;
          piRam2013daec = param_3;
          *piRam2013dae8 = 0;
          if (param_3 == (int *)0x1) {
            piVar20 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar10 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar11 = piRam2013daf0;
              piRam2013dae8[(uint)piVar10 & uVar21] = 0x2013daf0;
              uVar23 = (uint)piVar10 & uVar21;
              piVar20 = (int *)*piVar11;
              while (piVar10 = piVar20, piVar20 = piRam2013daec, piVar10 != (int *)0x0) {
                uVar15 = piVar10[1] & uVar21;
                if (uVar15 != uVar23) {
                  if (piRam2013dae8[uVar15] == 0) {
                    piRam2013dae8[uVar15] = (int)piVar11;
                  }
                  else {
                    *piVar11 = *piVar10;
                    *piVar10 = *(int *)piRam2013dae8[uVar15];
                    *(int **)piRam2013dae8[uVar15] = piVar10;
                    piVar10 = piVar11;
                    uVar15 = uVar23;
                  }
                }
                uVar23 = uVar15;
                piVar11 = piVar10;
                piVar20 = (int *)*piVar10;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
              piVar11 = piRam2013daf0;
              iVar3 = iVar3 + 4;
            } while ((int)param_3 * 4 - iVar3 != 0);
            piVar20 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar21 = (int)param_3 - 1;
              piVar10 = (int *)piRam2013daf0[1];
              if ((uVar21 & (uint)param_3) == 0) goto LAB_0c96a31e;
              if (param_3 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)param_3 * ((uint)piVar10 / (uint)param_3));
              }
              piRam2013dae8[(int)piVar10] = 0x2013daf0;
              piVar16 = (int *)*piVar11;
              piVar20 = piRam2013daec;
              while (piVar17 = piVar16, piRam2013daec = piVar20, piVar17 != (int *)0x0) {
                piVar20 = (int *)piVar17[1];
                if (param_3 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)param_3 * ((uint)piVar20 / (uint)param_3));
                }
                if (piVar20 != piVar10) {
                  if (piRam2013dae8[(int)piVar20] == 0) {
                    piRam2013dae8[(int)piVar20] = (int)piVar11;
                  }
                  else {
                    *piVar11 = *piVar17;
                    *piVar17 = *(int *)piRam2013dae8[(int)piVar20];
                    *(int **)piRam2013dae8[(int)piVar20] = piVar17;
                    piVar17 = piVar11;
                    piVar20 = piVar10;
                  }
                }
                piVar10 = piVar20;
                piVar20 = piRam2013daec;
                piVar11 = piVar17;
                piVar16 = (int *)*piVar17;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar22;
        piVar11 = (int *)FUN_0c14b6ec(piVar11);
        piVar22 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar11) {
LAB_0c969d7e:
          bVar24 = piVar20 <= piVar11;
          param_3 = piVar11;
          piVar20 = piRam2013daec;
          if (bVar24) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar26 = SBORROW4((int)param_3,0x40000000);
          cVar25 = (int)(param_3 + -0x10000000) < 0;
          if (param_3 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar16 = piRam2013daec;
        piVar20 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar24 = piRam2013dae8 != (int *)0x0;
        piVar11 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar24) {
          *(int **)(unaff_r7 + 0x18) = piVar22;
          FUN_0c688864(piVar20,(int)piVar16 << 2);
          piVar22 = *(int **)(unaff_r7 + 0x18);
          piVar11 = piRam2013dae8;
        }
        piVar20 = (int *)0x0;
        uVar21 = 0xffffffff;
        piVar10 = (int *)piVar22[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar10 = (int *)((uint)piVar10 & uVar21);
        piVar11 = (int *)piVar11[(int)piVar10];
        uVar23 = 0;
        if (piVar11 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar22 = *piVar11;
        *piVar11 = (int)piVar22;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar3;
      if (unaff_r10 == (int *)0x0) {
        if (iVar3 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar22 = unaff_r10;
      if (iVar3 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar13 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar12 = pbVar13;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar23 = *(uint *)(pbVar12 + 3);
  pbVar13 = *(byte **)(pbVar12 + 7);
  uVar21 = uVar23;
  if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar18 = pbVar13 + (uVar21 - 4 & 0xfffffffc) + 4;
  pbVar5 = pbVar13;
  uVar15 = uVar21;
  do {
    pbVar6 = pbVar5 + 4;
    uVar15 = (int)unaff_r10 * uVar15 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar5 ^ (uint)((int)unaff_r10 * *(int *)pbVar5) >> 0x18);
    pbVar5 = pbVar6;
  } while (pbVar6 != pbVar18);
  uVar23 = uVar21 & 3;
  if (uVar23 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar23 == 3) {
    uVar15 = uVar15 ^ (uint)pbVar18[2] << 0x10 ^ (uint)pbVar18[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar23 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  param_3 = (int *)unaff_r4[1];
  piVar20 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar11 = *piVar17;
  *piVar17 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  piVar10 = (int *)*unaff_r4;
  *(int **)piVar10[(int)piVar14] = piVar17;
  piVar17 = (int *)*piVar11;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar11 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
  piVar10 = *(int **)(*unaff_r4 + (int)piVar10 * 4);
  *piVar10 = (int)piVar14;
  piVar14 = (int *)*piVar11;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar10 = *piVar16;
  *piVar16 = *(int *)piRam2013dae8[(int)piVar20];
  *(int **)piRam2013dae8[(int)piVar20] = piVar16;
  piVar16 = (int *)*piVar10;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar19 = (int *)*piVar19;
  if (piVar19 == (int *)0x0) {
LAB_0c969b2a:
    uVar21 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar21 = (uint)piVar20 & (uint)piVar11;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (piVar22 < (int *)((int)piVar11 + 1)) {
    piVar22 = (int *)((int)piVar11 + 1);
  }
  uVar21 = (int)piVar22 - 1U & (uint)piVar22;
joined_r0x0c9698f4:
  if (uVar21 != 0) {
LAB_0c969d32:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar20 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar26 = SBORROW4((int)piVar22,0x40000000);
  cVar25 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
  puVar2 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar3 = *unaff_r4;
  *unaff_r4 = (int)puVar2;
  if (iVar3 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar3,unaff_r4[1] << 2);
    puVar2 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar22;
  *puVar2 = 0;
  if (piVar22 == (int *)0x1) {
    piVar20 = (int *)unaff_r4[2];
    if (piVar20 == (int *)0x0) goto LAB_0c9699b0;
    uVar21 = 0;
    piVar10 = (int *)piVar20[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != (int)piVar22 * 4);
  piVar20 = (int *)unaff_r4[2];
  if (piVar20 == (int *)0x0) goto LAB_0c9699b0;
  uVar21 = (int)piVar22 - 1;
  piVar10 = (int *)piVar20[1];
  if ((uVar21 & (uint)piVar22) != 0) {
    if (piVar22 <= piVar10) {
      piVar10 = (int *)((int)piVar10 - (int)piVar22 * ((uint)piVar10 / (uint)piVar22));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar10 * 4) = 0x2013db04;
    piVar11 = (int *)*piVar20;
joined_r0x0c969960:
    if (piVar11 != (int *)0x0) {
      do {
        piVar16 = piVar11;
        piVar17 = (int *)piVar16[1];
        if (piVar22 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
        }
        if (piVar17 != piVar10) {
          if (*(int *)(*unaff_r4 + (int)piVar17 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar20;
        }
        piVar11 = (int *)*piVar16;
        piVar10 = piVar17;
        piVar20 = piVar16;
        if ((int *)*piVar16 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar10 & uVar21) * 4) = 0x2013db04;
  uVar23 = (uint)piVar10 & uVar21;
  piVar10 = (int *)*piVar20;
  while (piVar22 = piVar10, piVar22 != (int *)0x0) {
    uVar15 = piVar22[1] & uVar21;
    if (uVar15 != uVar23) {
      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar15 * 4) = piVar20;
      }
      else {
        *piVar20 = *piVar22;
        *piVar22 = **(undefined4 **)(*unaff_r4 + uVar15 * 4);
        **(int **)(*unaff_r4 + uVar15 * 4) = (int)piVar22;
        piVar22 = piVar20;
        uVar15 = uVar23;
      }
    }
    uVar23 = uVar15;
    piVar20 = piVar22;
    piVar10 = (int *)*piVar22;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar20 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar17 * 4) = piVar16;
  piVar11 = (int *)*piVar20;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar10,0x24);
  piVar10 = piVar20;
  do {
    if (piVar10 == (int *)0x0) {
LAB_0c96a4b8:
      iVar3 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar20 = (int *)*piVar10;
    if (-1 < (int)((uint)*(byte *)(piVar10 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
    FUN_0c688864(piVar10,0x24);
    piVar10 = piVar20;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar20 = (int *)*unaff_r10;
  while( true ) {
    piVar10 = piVar20;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar10 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar10 + 2);
    piVar20 = (int *)*piVar10;
    unaff_r10 = piVar10;
  }
LAB_0c968cbe:
  unaff_r4 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  param_3 = piRam2013dae0;
  uVar8 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    param_3 = piRam2013dae0;
    uVar8 = uRam2013dae4;
  }
  piVar10 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = param_3;
  uRam2013dae4 = uVar8;
  if ((int)piVar10 < 0) {
    if (param_3 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)param_3 << 1);
      iVar3 = unaff_r7 + 0xad;
    }
    else {
      cVar26 = SCARRY4((int)param_3,0x11);
      cVar25 = (int)param_3 + 0x11 < 0;
      if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
      iVar3 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(param_3 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = param_3;
      *(int *)(unaff_r7 + 0xb4) = iVar3;
    }
    func_0x0ca00680(iVar3,uVar8,(int)param_3 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = param_3;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar8;
  }
  uVar8 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar8);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


