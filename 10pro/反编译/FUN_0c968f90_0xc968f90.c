// FUN_0c968f90 @ 0xc968f90  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968f90(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  char *pcVar8;
  int *extraout_r1;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  byte *pbVar15;
  int in_r3;
  byte *pbVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *unaff_r4;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  byte *pbVar22;
  int *piVar23;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar24;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar25;
  char cVar26;
  char cVar27;
  float in_s13;
  float in_s14;
  float fVar28;
  float fVar29;
  uint in_s15;
  float fVar30;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c968f90:
  fVar30 = (float)in_s15;
  fVar28 = in_s14 * in_s13;
  unaff_r8[1] = (int)unaff_r4;
  *unaff_r8 = 0;
  piVar9 = unaff_r9;
  if (fVar30 == fVar28 || fVar30 < fVar28 != (NAN(fVar30) || NAN(fVar28))) {
    if (unaff_r6 == (int *)0x0) {
      piVar11 = (int *)0x1;
      goto LAB_0c96905e;
    }
    iVar2 = *unaff_r11;
    iVar10 = *(int *)(unaff_r7 + 0x18);
  }
  else {
    piVar11 = (int *)((int)unaff_r6 * 2);
    if (unaff_r6 < (int *)0x3) {
      piVar11 = (int *)((int)piVar11 + 1);
    }
    else if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
      piVar11 = (int *)((int)piVar11 + 1);
    }
LAB_0c96905e:
    fVar28 = (float)FPRoundInt(fVar30 / in_s13,0x20,1,0);
    piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (piVar20 < piVar11) {
      piVar20 = piVar11;
    }
    if (piVar20 == (int *)0x1) {
      unaff_r6 = (int *)unaff_r11[1];
      if ((int *)0x1 < unaff_r6) {
        piVar20 = (int *)0x2;
        piVar11 = (int *)0x1;
        goto LAB_0c96933c;
      }
      *(int *)(unaff_r7 + 0x18) = in_r3;
      puVar18 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *unaff_r11;
      in_r3 = *(int *)(unaff_r7 + 0x18);
      *unaff_r11 = (int)puVar18;
      if (iVar2 != 0) {
        piVar20 = (int *)0x2;
        goto LAB_0c9690ac;
      }
      piVar20 = (int *)0x2;
      *puVar18 = 0;
      unaff_r11[1] = 2;
LAB_0c9690cc:
      iVar2 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar2) = 0;
        iVar2 = iVar2 + 4;
      } while ((int)piVar20 * 4 - iVar2 != 0);
      piVar9 = (int *)unaff_r11[2];
      if (piVar9 != (int *)0x0) {
        uVar12 = (int)piVar20 - 1;
        piVar11 = (int *)piVar9[1];
        if ((uVar12 & (uint)piVar20) != 0) {
          if (piVar20 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)piVar20 * ((uint)piVar11 / (uint)piVar20));
          }
          *(undefined4 *)(*unaff_r11 + (int)piVar11 * 4) = 0x2013daf0;
          piVar3 = (int *)*piVar9;
joined_r0x0c96910c:
          if (piVar3 != (int *)0x0) {
            do {
              piVar13 = (int *)piVar3[1];
              if (piVar20 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar20 * ((uint)piVar13 / (uint)piVar20));
              }
              if (piVar13 != piVar11) {
                if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) goto code_r0x0c96911e;
                *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar9;
              }
              piVar21 = (int *)*piVar3;
              piVar9 = piVar3;
              piVar3 = piVar21;
              piVar11 = piVar13;
              if (piVar21 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c96915a;
        }
LAB_0c96967a:
        *(undefined4 *)(*unaff_r11 + ((uint)piVar11 & uVar12) * 4) = 0x2013daf0;
        uVar24 = (uint)piVar11 & uVar12;
        piVar11 = (int *)*piVar9;
        while (piVar20 = piVar11, piVar20 != (int *)0x0) {
          uVar19 = piVar20[1] & uVar12;
          if (uVar19 != uVar24) {
            if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar19 * 4) = piVar9;
            }
            else {
              *piVar9 = *piVar20;
              *piVar20 = **(int **)(*unaff_r11 + uVar19 * 4);
              **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar20;
              piVar20 = piVar9;
              uVar19 = uVar24;
            }
          }
          uVar24 = uVar19;
          piVar9 = piVar20;
          piVar11 = (int *)*piVar20;
        }
      }
LAB_0c96915a:
      unaff_r6 = (int *)unaff_r11[1];
      piVar9 = unaff_r9;
    }
    else {
      piVar11 = (int *)((int)piVar20 + -1);
      if (((uint)piVar11 & (uint)piVar20) != 0) {
        *(int *)(unaff_r7 + 0x18) = in_r3;
        piVar20 = (int *)FUN_0c14b6ec(piVar20);
        in_r3 = *(int *)(unaff_r7 + 0x18);
      }
      unaff_r6 = (int *)unaff_r11[1];
      if (unaff_r6 < piVar20) {
        cVar27 = SBORROW4((int)piVar20,0x40000000);
        cVar26 = (int)(piVar20 + -0x10000000) < 0;
        *(int *)(unaff_r7 + 0x18) = in_r3;
        if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
        puVar18 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
        iVar2 = *unaff_r11;
        in_r3 = *(int *)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar18;
        if (iVar2 != 0) {
LAB_0c9690ac:
          iVar10 = unaff_r11[1];
          *(int *)(unaff_r7 + 0x18) = in_r3;
          FUN_0c688864(iVar2,iVar10 << 2);
          puVar18 = (undefined4 *)*unaff_r11;
          in_r3 = *(int *)(unaff_r7 + 0x18);
        }
        uVar12 = 0;
        unaff_r11[1] = (int)piVar20;
        *puVar18 = 0;
        if (piVar20 != (int *)0x1) goto LAB_0c9690cc;
        piVar9 = (int *)unaff_r11[2];
        if (piVar9 != (int *)0x0) {
          piVar11 = (int *)piVar9[1];
          goto LAB_0c96967a;
        }
        goto LAB_0c96915a;
      }
LAB_0c96933c:
      if (piVar20 < unaff_r6) {
        fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        piVar3 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if ((unaff_r6 < (int *)0x3) ||
           (piVar11 = (int *)((int)unaff_r6 + -1), ((uint)piVar11 & (uint)unaff_r6) != 0)) {
          *(int *)(unaff_r7 + 0x18) = in_r3;
          piVar9 = (int *)FUN_0c14b6ec();
          in_r3 = *(int *)(unaff_r7 + 0x18);
          if (piVar20 < piVar9) {
LAB_0c96946e:
            unaff_r9 = piVar9;
            if (unaff_r6 <= piVar9) goto LAB_0c96915a;
          }
          else {
LAB_0c9697fa:
            unaff_r9 = piVar20;
            if (piVar20 == (int *)0x0) {
              iVar2 = *unaff_r11;
              *unaff_r11 = 0;
              if (iVar2 == 0) {
                unaff_r11[1] = 0;
                iVar2 = 0;
              }
              else {
                iVar10 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = in_r3;
                FUN_0c688864(iVar2,iVar10 << 2);
                iVar2 = *unaff_r11;
                in_r3 = *(int *)(unaff_r7 + 0x18);
                unaff_r11[1] = 0;
              }
              iVar10 = (int)unaff_r4 << 2;
              unaff_r6 = (int *)0x0;
              *(int *)(unaff_r7 + 0x18) = iVar10;
              goto LAB_0c968fb8;
            }
          }
LAB_0c969386:
          cVar27 = SBORROW4((int)unaff_r9,0x40000000);
          cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
          if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
        }
        else {
          if ((int *)0x1 < piVar3) {
            piVar11 = (int *)(0x20 - LZCOUNT((int)piVar3 + -1));
            piVar9 = (int *)(1 << ((uint)piVar11 & 0xff));
            unaff_r9 = piVar20;
            if (piVar20 < piVar9) goto LAB_0c96946e;
            goto LAB_0c969386;
          }
          if (piVar3 <= piVar20) goto LAB_0c9697fa;
          unaff_r9 = (int *)0x1;
        }
        *(int *)(unaff_r7 + 0x18) = in_r3;
        puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
        iVar2 = *unaff_r11;
        in_r3 = *(int *)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar18;
        if (iVar2 == 0) {
          unaff_r11[1] = (int)unaff_r9;
        }
        else {
          iVar10 = unaff_r11[1];
          *(int *)(unaff_r7 + 0x18) = in_r3;
          FUN_0c688864(iVar2,iVar10 << 2);
          puVar18 = (undefined4 *)*unaff_r11;
          in_r3 = *(int *)(unaff_r7 + 0x18);
          unaff_r11[1] = (int)unaff_r9;
        }
        uVar12 = 0;
        *puVar18 = 0;
        if (unaff_r9 == (int *)0x1) {
          piVar9 = (int *)unaff_r11[2];
          if (piVar9 != (int *)0x0) {
            piVar11 = (int *)piVar9[1];
            goto LAB_0c96a296;
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)unaff_r9 * 4 != iVar2);
          piVar9 = (int *)unaff_r11[2];
          if (piVar9 != (int *)0x0) {
            uVar12 = (int)unaff_r9 - 1;
            piVar11 = (int *)piVar9[1];
            if ((uVar12 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)unaff_r9 * ((uint)piVar11 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar11 * 4) = 0x2013daf0;
              piVar20 = (int *)*piVar9;
joined_r0x0c96940e:
              if (piVar20 != (int *)0x0) {
                do {
                  piVar3 = (int *)piVar20[1];
                  if (unaff_r9 <= piVar3) {
                    piVar3 = (int *)((int)piVar3 - (int)unaff_r9 * ((uint)piVar3 / (uint)unaff_r9));
                  }
                  if (piVar3 != piVar11) {
                    if (*(int *)(*unaff_r11 + (int)piVar3 * 4) != 0) goto code_r0x0c969420;
                    *(int **)(*unaff_r11 + (int)piVar3 * 4) = piVar9;
                  }
                  piVar13 = (int *)*piVar20;
                  piVar9 = piVar20;
                  piVar20 = piVar13;
                  piVar11 = piVar3;
                  if (piVar13 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96a296:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar11 & uVar12) * 4) = 0x2013daf0;
            uVar24 = (uint)piVar11 & uVar12;
            piVar11 = (int *)*piVar9;
            while (piVar20 = piVar11, piVar20 != (int *)0x0) {
              uVar19 = piVar20[1] & uVar12;
              if (uVar19 != uVar24) {
                if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar19 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar20;
                  *piVar20 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                  **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar20;
                  piVar20 = piVar9;
                  uVar19 = uVar24;
                }
              }
              uVar24 = uVar19;
              piVar9 = piVar20;
              piVar11 = (int *)*piVar20;
            }
          }
        }
        goto LAB_0c96915a;
      }
    }
    iVar2 = *unaff_r11;
    if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) {
      unaff_r4 = (int *)((uint)unaff_r4 & (int)unaff_r6 - 1U);
    }
    else if (unaff_r6 <= unaff_r4) {
      iVar10 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
      *(int *)(unaff_r7 + 0x18) = iVar10;
      piVar11 = *(int **)(iVar2 + iVar10);
      unaff_r9 = piVar9;
      goto joined_r0x0c969180;
    }
    iVar10 = (int)unaff_r4 << 2;
    *(int *)(unaff_r7 + 0x18) = iVar10;
  }
LAB_0c968fb8:
  piVar11 = *(int **)(iVar2 + iVar10);
  unaff_r9 = piVar9;
joined_r0x0c969180:
  if (piVar11 == (int *)0x0) {
    *unaff_r8 = unaff_r11[2];
    iVar10 = *(int *)(unaff_r7 + 0x18);
    unaff_r11[2] = (int)unaff_r8;
    *(undefined4 *)(iVar2 + iVar10) = 0x2013daf0;
    if (*unaff_r8 != 0) {
      piVar9 = *(int **)(*unaff_r8 + 4);
      if (((uint)unaff_r6 & (int)unaff_r6 - 1U) == 0) {
        piVar9 = (int *)((uint)piVar9 & (int)unaff_r6 - 1U);
      }
      else if (unaff_r6 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)unaff_r6 * ((uint)piVar9 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)piVar9 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar11;
    *piVar11 = (int)unaff_r8;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
  iVar2 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar2;
  pbVar16 = (byte *)(in_r3 + 0x10);
  if (iVar2 == unaff_r7 + 0xac) goto LAB_0c968cbe;
  pbVar15 = pbVar16;
  if ((int)((uint)*(byte *)(in_r3 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
  uVar24 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
  pbVar15 = pbVar16;
  uVar12 = uVar24;
  if (3 < uVar24) goto LAB_0c968e76;
LAB_0c969006:
  uVar19 = uVar24;
  pbVar22 = pbVar16;
  uVar12 = uVar24;
  if (uVar24 != 2) goto LAB_0c968eac;
LAB_0c969012:
  uVar19 = uVar19 ^ (uint)pbVar22[1] << 8;
LAB_0c968eb6:
  uVar19 = (int)unaff_r10 * (*pbVar22 ^ uVar19);
LAB_0c968ebe:
  uVar24 = (int)unaff_r10 * (uVar19 ^ uVar19 >> 0xd);
  unaff_r6 = (int *)unaff_r11[1];
  unaff_r4 = (int *)(uVar24 ^ uVar24 >> 0xf);
  if (unaff_r6 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  else {
    uVar24 = (int)unaff_r6 - 1;
    *(uint *)(unaff_r7 + 0x14) = (uint)unaff_r6 & uVar24;
    if (((uint)unaff_r6 & uVar24) == 0) {
      unaff_r9 = (int *)((uint)unaff_r4 & uVar24);
    }
    else {
      unaff_r9 = unaff_r4;
      if (unaff_r6 <= unaff_r4) {
        unaff_r9 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
    }
    piVar9 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
    *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      *(uint *)(unaff_r7 + 8) = uVar24;
      *(byte **)(unaff_r7 + 0xc) = pbVar15;
      *(byte **)(unaff_r7 + 0x10) = pbVar16;
      do {
        piVar11 = (int *)piVar9[1];
        if (unaff_r4 != piVar11) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            do {
              if ((unaff_r9 != (int *)((uint)piVar11 & *(uint *)(unaff_r7 + 8))) ||
                 (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c968f50;
              piVar11 = (int *)piVar9[1];
            } while (unaff_r4 != piVar11);
          }
          else {
            do {
              if (unaff_r6 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)unaff_r6 * ((uint)piVar11 / (uint)unaff_r6));
              }
              if ((unaff_r9 != piVar11) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c968f50;
              piVar11 = (int *)piVar9[1];
            } while (unaff_r4 != piVar11);
          }
        }
        bVar1 = *(byte *)(piVar9 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar9[3] == uVar12) &&
             (iVar2 = FUN_0c130b48(piVar9[4],*(undefined4 *)(unaff_r7 + 0x10),uVar12), iVar2 == 0))
          {
LAB_0c969046:
            in_r3 = *(int *)(unaff_r7 + 0xc);
            goto LAB_0c968fd4;
          }
        }
        else if (uVar12 == bVar1 >> 1) {
          if (uVar12 == 0) goto LAB_0c969046;
          pcVar8 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
          piVar11 = piVar9 + 2;
          while( true ) {
            piVar11 = (int *)((int)piVar11 + 1);
            pcVar8 = pcVar8 + 1;
            if (*(char *)piVar11 != *pcVar8) break;
            if ((char *)((int)(piVar9 + 2) + ((uint)(bVar1 >> 1) - (int)piVar11)) == (char *)0x0)
            goto LAB_0c969046;
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
LAB_0c968f50:
      pbVar15 = *(byte **)(unaff_r7 + 0xc);
    }
  }
  *(byte **)(unaff_r7 + 0x14) = pbVar15;
  unaff_r8 = (int *)FUN_0c689664(0x18);
  piVar20 = unaff_r8 + 2;
  in_r3 = *(int *)(unaff_r7 + 0x14);
  if (piVar20 != (int *)0x0) {
    piVar11 = (int *)((uint)*(byte *)(in_r3 + -1) << 0x1f);
    if ((int)piVar11 < 0) {
      unaff_r9 = *(int **)(in_r3 + 3);
      uVar7 = *(undefined4 *)(in_r3 + 7);
      if (unaff_r9 < (int *)0xb) {
        *(char *)(unaff_r8 + 2) = (char)((int)unaff_r9 << 1);
        iVar2 = (int)unaff_r8 + 9;
      }
      else {
        cVar27 = SCARRY4((int)unaff_r9,0x11);
        cVar26 = (int)unaff_r9 + 0x11 < 0;
        *(int *)(unaff_r7 + 0xc) = in_r3;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
        if ((int *)0xffffffef < unaff_r9) {
LAB_0c96a406:
          piVar9 = (int *)heapcheck();
          if (cVar26 == cVar27) {
            if (cVar27 == '\0') {
              func_0x0cd64a0c();
              piVar9 = extraout_r1;
              do {
                *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013db04;
                piVar3 = (int *)*piVar11;
                while (piVar13 = piVar3, piVar13 != (int *)0x0) {
                  piVar21 = (int *)piVar13[1];
                  if (unaff_r10 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 -
                                     (int)unaff_r10 * ((uint)piVar21 / (uint)unaff_r10));
                  }
                  if (piVar21 != piVar9) {
                    if (*(int *)(*unaff_r4 + (int)piVar21 * 4) == 0) {
                      *(int **)(*unaff_r4 + (int)piVar21 * 4) = piVar11;
                    }
                    else {
                      *piVar11 = *piVar13;
                      *piVar13 = **(int **)(*unaff_r4 + (int)piVar21 * 4);
                      **(undefined4 **)(*unaff_r4 + (int)piVar21 * 4) = piVar13;
                      piVar21 = piVar9;
                      piVar13 = piVar11;
                    }
                  }
                  piVar9 = piVar21;
                  piVar11 = piVar13;
                  piVar3 = (int *)*piVar13;
                }
LAB_0c9699b0:
                piVar9 = (int *)unaff_r4[1];
LAB_0c9699b4:
                piVar13 = (int *)((int)piVar9 + -1);
                piVar3 = (int *)unaff_r11[1];
                unaff_r10 = (int *)*unaff_r4;
                uVar12 = (uint)piVar9 & (uint)piVar13;
LAB_0c9699c4:
                if (uVar12 == 0) goto LAB_0c969c00;
                if (piVar9 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piVar9 * ((uint)piVar3 / (uint)piVar9));
                }
                puVar18 = (undefined4 *)unaff_r10[(int)piVar3];
                piVar11 = piVar13;
joined_r0x0c9699dc:
                if (puVar18 == (undefined4 *)0x0) {
                  *unaff_r11 = unaff_r4[2];
                  unaff_r4[2] = (int)unaff_r11;
                  *(undefined4 *)(*unaff_r4 + (int)piVar3 * 4) = 0x2013db04;
                  if (*unaff_r11 != 0) {
                    piVar3 = *(int **)(*unaff_r11 + 4);
                    if (uVar12 == 0) {
                      piVar3 = (int *)((uint)piVar3 & (uint)piVar11);
                    }
                    else if (piVar9 <= piVar3) {
                      piVar3 = (int *)((int)piVar3 - (int)piVar9 * ((uint)piVar3 / (uint)piVar9));
                    }
                    piVar11 = (int *)*unaff_r4;
                    piVar11[(int)piVar3] = (int)unaff_r11;
                  }
                }
                else {
                  piVar11 = (int *)*puVar18;
                  *unaff_r11 = (int)piVar11;
                  *puVar18 = unaff_r11;
                }
                unaff_r4[3] = unaff_r4[3] + 1;
                piVar21 = unaff_r9;
LAB_0c9688d6:
                unaff_r11 = piVar20;
                unaff_r9 = piVar21;
                if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                unaff_r9 = piVar21 + 7;
                if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                piVar17 = unaff_r11 + 2;
                unaff_r11[2] = *piVar21;
                unaff_r11[3] = piVar21[1];
                unaff_r11[4] = piVar21[2];
                *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                FUN_0c15daf8(unaff_r11 + 5,piVar21 + 3);
                piVar3 = (int *)*piVar17;
                *(char *)(unaff_r11 + 8) = (char)piVar21[6];
                piVar20 = (int *)*unaff_r11;
                unaff_r11[1] = (int)piVar3;
                piVar9 = (int *)unaff_r4[1];
                if (piVar9 == (int *)0x0) {
                  fVar28 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0)
                  ;
                  piVar3 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if (piVar3 < (int *)0x2) {
                    puVar18 = (undefined4 *)FUN_0c689664(8);
                    iVar2 = *unaff_r4;
                    *unaff_r4 = (int)puVar18;
                    if (iVar2 == 0) {
                      piVar3 = (int *)0x2;
                      *puVar18 = 0;
                      unaff_r4[1] = 2;
                      goto LAB_0c969924;
                    }
                    piVar3 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  if (piVar3 == (int *)0x0) {
                    piVar3 = (int *)0x1;
                  }
                  uVar12 = (int)piVar3 - 1U & (uint)piVar3;
                  goto joined_r0x0c9698f4;
                }
                piVar13 = (int *)((int)piVar9 + -1);
                uVar12 = (uint)piVar9 & (uint)piVar13;
                if (uVar12 == 0) {
                  unaff_r10 = (int *)*unaff_r4;
                  piVar23 = (int *)((uint)piVar3 & (uint)piVar13);
                  puVar18 = (undefined4 *)unaff_r10[(int)piVar23];
                }
                else {
                  piVar23 = piVar3;
                  if (piVar9 <= piVar3) {
                    piVar23 = (int *)((int)piVar3 - (int)piVar9 * ((uint)piVar3 / (uint)piVar9));
                  }
                  unaff_r10 = (int *)*unaff_r4;
                  puVar18 = (undefined4 *)unaff_r10[(int)piVar23];
                }
                if ((puVar18 == (undefined4 *)0x0) ||
                   (piVar14 = (int *)*puVar18, piVar14 == (int *)0x0)) {
                  fVar28 = (float)unaff_r4[4];
                  fVar29 = (float)(unaff_r4[3] + 1);
                  fVar30 = (float)piVar9 * fVar28;
                  piVar11 = piVar13;
                  if (fVar29 != fVar30 && fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30)))
                  goto LAB_0c969b54;
                  goto LAB_0c9699c4;
                }
                piVar21 = unaff_r9;
                if (uVar12 != 0) {
                  *(uint *)(unaff_r7 + 0x18) = uVar12;
LAB_0c9688c8:
                  piVar11 = (int *)piVar14[1];
                  if (piVar3 != piVar11) {
                    if (piVar9 <= piVar11) {
                      unaff_r10 = (int *)((uint)piVar11 / (uint)piVar9);
                      piVar11 = (int *)((int)piVar11 - (int)piVar9 * (int)unaff_r10);
                    }
                    if (piVar23 == piVar11) goto LAB_0c9688c0;
                    goto LAB_0c969b2a;
                  }
                  piVar11 = (int *)piVar14[2];
                  if ((int *)*piVar17 != piVar11) goto LAB_0c9688c0;
                  goto LAB_0c9688d6;
                }
                do {
                  if (piVar3 != (int *)piVar14[1]) {
                    piVar11 = (int *)((uint)piVar13 & (uint)piVar14[1]);
                    if (piVar23 == piVar11) {
                      piVar14 = (int *)*piVar14;
                      goto joined_r0x0c969d4e;
                    }
                    break;
                  }
                  piVar11 = (int *)*piVar17;
                  unaff_r10 = (int *)0x0;
                  if ((int *)piVar14[2] == piVar11) goto LAB_0c9688d6;
                  piVar14 = (int *)*piVar14;
joined_r0x0c969d4e:
                } while (piVar14 != (int *)0x0);
                unaff_r10 = (int *)0x0;
LAB_0c969b2c:
                fVar28 = (float)unaff_r4[4];
                fVar29 = (float)(unaff_r4[3] + 1);
                fVar30 = (float)piVar9 * fVar28;
                if (fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30)))
                goto LAB_0c96a16e;
LAB_0c969b54:
                piVar13 = (int *)((int)piVar9 * 2);
                if (piVar9 < (int *)0x3) goto LAB_0c969d10;
                fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
                piVar21 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (uVar12 != 0) {
                  piVar13 = (int *)((int)piVar13 + 1);
                }
                piVar3 = piVar13;
                if (piVar13 < piVar21) {
                  piVar3 = piVar21;
                }
                if (piVar3 == (int *)0x1) {
                  piVar3 = (int *)0x2;
                }
                else {
                  if (((int)piVar3 - 1U & (uint)piVar3) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                  if (piVar9 < piVar3) goto LAB_0c9698f8;
                  if (piVar9 <= piVar3) goto LAB_0c9699b4;
                }
                fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
                piVar13 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                unaff_r10 = piVar3;
                if ((piVar9 < (int *)0x3) || (((int)piVar9 - 1U & (uint)piVar9) != 0)) {
                  piVar13 = (int *)FUN_0c14b6ec(piVar13);
                  if (piVar3 < piVar13) {
LAB_0c969e64:
                    unaff_r10 = piVar13;
                    if (piVar9 <= piVar13) goto LAB_0c9699b0;
LAB_0c969e6a:
                    cVar27 = SBORROW4((int)unaff_r10,0x40000000);
                    cVar26 = (int)(unaff_r10 + -0x10000000) < 0;
                    if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                    goto LAB_0c96a406;
                  }
LAB_0c969bd0:
                  if (piVar3 != (int *)0x0) goto LAB_0c969e6a;
                  iVar2 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar2 == 0) {
                    unaff_r4[1] = 0;
                    unaff_r10 = (int *)0x0;
                  }
                  else {
                    FUN_0c688864(iVar2,unaff_r4[1] << 2);
                    unaff_r10 = (int *)*unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  piVar9 = (int *)0x0;
                  piVar13 = (int *)0xffffffff;
                  piVar3 = (int *)unaff_r11[1];
LAB_0c969c00:
                  piVar3 = (int *)((uint)piVar3 & (uint)piVar13);
                  puVar18 = (undefined4 *)unaff_r10[(int)piVar3];
                  uVar12 = 0;
                  piVar11 = piVar13;
                  goto joined_r0x0c9699dc;
                }
                if ((int *)0x1 < piVar13) {
                  piVar13 = (int *)(1 << (0x20U - LZCOUNT((int)piVar13 + -1) & 0xff));
                  if (piVar3 < piVar13) goto LAB_0c969e64;
                  goto LAB_0c969e6a;
                }
                if (piVar13 <= piVar3) goto LAB_0c969bd0;
                unaff_r10 = (int *)0x1;
LAB_0c969e72:
                puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
                iVar2 = *unaff_r4;
                *unaff_r4 = (int)puVar18;
                if (iVar2 == 0) {
                  unaff_r4[1] = (int)unaff_r10;
                }
                else {
                  FUN_0c688864(iVar2,unaff_r4[1] << 2);
                  puVar18 = (undefined4 *)*unaff_r4;
                  unaff_r4[1] = (int)unaff_r10;
                }
                uVar12 = 0;
                *puVar18 = 0;
                if (unaff_r10 == (int *)0x1) {
                  piVar11 = (int *)unaff_r4[2];
                  if (piVar11 == (int *)0x0) goto LAB_0c9699b0;
                  piVar9 = (int *)piVar11[1];
                  goto LAB_0c96a382;
                }
                iVar2 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar2) = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)unaff_r10 * 4 != iVar2);
                piVar11 = (int *)unaff_r4[2];
                if (piVar11 == (int *)0x0) goto LAB_0c9699b0;
                uVar12 = (int)unaff_r10 - 1;
                piVar9 = (int *)piVar11[1];
                if ((uVar12 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                  *(undefined4 *)(*unaff_r4 + ((uint)piVar9 & uVar12) * 4) = 0x2013db04;
                  uVar24 = (uint)piVar9 & uVar12;
                  piVar9 = (int *)*piVar11;
                  while (piVar3 = piVar9, piVar3 != (int *)0x0) {
                    uVar19 = piVar3[1] & uVar12;
                    if (uVar19 != uVar24) {
                      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar19 * 4) = piVar11;
                      }
                      else {
                        *piVar11 = *piVar3;
                        *piVar3 = **(int **)(*unaff_r4 + uVar19 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar3;
                        piVar3 = piVar11;
                        uVar19 = uVar24;
                      }
                    }
                    uVar24 = uVar19;
                    piVar11 = piVar3;
                    piVar9 = (int *)*piVar3;
                  }
                  goto LAB_0c9699b0;
                }
                if (unaff_r10 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)unaff_r10 * ((uint)piVar9 / (uint)unaff_r10));
                }
              } while( true );
            }
            piVar9 = (int *)0x13;
            piStack_c = piVar20;
            piStack_10 = unaff_r4;
            register0x00000054 = (BADSPACEBASE *)auStack_28;
          }
          iVar10 = *piVar9;
          *(int *)((int)register0x00000054 + 0x14) = piVar9[4];
          iVar2 = piVar9[3];
          piVar9[4] = 0x3f800000;
          *piVar9 = 0;
          uVar12 = piVar9[1];
          piVar11 = (int *)piVar9[2];
          piVar9[3] = 0;
          *(int *)((int)register0x00000054 + 4) = iVar10;
          *(uint *)((int)register0x00000054 + 8) = uVar12;
          piVar9[1] = 0;
          *(int **)((int)register0x00000054 + 0xc) = piVar11;
          piVar9[2] = 0;
          *(int *)((int)register0x00000054 + 0x10) = iVar2;
          if (iVar2 != 0) {
            uVar24 = piVar11[1];
            if ((uVar12 & uVar12 - 1) == 0) {
              uVar24 = uVar24 & uVar12 - 1;
            }
            else if (uVar12 <= uVar24) {
              uVar24 = uVar24 - uVar12 * (uVar24 / uVar12);
            }
            *(undefined1 **)(iVar10 + uVar24 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
            if (piVar9[3] != 0) {
              uVar12 = piVar9[1];
              uVar24 = *(uint *)(piVar9[2] + 4);
              if ((uVar12 & uVar12 - 1) == 0) {
                uVar24 = uVar24 & uVar12 - 1;
              }
              else if (uVar12 <= uVar24) {
                uVar24 = uVar24 - uVar12 * (uVar24 / uVar12);
              }
              *(int **)(*piVar9 + uVar24 * 4) = piVar9 + 2;
            }
            piVar11 = *(int **)((int)register0x00000054 + 0xc);
          }
          if (piVar11 == (int *)0x0) goto LAB_0c96a4b8;
          piVar9 = (int *)*piVar11;
          if ((int)((uint)*(byte *)(piVar11 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
          goto LAB_0c96a488;
        }
        *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
        iVar2 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
        in_r3 = *(int *)(unaff_r7 + 0xc);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x10);
        uVar12 = *(uint *)(unaff_r7 + 0x14);
        unaff_r8[4] = iVar2;
        unaff_r8[2] = uVar12 | 1;
        unaff_r8[3] = (int)unaff_r9;
      }
      *(int *)(unaff_r7 + 0x14) = in_r3;
      func_0x0ca00680(iVar2,uVar7,(int)unaff_r9 + 1);
      in_r3 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar2 = *(int *)(in_r3 + 3);
      iVar10 = *(int *)(in_r3 + 7);
      *piVar20 = *(int *)(in_r3 + -1);
      unaff_r8[3] = iVar2;
      unaff_r8[4] = iVar10;
    }
    *(undefined1 *)(unaff_r8 + 5) = *(undefined1 *)(in_r3 + 0xb);
  }
  in_s13 = (float)unaff_r11[4];
  in_s15 = unaff_r11[3] + 1;
  in_s14 = (float)unaff_r6;
  goto code_r0x0c968f90;
code_r0x0c96911e:
  *piVar9 = *piVar3;
  *piVar3 = **(int **)(*unaff_r11 + (int)piVar13 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = piVar3;
  piVar3 = (int *)*piVar9;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar9 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)piVar3 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar3 * 4) = piVar20;
  piVar20 = (int *)*piVar9;
  goto joined_r0x0c96940e;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar9, piVar9 != (int *)0x0) {
LAB_0c9688e4:
    piVar9 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar9;
      if (piVar9 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar11 = (int *)(unaff_r7 + 0x138);
    piVar20 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar9 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar20;
    if (piVar20 != (int *)0x0) {
      uVar12 = (int)piVar20 - 1;
      piVar11 = (int *)((uint)piVar20 & uVar12);
      if (piVar11 == (int *)0x0) {
        piVar3 = (int *)((uint)piVar9 & uVar12);
      }
      else {
        piVar3 = piVar9;
        if (piVar20 <= piVar9) {
          piVar3 = (int *)((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20));
        }
      }
      unaff_r9 = (int *)((int)piVar3 << 2);
      piVar13 = *(int **)(*unaff_r4 + (int)piVar3 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        if (piVar11 == (int *)0x0) {
          do {
            if (piVar9 == (int *)piVar13[1]) {
              piVar11 = (int *)piVar13[2];
              if (piVar9 == piVar11) goto joined_r0x0c968e44;
            }
            else {
              piVar11 = (int *)((uint)piVar13[1] & uVar12);
              if (piVar3 != piVar11) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            piVar11 = (int *)piVar13[1];
            if (piVar9 == piVar11) {
              piVar11 = (int *)piVar13[2];
              if (piVar9 == piVar11) goto joined_r0x0c968e44;
            }
            else {
              if (piVar20 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)piVar20 * ((uint)piVar11 / (uint)piVar20));
              }
              if (piVar3 != piVar11) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    piVar3 = (int *)FUN_0c689664(0x24);
    piVar13 = piVar3 + 2;
    unaff_r11 = unaff_r10;
    if (piVar13 != (int *)0x0) {
      iVar2 = unaff_r10[-6];
      piVar3[2] = unaff_r10[-7];
      iVar10 = unaff_r10[-5];
      piVar3[3] = iVar2;
      piVar3[4] = iVar10;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar11 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar11 < (int *)0xb) {
          *(char *)(piVar3 + 5) = (char)((int)piVar11 << 1);
          iVar2 = (int)piVar3 + 0x15;
        }
        else {
          cVar27 = SCARRY4((int)piVar11,0x11);
          cVar26 = (int)piVar11 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar13;
          if ((int *)0xffffffef < piVar11) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar11;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar11 + 4) & 0xfffffff0;
          iVar2 = FUN_0c689664((uint)(piVar11 + 4) & 0xfffffff0);
          uVar12 = *(uint *)(unaff_r7 + 0x18);
          piVar13 = *(int **)(unaff_r7 + 0x10);
          piVar11 = *(int **)(unaff_r7 + 0x14);
          piVar13[4] = (int)piVar11;
          piVar13[5] = iVar2;
          piVar13[3] = uVar12 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar13;
        func_0x0ca00680(iVar2,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar11 + 1);
        piVar13 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar2 = unaff_r10[-3];
        iVar10 = unaff_r10[-2];
        piVar3[5] = unaff_r10[-4];
        piVar3[6] = iVar2;
        piVar3[7] = iVar10;
      }
      piVar11 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar13 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar28 = (float)unaff_r4[4];
    fVar29 = (float)(unaff_r4[3] + 1);
    fVar30 = (float)piVar20 * fVar28;
    piVar3[1] = (int)piVar9;
    *piVar3 = 0;
    if (fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) {
      if (piVar20 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar2 = *unaff_r4;
LAB_0c968dfa:
      puVar18 = *(undefined4 **)(iVar2 + (int)unaff_r9);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar11 = (int *)*puVar18;
      *piVar3 = (int)piVar11;
      *puVar18 = piVar3;
    }
    else {
      piVar13 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c9691c4:
      fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r9 < piVar13) {
        unaff_r9 = piVar13;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar20 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar20) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *unaff_r4;
        *unaff_r4 = (int)puVar18;
        if (iVar2 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar18 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar2 = 4;
        do {
          piVar11 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar11 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while (iVar2 != (int)unaff_r9 * 4);
        piVar20 = (int *)unaff_r4[2];
        if (piVar20 != (int *)0x0) {
          piVar11 = (int *)((int)unaff_r9 + -1);
          piVar13 = (int *)piVar20[1];
          if (((uint)piVar11 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
            }
            piVar11 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar13 * 4) = 0x2013db04;
            piVar21 = (int *)*piVar20;
joined_r0x0c96925e:
            if (piVar21 != (int *)0x0) {
              do {
                piVar17 = (int *)piVar21[1];
                if (unaff_r9 <= piVar17) {
                  piVar11 = (int *)((uint)piVar17 / (uint)unaff_r9);
                  piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * (int)piVar11);
                }
                if (piVar17 != piVar13) {
                  piVar11 = (int *)*unaff_r4;
                  if (piVar11[(int)piVar17] != 0) goto code_r0x0c96926e;
                  piVar11[(int)piVar17] = (int)piVar20;
                }
                piVar23 = (int *)*piVar21;
                piVar13 = piVar17;
                piVar20 = piVar21;
                piVar21 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar13 & (uint)piVar11) * 4) = 0x2013db04;
          uVar12 = (uint)piVar13 & (uint)piVar11;
          piVar13 = (int *)*piVar20;
          while (piVar21 = piVar13, piVar21 != (int *)0x0) {
            uVar24 = piVar21[1] & (uint)piVar11;
            if (uVar24 != uVar12) {
              if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar24 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar21;
                *piVar21 = **(int **)(*unaff_r4 + uVar24 * 4);
                **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar21;
                uVar24 = uVar12;
                piVar21 = piVar20;
              }
            }
            uVar12 = uVar24;
            piVar20 = piVar21;
            piVar13 = (int *)*piVar21;
          }
        }
LAB_0c9692a6:
        piVar20 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar20 = (int *)unaff_r4[1];
        if (piVar20 < unaff_r9) {
          cVar27 = SBORROW4((int)unaff_r9,0x40000000);
          cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar2 = *unaff_r4;
            *unaff_r4 = (int)puVar18;
            if (iVar2 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar2,unaff_r4[1] << 2);
              puVar18 = (undefined4 *)*unaff_r4;
            }
            piVar11 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar18 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar20 = (int *)unaff_r4[2];
            if (piVar20 != (int *)0x0) {
              piVar11 = (int *)0x0;
              piVar13 = (int *)piVar20[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar20) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar21 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          piVar13 = unaff_r9;
          if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
            piVar21 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar21) {
LAB_0c96959a:
              piVar13 = piVar21;
              if (piVar20 <= piVar21) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar2 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar2 == 0) {
                  unaff_r4[1] = 0;
                  iVar2 = 0;
                }
                else {
                  FUN_0c688864(iVar2,unaff_r4[1] << 2);
                  iVar2 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar20 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar9 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar27 = SBORROW4((int)piVar13,0x40000000);
            cVar26 = (int)(piVar13 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar13) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar21) {
              piVar11 = (int *)(0x20 - LZCOUNT((int)piVar21 + -1));
              piVar21 = (int *)(1 << ((uint)piVar11 & 0xff));
              if (unaff_r9 < piVar21) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar21 <= unaff_r9) goto LAB_0c96982e;
            piVar13 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar13;
          puVar18 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
          iVar2 = *unaff_r4;
          piVar20 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar18;
          if (iVar2 == 0) {
            unaff_r4[1] = (int)piVar20;
          }
          else {
            iVar10 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar20;
            FUN_0c688864(iVar2,iVar10 << 2);
            piVar20 = *(int **)(unaff_r7 + 0x1c);
            puVar18 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar20;
          }
          piVar11 = (int *)0x0;
          *puVar18 = 0;
          if (piVar20 == (int *)0x1) {
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              piVar21 = (int *)piVar13[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)piVar13 * 4 - iVar2 != 0);
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              piVar11 = (int *)((int)piVar20 + -1);
              piVar21 = (int *)piVar13[1];
              if (((uint)piVar11 & (uint)piVar20) != 0) {
                if (piVar20 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
                }
                piVar11 = (int *)*unaff_r4;
                piVar11[(int)piVar21] = 0x2013db04;
                piVar17 = (int *)*piVar13;
joined_r0x0c96953a:
                if (piVar17 != (int *)0x0) {
                  do {
                    piVar11 = (int *)piVar17[1];
                    if (piVar20 <= piVar11) {
                      piVar11 = (int *)((int)piVar11 -
                                       (int)piVar20 * ((uint)piVar11 / (uint)piVar20));
                    }
                    if (piVar11 != piVar21) {
                      if (*(int *)(*unaff_r4 + (int)piVar11 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar11 * 4) = piVar13;
                    }
                    piVar23 = (int *)*piVar17;
                    piVar13 = piVar17;
                    piVar17 = piVar23;
                    piVar21 = piVar11;
                    if (piVar23 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & (uint)piVar11) * 4) = 0x2013db04;
              uVar12 = (uint)piVar21 & (uint)piVar11;
              piVar20 = (int *)*piVar13;
              while (piVar21 = piVar20, piVar21 != (int *)0x0) {
                uVar24 = piVar21[1] & (uint)piVar11;
                if (uVar24 != uVar12) {
                  if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar24 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar21;
                    *piVar21 = **(undefined4 **)(*unaff_r4 + uVar24 * 4);
                    **(int **)(*unaff_r4 + uVar24 * 4) = (int)piVar21;
                    piVar21 = piVar13;
                    uVar24 = uVar12;
                  }
                }
                uVar12 = uVar24;
                piVar13 = piVar21;
                piVar20 = (int *)*piVar21;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar2 = *unaff_r4;
      if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
        piVar9 = (int *)((uint)piVar9 & (int)piVar20 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar9 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar9 < piVar20) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20)) * 4);
      puVar18 = *(undefined4 **)(iVar2 + (int)unaff_r9);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)piVar3;
      *piVar3 = iVar10;
      *(undefined4 *)(iVar2 + (int)unaff_r9) = 0x2013db04;
      if (*piVar3 != 0) {
        piVar9 = *(int **)(*piVar3 + 4);
        if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
          piVar9 = (int *)((uint)piVar9 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20));
        }
        piVar11 = (int *)*unaff_r4;
        piVar11[(int)piVar9] = (int)piVar3;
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
  uVar7 = uRam2cc9d19c;
  piVar11 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar9 = piRam2013daec;
  puVar18 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar7;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar7 = *puVar18;
  uVar4 = puVar18[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar7;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar9 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar11] = 0;
      piVar3 = piRam2013daf0;
      piVar11 = (int *)((int)piVar11 + 1);
    } while (piVar9 != piVar11);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar3 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar2 = *(int *)(unaff_r7 + 0x1c);
      pbVar16 = (byte *)(piVar3 + 2);
      FUN_0c15daf8(pbVar16,iVar2);
      piVar9 = (int *)(uint)*pbVar16;
      bVar25 = -1 < (int)piVar9 << 0x1f;
      if (bVar25) {
        piVar9 = (int *)(uint)(*pbVar16 >> 1);
      }
      *(undefined1 *)(piVar3 + 5) = *(undefined1 *)(iVar2 + 0xc);
      if (bVar25) {
        pbVar15 = (byte *)((int)piVar3 + 9);
      }
      else {
        piVar9 = (int *)piVar3[3];
        pbVar15 = (byte *)piVar3[4];
      }
      unaff_r10 = (int *)*piVar3;
      piVar20 = piVar9;
      if ((int *)0x3 < piVar9) {
        pbVar22 = pbVar15;
        piVar11 = piVar9;
        do {
          pbVar5 = pbVar22 + 4;
          piVar11 = (int *)((int)piVar11 * 0x5bd1e995 ^
                           (*(int *)pbVar22 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar22 = pbVar5;
        } while (pbVar5 != pbVar15 + ((uint)(piVar9 + -1) & 0xfffffffc) + 4);
        piVar20 = (int *)((uint)piVar9 & 3);
        pbVar15 = pbVar15 + ((uint)(piVar9 + -1) & 0xfffffffc) + 4;
        piVar9 = piVar11;
      }
      if (piVar20 == (int *)0x2) {
LAB_0c969a64:
        piVar9 = (int *)((uint)piVar9 ^ (uint)pbVar15[1] << 8);
LAB_0c968a1e:
        piVar9 = (int *)(((uint)*pbVar15 ^ (uint)piVar9) * 0x5bd1e995);
      }
      else {
        if (piVar20 == (int *)0x3) {
          piVar9 = (int *)((uint)piVar9 ^ (uint)pbVar15[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar20 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar12 = ((uint)piVar9 ^ (uint)piVar9 >> 0xd) * 0x5bd1e995;
      piVar11 = (int *)(uVar12 ^ uVar12 >> 0xf);
      piVar3[1] = (int)piVar11;
      piVar9 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar30 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar30) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar11 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar11 = (int *)0x1;
        }
        fVar28 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r4 < piVar11) {
          unaff_r4 = piVar11;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar9) {
            unaff_r4 = (int *)0x2;
            piVar11 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar3;
          piVar9 = (int *)FUN_0c689664(8);
          piVar3 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar11 = piRam2013dae8;
            piRam2013dae8 = piVar9;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar9;
          *piVar9 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar2 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar2) = 0;
            piVar11 = piRam2013daf0;
            iVar2 = iVar2 + 4;
          } while (iVar2 != (int)unaff_r4 * 4);
          piVar9 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar12 = (int)unaff_r4 - 1;
            piVar20 = (int *)piRam2013daf0[1];
            if ((uVar12 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar20] = 0x2013daf0;
              piVar13 = (int *)*piVar11;
joined_r0x0c968bc0:
              piVar9 = piRam2013daec;
              if (piVar13 != (int *)0x0) {
                do {
                  piVar9 = (int *)piVar13[1];
                  if (unaff_r4 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)unaff_r4 * ((uint)piVar9 / (uint)unaff_r4));
                  }
                  if (piVar9 != piVar20) {
                    if (piRam2013dae8[(int)piVar9] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar9] = (int)piVar11;
                  }
                  piVar21 = (int *)*piVar13;
                  piVar11 = piVar13;
                  piVar13 = piVar21;
                  piVar20 = piVar9;
                  piVar9 = piRam2013daec;
                  if (piVar21 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar11 = piRam2013daf0;
            piRam2013dae8[(uint)piVar20 & uVar12] = 0x2013daf0;
            uVar24 = (uint)piVar20 & uVar12;
            piVar9 = (int *)*piVar11;
            while (piVar20 = piVar9, piVar9 = piRam2013daec, piVar20 != (int *)0x0) {
              uVar19 = piVar20[1] & uVar12;
              if (uVar19 != uVar24) {
                if (piRam2013dae8[uVar19] == 0) {
                  piRam2013dae8[uVar19] = (int)piVar11;
                }
                else {
                  *piVar11 = *piVar20;
                  *piVar20 = *(int *)piRam2013dae8[uVar19];
                  *(int **)piRam2013dae8[uVar19] = piVar20;
                  piVar20 = piVar11;
                  uVar19 = uVar24;
                }
              }
              uVar24 = uVar19;
              piVar11 = piVar20;
              piVar9 = (int *)*piVar20;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar11 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar11 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar3;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar3 = *(int **)(unaff_r7 + 0x18);
            piVar9 = piRam2013daec;
          }
          if (piVar9 < unaff_r4) {
            cVar27 = SBORROW4((int)unaff_r4,0x40000000);
            cVar26 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar3;
            if (unaff_r4 < (int *)0x40000000) {
              piVar9 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar3 = *(int **)(unaff_r7 + 0x18);
              bVar25 = piRam2013dae8 != (int *)0x0;
              piVar11 = piRam2013dae8;
              piRam2013dae8 = piVar9;
              if (bVar25) {
LAB_0c968b62:
                piVar9 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar3;
                FUN_0c688864(piVar11,(int)piVar9 << 2);
                piVar3 = *(int **)(unaff_r7 + 0x18);
              }
              uVar12 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar9 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar20 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar9) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar12 = (int)piVar9 - 1;
        piVar11 = (int *)piVar3[1];
        uVar24 = (uint)piVar9 & uVar12;
        piVar13 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar12 = (int)piRam2013daec - 1;
      uVar24 = (uint)piRam2013daec & uVar12;
      *(uint *)(unaff_r7 + 0x14) = uVar12;
      piVar13 = piRam2013dae8;
      if (uVar24 == 0) {
        piVar21 = (int *)(uVar12 & (uint)piVar11);
      }
      else {
        piVar21 = piVar11;
        if (piVar9 <= piVar11) {
          piVar21 = (int *)((int)piVar11 - (int)piVar9 * ((uint)piVar11 / (uint)piVar9));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar21] != (undefined4 *)0x0) &&
         (piVar20 = *(int **)piRam2013dae8[(int)piVar21], piVar20 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar12;
        *(int **)(unaff_r7 + 0xc) = piVar3;
        *(uint *)(unaff_r7 + 0x18) = uVar24;
        *(int **)(unaff_r7 + 4) = piVar13;
        do {
          piVar13 = (int *)piVar20[1];
          if (piVar11 != piVar13) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar21 != (int *)((uint)piVar13 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c968ad0;
                piVar13 = (int *)piVar20[1];
              } while (piVar11 != piVar13);
            }
            else {
              do {
                if (piVar9 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar9 * ((uint)piVar13 / (uint)piVar9));
                }
                if ((piVar21 != piVar13) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar13 = (int *)piVar20[1];
              } while (piVar11 != piVar13);
            }
          }
          bVar1 = *(byte *)(piVar20 + 2);
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar12 != *pbVar16 >> 1) goto LAB_0c968aca;
            iVar2 = (int)piVar3 + 9;
LAB_0c96989a:
            if (uVar12 != 0) {
              pcVar8 = (char *)(iVar2 + -1);
              piVar13 = piVar20 + 2;
              while( true ) {
                piVar13 = (int *)((int)piVar13 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar13 != *pcVar8) break;
                if ((int)piVar20 + (uVar12 - (int)piVar13) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar12 = piVar20[3];
          if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar3[3] == uVar12) {
              iVar2 = piVar3[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar10 = piVar20[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar12 == *pbVar16 >> 1) {
            iVar10 = piVar20[4];
            iVar2 = (int)piVar3 + 9;
FUN_0c968ac0:
            iVar2 = FUN_0c130b48(iVar10,iVar2);
            if (iVar2 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
LAB_0c968ad0:
        uVar12 = *(uint *)(unaff_r7 + 8);
        uVar24 = *(uint *)(unaff_r7 + 0x18);
        piVar13 = *(int **)(unaff_r7 + 4);
        piVar3 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)(uRam2013daf4 + 1);
      fVar28 = (float)piVar9 * fRam2013daf8;
      if (fVar30 == fVar28 || fVar30 < fVar28 != (NAN(fVar30) || NAN(fVar28))) {
LAB_0c968c36:
        if (uVar24 == 0) goto LAB_0c969ae0;
        if (piVar9 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar9 * ((uint)piVar11 / (uint)piVar9));
        }
        piVar20 = (int *)piVar13[(int)piVar11];
        if (piVar20 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar3 = (int)piRam2013daf0;
        piRam2013daf0 = piVar3;
        piRam2013dae8[(int)piVar11] = 0x2013daf0;
        if (*piVar3 != 0) {
          piVar11 = *(int **)(*piVar3 + 4);
          if (uVar24 == 0) {
            piVar11 = (int *)((uint)piVar11 & uVar12);
          }
          else if (piVar9 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)piVar9 * ((uint)piVar11 / (uint)piVar9));
          }
          piRam2013dae8[(int)piVar11] = (int)piVar3;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar9 * 2);
        if (piVar9 < (int *)0x3) goto LAB_0c969cca;
        fVar28 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        piVar11 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar9) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar11) {
          unaff_r4 = piVar11;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar28 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar13 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        piVar20 = unaff_r4;
        if (((int *)0x2 < piVar9) &&
           (piVar11 = (int *)((int)piVar9 + -1), ((uint)piVar11 & (uint)piVar9) == 0)) {
          if ((int *)0x1 < piVar13) {
            piVar11 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
            piVar13 = (int *)(1 << ((uint)piVar11 & 0xff));
            if (unaff_r4 < piVar13) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar11 = piVar13;
          if (piVar13 <= unaff_r4) goto LAB_0c969aac;
          piVar20 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar3;
          piVar13 = (int *)FUN_0c689664((int)piVar20 * 4);
          piVar11 = piRam2013daec;
          piVar9 = piRam2013dae8;
          piVar3 = *(int **)(unaff_r7 + 0x18);
          bVar25 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar13;
          if (bVar25) {
            *(int **)(unaff_r7 + 0x18) = piVar3;
            FUN_0c688864(piVar9,(int)piVar11 << 2);
            piVar3 = *(int **)(unaff_r7 + 0x18);
          }
          uVar12 = 0;
          piRam2013daec = piVar20;
          *piRam2013dae8 = 0;
          if (piVar20 == (int *)0x1) {
            piVar9 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar11 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar20 = piRam2013daf0;
              piRam2013dae8[(uint)piVar11 & uVar12] = 0x2013daf0;
              uVar24 = (uint)piVar11 & uVar12;
              piVar9 = (int *)*piVar20;
              while (piVar11 = piVar9, piVar9 = piRam2013daec, piVar11 != (int *)0x0) {
                uVar19 = piVar11[1] & uVar12;
                if (uVar19 != uVar24) {
                  if (piRam2013dae8[uVar19] == 0) {
                    piRam2013dae8[uVar19] = (int)piVar20;
                  }
                  else {
                    *piVar20 = *piVar11;
                    *piVar11 = *(int *)piRam2013dae8[uVar19];
                    *(int **)piRam2013dae8[uVar19] = piVar11;
                    piVar11 = piVar20;
                    uVar19 = uVar24;
                  }
                }
                uVar24 = uVar19;
                piVar20 = piVar11;
                piVar9 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar2) = 0;
              piVar13 = piRam2013daf0;
              iVar2 = iVar2 + 4;
            } while ((int)piVar20 * 4 - iVar2 != 0);
            piVar9 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar12 = (int)piVar20 - 1;
              piVar11 = (int *)piRam2013daf0[1];
              if ((uVar12 & (uint)piVar20) == 0) goto LAB_0c96a31e;
              if (piVar20 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)piVar20 * ((uint)piVar11 / (uint)piVar20));
              }
              piRam2013dae8[(int)piVar11] = 0x2013daf0;
              piVar21 = (int *)*piVar13;
              piVar9 = piRam2013daec;
              while (piVar17 = piVar21, piRam2013daec = piVar9, piVar17 != (int *)0x0) {
                piVar9 = (int *)piVar17[1];
                if (piVar20 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar20 * ((uint)piVar9 / (uint)piVar20));
                }
                if (piVar9 != piVar11) {
                  if (piRam2013dae8[(int)piVar9] == 0) {
                    piRam2013dae8[(int)piVar9] = (int)piVar13;
                  }
                  else {
                    *piVar13 = *piVar17;
                    *piVar17 = *(int *)piRam2013dae8[(int)piVar9];
                    *(int **)piRam2013dae8[(int)piVar9] = piVar17;
                    piVar17 = piVar13;
                    piVar9 = piVar11;
                  }
                }
                piVar11 = piVar9;
                piVar9 = piRam2013daec;
                piVar13 = piVar17;
                piVar21 = (int *)*piVar17;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar3;
        piVar13 = (int *)FUN_0c14b6ec(piVar13);
        piVar3 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar13) {
LAB_0c969d7e:
          bVar25 = piVar9 <= piVar13;
          piVar20 = piVar13;
          piVar9 = piRam2013daec;
          if (bVar25) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar27 = SBORROW4((int)piVar20,0x40000000);
          cVar26 = (int)(piVar20 + -0x10000000) < 0;
          if (piVar20 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar21 = piRam2013daec;
        piVar9 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar25 = piRam2013dae8 != (int *)0x0;
        piVar13 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar25) {
          *(int **)(unaff_r7 + 0x18) = piVar3;
          FUN_0c688864(piVar9,(int)piVar21 << 2);
          piVar3 = *(int **)(unaff_r7 + 0x18);
          piVar13 = piRam2013dae8;
        }
        piVar9 = (int *)0x0;
        uVar12 = 0xffffffff;
        piVar11 = (int *)piVar3[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar11 = (int *)((uint)piVar11 & uVar12);
        piVar20 = (int *)piVar13[(int)piVar11];
        uVar24 = 0;
        if (piVar20 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar3 = *piVar20;
        *piVar20 = (int)piVar3;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar2 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar2;
      if (unaff_r10 == (int *)0x0) {
        if (iVar2 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar3 = unaff_r10;
      if (iVar2 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar16 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar15 = pbVar16;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar24 = *(uint *)(pbVar15 + 3);
  pbVar16 = *(byte **)(pbVar15 + 7);
  uVar12 = uVar24;
  if (uVar24 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar22 = pbVar16 + (uVar12 - 4 & 0xfffffffc) + 4;
  pbVar5 = pbVar16;
  uVar19 = uVar12;
  do {
    pbVar6 = pbVar5 + 4;
    uVar19 = (int)unaff_r10 * uVar19 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar5 ^ (uint)((int)unaff_r10 * *(int *)pbVar5) >> 0x18);
    pbVar5 = pbVar6;
  } while (pbVar6 != pbVar22);
  uVar24 = uVar12 & 3;
  if (uVar24 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar24 == 3) {
    uVar19 = uVar19 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar24 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar20 = (int *)unaff_r4[1];
  piVar9 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar20 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
  piVar11 = (int *)*unaff_r4;
  *(int **)piVar11[(int)piVar17] = piVar21;
  piVar21 = (int *)*piVar20;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar13 = *piVar17;
  *piVar17 = **(int **)(*unaff_r4 + (int)piVar11 * 4);
  piVar11 = *(int **)(*unaff_r4 + (int)piVar11 * 4);
  *piVar11 = (int)piVar17;
  piVar17 = (int *)*piVar13;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar11 = *piVar13;
  *piVar13 = *(int *)piRam2013dae8[(int)piVar9];
  *(int **)piRam2013dae8[(int)piVar9] = piVar13;
  piVar13 = (int *)*piVar11;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c969b2a:
    uVar12 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar12 = (uint)piVar9 & (uint)piVar13;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
  piVar3 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar3 < (int *)((int)piVar13 + 1)) {
    piVar3 = (int *)((int)piVar13 + 1);
  }
  uVar12 = (int)piVar3 - 1U & (uint)piVar3;
joined_r0x0c9698f4:
  if (uVar12 != 0) {
LAB_0c969d32:
    piVar3 = (int *)FUN_0c14b6ec(piVar3);
    piVar9 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar27 = SBORROW4((int)piVar3,0x40000000);
  cVar26 = (int)(piVar3 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar3) goto LAB_0c96a406;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar3 << 2);
  iVar2 = *unaff_r4;
  *unaff_r4 = (int)puVar18;
  if (iVar2 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar2,unaff_r4[1] << 2);
    puVar18 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar3;
  *puVar18 = 0;
  if (piVar3 == (int *)0x1) {
    piVar9 = (int *)unaff_r4[2];
    if (piVar9 == (int *)0x0) goto LAB_0c9699b0;
    uVar12 = 0;
    piVar11 = (int *)piVar9[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar2 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 != (int)piVar3 * 4);
  piVar9 = (int *)unaff_r4[2];
  if (piVar9 == (int *)0x0) goto LAB_0c9699b0;
  uVar12 = (int)piVar3 - 1;
  piVar11 = (int *)piVar9[1];
  if ((uVar12 & (uint)piVar3) != 0) {
    if (piVar3 <= piVar11) {
      piVar11 = (int *)((int)piVar11 - (int)piVar3 * ((uint)piVar11 / (uint)piVar3));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar11 * 4) = 0x2013db04;
    piVar13 = (int *)*piVar9;
joined_r0x0c969960:
    if (piVar13 != (int *)0x0) {
      do {
        piVar21 = piVar13;
        piVar17 = (int *)piVar21[1];
        if (piVar3 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar3 * ((uint)piVar17 / (uint)piVar3));
        }
        if (piVar17 != piVar11) {
          if (*(int *)(*unaff_r4 + (int)piVar17 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar9;
        }
        piVar13 = (int *)*piVar21;
        piVar11 = piVar17;
        piVar9 = piVar21;
        if ((int *)*piVar21 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar11 & uVar12) * 4) = 0x2013db04;
  uVar24 = (uint)piVar11 & uVar12;
  piVar11 = (int *)*piVar9;
  while (piVar3 = piVar11, piVar3 != (int *)0x0) {
    uVar19 = piVar3[1] & uVar12;
    if (uVar19 != uVar24) {
      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar9;
      }
      else {
        *piVar9 = *piVar3;
        *piVar3 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
        **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar3;
        piVar3 = piVar9;
        uVar19 = uVar24;
      }
    }
    uVar24 = uVar19;
    piVar9 = piVar3;
    piVar11 = (int *)*piVar3;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar9 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar17 * 4) = piVar21;
  piVar13 = (int *)*piVar9;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar11,0x24);
  piVar11 = piVar9;
  do {
    if (piVar11 == (int *)0x0) {
LAB_0c96a4b8:
      iVar2 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar9 = (int *)*piVar11;
    if (-1 < (int)((uint)*(byte *)(piVar11 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
    FUN_0c688864(piVar11,0x24);
    piVar11 = piVar9;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar9 = (int *)*unaff_r10;
  while( true ) {
    piVar11 = piVar9;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar11 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar11 + 2);
    piVar9 = (int *)*piVar11;
    unaff_r10 = piVar11;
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
  piVar20 = piRam2013dae0;
  uVar7 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar20 = piRam2013dae0;
    uVar7 = uRam2013dae4;
  }
  piVar11 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar20;
  uRam2013dae4 = uVar7;
  if ((int)piVar11 < 0) {
    if (piVar20 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar20 << 1);
      iVar2 = unaff_r7 + 0xad;
    }
    else {
      cVar27 = SCARRY4((int)piVar20,0x11);
      cVar26 = (int)piVar20 + 0x11 < 0;
      if ((int *)0xffffffef < piVar20) goto LAB_0c96a406;
      iVar2 = FUN_0c689664((uint)(piVar20 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar20 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar20;
      *(int *)(unaff_r7 + 0xb4) = iVar2;
    }
    func_0x0ca00680(iVar2,uVar7,(int)piVar20 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar20;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar7;
  }
  uVar7 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


