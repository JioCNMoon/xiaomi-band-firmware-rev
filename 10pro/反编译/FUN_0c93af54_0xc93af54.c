// FUN_0c93af54 @ 0xc93af54  (thumb)

void FUN_0c93af54(void)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 auVar4 [4];
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *in_r12;
  uint *puVar21;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  int *piStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  uint *puStack_6c;
  undefined1 *puStack_68;
  uint uStack_64;
  undefined1 auStack_60 [4];
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  undefined1 auStack_44 [4];
  int *piStack_40;
  uint *puStack_3c;
  uint auStack_38 [2];
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  iVar7 = iRam2013d8a4;
  if (iRam2013d8a4 != 0) {
    iVar11 = 0;
    do {
      *(undefined4 *)(iRam2013d8a0 + iVar11 * 4) = 0;
      piVar16 = piRam2013d8a8;
      iVar11 = iVar11 + 1;
    } while (iVar7 != iVar11);
    piRam2013d8a8 = (int *)0x0;
    uRam2013d8ac = 0;
    if (piVar16 != (int *)0x0) {
      bVar1 = *(byte *)(piVar16 + 5);
      piVar5 = (int *)*piVar16;
      while( true ) {
        piVar2 = piVar5;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
          FUN_0c688864(piVar16,0x24);
        }
        else {
          FUN_0c688864(piVar16,0x24);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 5);
        piVar5 = (int *)*piVar2;
        piVar16 = piVar2;
      }
    }
  }
  puVar21 = puRam2013d890;
  puVar12 = (uint *)0x0;
  puVar8 = (uint *)0x10;
  piVar16 = (int *)0x2013d88c;
  auStack_44 = (undefined1  [4])0x113;
  piStack_40 = (int *)&UNK_0c9fc93d;
  puStack_3c = (uint *)&UNK_0c9f9abd;
  auStack_38[0] = 0;
  uStack_2c = 0x10;
  if (puRam2013d890 == (uint *)0x0) {
LAB_0c93b104:
    puStack_4c = &uStack_28;
    unaff_r11 = (uint *)0x0;
    puVar12 = (uint *)0x113;
    puVar18 = puRam2013d890;
    puVar13 = puRam2013d890;
    puVar21 = in_r12;
    if (puRam2013d890 == (uint *)0x0) goto LAB_0c93b17e;
    goto LAB_0c93b118;
  }
  do {
    puVar8 = puRam2013d88c;
    puRam2013d88c[(int)puVar12] = 0;
    puVar18 = puRam2013d894;
    puVar12 = (uint *)((int)puVar12 + 1);
  } while (puVar21 != puVar12);
  puRam2013d894 = (uint *)0x0;
  uRam2013d898 = 0;
  if (puVar18 == (uint *)0x0) goto LAB_0c93b104;
  puVar18[2] = 0x113;
  puVar18[3] = (uint)&UNK_0c9fc93d;
  puVar18[4] = (uint)&UNK_0c9f9abd;
  FUN_0c15daf8(puVar18 + 5,auStack_38);
  *(undefined1 *)(puVar18 + 8) = uStack_2c;
  puVar13 = (uint *)puVar18[2];
  puVar19 = (undefined4 *)*puVar18;
  puVar18[1] = (uint)puVar13;
  if (puRam2013d890 == (uint *)0x0) {
    fVar25 = (float)FPRoundInt((float)(uRam2013d898 + 1) / fRam2013d89c,0x20,1,0);
    puVar12 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (puVar12 < (uint *)0x2) {
      puVar8 = (uint *)FUN_0c689664(8);
      if (puRam2013d88c != (uint *)0x0) {
        puVar12 = (uint *)0x2;
        puVar21 = puRam2013d88c;
        puRam2013d88c = puVar8;
        goto LAB_0c93b524;
      }
      puVar12 = (uint *)0x2;
      puRam2013d88c = puVar8;
      *puVar8 = 0;
      puRam2013d890 = (uint *)0x2;
LAB_0c93b53a:
      iVar7 = 4;
      do {
        *(undefined4 *)((int)puRam2013d88c + iVar7) = 0;
        puVar8 = puRam2013d894;
        iVar7 = iVar7 + 4;
      } while (iVar7 != (int)puVar12 * 4);
      if (puRam2013d894 != (uint *)0x0) {
        uVar22 = (int)puVar12 - 1;
        in_r12 = (uint *)puRam2013d894[1];
        if ((uVar22 & (uint)puVar12) != 0) {
          if (puVar12 <= in_r12) {
            in_r12 = (uint *)((int)in_r12 - (int)puVar12 * ((uint)in_r12 / (uint)puVar12));
          }
          puRam2013d88c[(int)in_r12] = 0x2013d894;
          puVar21 = (uint *)*puVar8;
joined_r0x0c93b56e:
          if (puVar21 != (uint *)0x0) {
            do {
              puVar13 = puVar21;
              puVar9 = (uint *)puVar13[1];
              if (puVar12 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)puVar12 * ((uint)puVar9 / (uint)puVar12));
              }
              if (puVar9 != in_r12) {
                if (puRam2013d88c[(int)puVar9] != 0) goto code_r0x0c93b584;
                puRam2013d88c[(int)puVar9] = (uint)puVar8;
              }
              puVar21 = (uint *)*puVar13;
              puVar8 = puVar13;
              in_r12 = puVar9;
              if ((uint *)*puVar13 == (uint *)0x0) break;
            } while( true );
          }
          goto LAB_0c93b5c0;
        }
        goto LAB_0c93b8b8;
      }
    }
    else {
      if (puVar12 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
      }
      puVar9 = (uint *)((int)puVar12 + -1);
      puVar21 = in_r12;
      if (((uint)puVar9 & (uint)puVar12) != 0) goto LAB_0c93b64e;
LAB_0c93b50e:
      bVar24 = (uint *)0x3fffffff < puVar12;
      bVar23 = puVar12 == (uint *)0x40000000;
      puVar20 = puRam2013d890;
      if (bVar24) goto LAB_0c93bbc4;
      puVar8 = (uint *)FUN_0c689664((int)puVar12 << 2);
      bVar23 = puRam2013d88c != (uint *)0x0;
      puVar21 = puRam2013d88c;
      puRam2013d88c = puVar8;
      if (bVar23) {
LAB_0c93b524:
        FUN_0c688864(puVar21,(int)puRam2013d890 << 2);
      }
      uVar22 = 0;
      puRam2013d890 = puVar12;
      *puRam2013d88c = 0;
      if (puVar12 != (uint *)0x1) goto LAB_0c93b53a;
      if (puRam2013d894 == (uint *)0x0) goto LAB_0c93b5c0;
      in_r12 = (uint *)puRam2013d894[1];
LAB_0c93b8b8:
      puVar8 = puRam2013d894;
      puRam2013d88c[(int)(uVar22 & (uint)in_r12)] = 0x2013d894;
      in_r12 = (uint *)(uVar22 & (uint)in_r12);
      puVar21 = (uint *)*puVar8;
      while (puVar12 = puVar21, puVar12 != (uint *)0x0) {
        puVar21 = (uint *)(puVar12[1] & uVar22);
        if (puVar21 != in_r12) {
          if (puRam2013d88c[(int)puVar21] == 0) {
            puRam2013d88c[(int)puVar21] = (uint)puVar8;
          }
          else {
            *puVar8 = *puVar12;
            *puVar12 = *(uint *)puRam2013d88c[(int)puVar21];
            *(uint **)puRam2013d88c[(int)puVar21] = puVar12;
            puVar12 = puVar8;
            puVar21 = in_r12;
          }
        }
        in_r12 = puVar21;
        puVar8 = puVar12;
        puVar21 = (uint *)*puVar12;
      }
    }
LAB_0c93b5c0:
    puVar21 = (uint *)((int)puRam2013d890 + -1);
    puVar13 = (uint *)puVar18[1];
    puVar12 = (uint *)((uint)puRam2013d890 & (uint)puVar21);
LAB_0c93b5ce:
    puVar20 = puRam2013d890;
    unaff_r11 = puRam2013d88c;
    if (puVar12 != (uint *)0x0) {
      if (puRam2013d890 <= puVar13) {
        puVar13 = (uint *)((int)puVar13 - (int)puRam2013d890 * ((uint)puVar13 / (uint)puRam2013d890)
                          );
      }
      puVar8 = (uint *)puRam2013d88c[(int)puVar13];
      unaff_r10 = puVar21;
      puVar21 = in_r12;
      goto joined_r0x0c93b5e4;
    }
  }
  else {
    puVar21 = (uint *)((int)puRam2013d890 + -1);
    puVar12 = (uint *)((uint)puRam2013d890 & (uint)puVar21);
    if (puVar12 == (uint *)0x0) {
      puVar8 = (uint *)((uint)puVar13 & (uint)puVar21);
    }
    else {
      puVar8 = puVar13;
      if (puRam2013d890 <= puVar13) {
        puVar8 = (uint *)((int)puVar13 - (int)puRam2013d890 * ((uint)puVar13 / (uint)puRam2013d890))
        ;
      }
    }
    unaff_r10 = puVar21;
    unaff_r11 = puRam2013d88c;
    in_r12 = puVar21;
    if (((int *)puRam2013d88c[(int)puVar8] == (int *)0x0) ||
       (piVar5 = *(int **)puRam2013d88c[(int)puVar8], piVar5 == (int *)0x0)) {
      fVar26 = (float)(uRam2013d898 + 1);
      fVar25 = (float)puRam2013d890 * fRam2013d89c;
      if (fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) goto LAB_0c93b61a;
      goto LAB_0c93b5ce;
    }
    puVar20 = puRam2013d890;
    if (puVar12 == (uint *)0x0) {
      do {
        while (puVar13 != (uint *)piVar5[1]) {
          if ((puVar8 != (uint *)((uint)puVar21 & (uint)piVar5[1])) ||
             (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c93b850;
        }
        unaff_r10 = (uint *)0x0;
        if (piVar5[2] == puVar18[2]) goto LAB_0c93b084;
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
LAB_0c93b850:
      unaff_r10 = (uint *)0x0;
    }
    else {
      do {
        puVar9 = (uint *)piVar5[1];
        unaff_r11 = puVar12;
        if (puVar13 == puVar9) {
          if (puVar18[2] == piVar5[2]) goto LAB_0c93b084;
        }
        else {
          if (puRam2013d890 <= puVar9) {
            unaff_r10 = (uint *)((uint)puVar9 / (uint)puRam2013d890);
            puVar9 = (uint *)((int)puVar9 - (int)puRam2013d890 * (int)unaff_r10);
          }
          if (puVar8 != puVar9) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
    fVar26 = (float)(uRam2013d898 + 1);
    fVar25 = (float)puRam2013d890 * fRam2013d89c;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar12 = (uint *)((uint)puRam2013d890 & (uint)puVar21);
      goto LAB_0c93b5ce;
    }
LAB_0c93b61a:
    puVar8 = (uint *)(uRam2013d898 + 1);
    puVar13 = (uint *)((int)puRam2013d890 * 2);
    if (puRam2013d890 < (uint *)0x3) {
      fVar25 = (float)FPRoundInt(fVar26 / fRam2013d89c,0x20,1,0);
      puVar12 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar12 < (uint *)((int)puVar13 + 1)) {
        puVar12 = (uint *)((int)puVar13 + 1);
      }
      puVar9 = (uint *)((int)puVar12 + -1);
      if (((uint)puVar9 & (uint)puVar12) == 0) goto LAB_0c93b50e;
LAB_0c93b64e:
      puVar12 = (uint *)FUN_0c14b6ec(puVar12);
LAB_0c93b65a:
      in_r12 = puVar21;
      if (puRam2013d890 < puVar12) goto LAB_0c93b50e;
      if (puVar12 < puRam2013d890) goto LAB_0c93b662;
      goto LAB_0c93b5c0;
    }
    fVar25 = (float)FPRoundInt(fVar26 / fRam2013d89c,0x20,1,0);
    puVar9 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (puVar12 != (uint *)0x0) {
      puVar13 = (uint *)((int)puVar13 + 1);
    }
    puVar12 = puVar13;
    if (puVar13 < puVar9) {
      puVar12 = puVar9;
    }
    if (puVar12 != (uint *)0x1) {
      puVar9 = (uint *)((int)puVar12 + -1);
      if (((uint)puVar9 & (uint)puVar12) != 0) goto LAB_0c93b64e;
      goto LAB_0c93b65a;
    }
    puVar12 = (uint *)0x2;
LAB_0c93b662:
    puVar20 = puRam2013d890;
    fVar25 = (float)FPRoundInt((float)uRam2013d898 / fRam2013d89c,0x20,1,0);
    puVar21 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
    unaff_r10 = puVar12;
    if (((uint *)0x2 < puRam2013d890) &&
       (puVar9 = (uint *)((int)puRam2013d890 + -1), ((uint)puVar9 & (uint)puRam2013d890) == 0)) {
      if ((uint *)0x1 < puVar21) {
        puVar9 = (uint *)(0x20 - LZCOUNT((int)puVar21 + -1));
        puVar21 = (uint *)(1 << ((uint)puVar9 & 0xff));
        if (puVar12 < puVar21) goto LAB_0c93b956;
        goto LAB_0c93b95c;
      }
      if (puVar21 <= puVar12) goto LAB_0c93b692;
      unaff_r10 = (uint *)0x1;
LAB_0c93b964:
      puVar21 = (uint *)FUN_0c689664((int)unaff_r10 * 4);
      puVar8 = puRam2013d88c;
      bVar23 = puRam2013d88c != (uint *)0x0;
      puRam2013d88c = puVar21;
      if (bVar23) {
        FUN_0c688864(puVar8,(int)puRam2013d890 << 2);
      }
      uVar22 = 0;
      puRam2013d890 = unaff_r10;
      *puRam2013d88c = 0;
      if (unaff_r10 == (uint *)0x1) {
        if (puRam2013d894 != (uint *)0x0) {
          puVar8 = (uint *)puRam2013d894[1];
LAB_0c93bb3e:
          puVar21 = puRam2013d894;
          puRam2013d88c[(uint)puVar8 & uVar22] = 0x2013d894;
          uVar10 = (uint)puVar8 & uVar22;
          puVar12 = (uint *)*puVar21;
          puVar8 = puRam2013d88c;
          while (puVar13 = puVar12, puRam2013d88c = puVar8, puVar13 != (uint *)0x0) {
            uVar15 = puVar13[1] & uVar22;
            if (uVar15 != uVar10) {
              if (puVar8[uVar15] == 0) {
                puVar8[uVar15] = (uint)puVar21;
                in_r12 = puVar8;
              }
              else {
                *puVar21 = *puVar13;
                in_r12 = (uint *)puRam2013d88c[uVar15];
                *puVar13 = *in_r12;
                *(uint **)puRam2013d88c[uVar15] = puVar13;
                puVar13 = puVar21;
                uVar15 = uVar10;
              }
            }
            uVar10 = uVar15;
            puVar8 = puRam2013d88c;
            puVar21 = puVar13;
            puVar12 = (uint *)*puVar13;
          }
        }
      }
      else {
        iVar7 = 4;
        do {
          *(undefined4 *)((int)puRam2013d88c + iVar7) = 0;
          puVar21 = puRam2013d894;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r10 * 4 != iVar7);
        if (puRam2013d894 != (uint *)0x0) {
          uVar22 = (int)unaff_r10 - 1;
          puVar8 = (uint *)puRam2013d894[1];
          if ((uVar22 & (uint)unaff_r10) == 0) goto LAB_0c93bb3e;
          if (unaff_r10 <= puVar8) {
            puVar8 = (uint *)((int)puVar8 - (int)unaff_r10 * ((uint)puVar8 / (uint)unaff_r10));
          }
          puRam2013d88c[(int)puVar8] = 0x2013d894;
          puVar12 = (uint *)*puVar21;
          while (puVar13 = puVar12, in_r12 = puVar18, puVar13 != (uint *)0x0) {
            puVar9 = (uint *)puVar13[1];
            if (unaff_r10 <= puVar9) {
              puVar9 = (uint *)((int)puVar9 - (int)unaff_r10 * ((uint)puVar9 / (uint)unaff_r10));
            }
            if (puVar9 != puVar8) {
              if (puRam2013d88c[(int)puVar9] == 0) {
                puRam2013d88c[(int)puVar9] = (uint)puVar21;
              }
              else {
                *puVar21 = *puVar13;
                *puVar13 = *(uint *)puRam2013d88c[(int)puVar9];
                *(uint **)puRam2013d88c[(int)puVar9] = puVar13;
                puVar13 = puVar21;
                puVar9 = puVar8;
              }
            }
            puVar8 = puVar9;
            puVar21 = puVar13;
            puVar12 = (uint *)*puVar13;
          }
        }
      }
      goto LAB_0c93b5c0;
    }
    puVar21 = (uint *)FUN_0c14b6ec();
    if (puVar12 < puVar21) {
LAB_0c93b956:
      unaff_r10 = puVar21;
      if (puVar20 <= puVar21) goto LAB_0c93b5c0;
LAB_0c93b95c:
      bVar24 = (uint *)0x3fffffff < unaff_r10;
      bVar23 = unaff_r10 == (uint *)0x40000000;
      if (bVar24) goto LAB_0c93bbc4;
      goto LAB_0c93b964;
    }
LAB_0c93b692:
    puVar21 = puRam2013d88c;
    if (puVar12 != (uint *)0x0) goto LAB_0c93b95c;
    bVar23 = puRam2013d88c != (uint *)0x0;
    unaff_r11 = puRam2013d88c;
    puRam2013d88c = puVar12;
    if (bVar23) {
      FUN_0c688864(puVar21,(int)puRam2013d890 << 2);
      unaff_r11 = puRam2013d88c;
    }
    puVar20 = (uint *)0x0;
    puVar21 = (uint *)0xffffffff;
    puVar13 = (uint *)puVar18[1];
    puRam2013d890 = puVar12;
  }
  puVar13 = (uint *)((uint)puVar13 & (uint)puVar21);
  puVar8 = (uint *)unaff_r11[(int)puVar13];
  puVar12 = (uint *)0x0;
  unaff_r10 = puVar21;
  puVar21 = in_r12;
joined_r0x0c93b5e4:
  if (puVar8 == (uint *)0x0) {
    *puVar18 = (uint)puRam2013d894;
    puRam2013d894 = puVar18;
    puRam2013d88c[(int)puVar13] = 0x2013d894;
    if (*puVar18 != 0) {
      puVar8 = *(uint **)(*puVar18 + 4);
      if (puVar12 == (uint *)0x0) {
        puVar8 = (uint *)((uint)puVar8 & (uint)unaff_r10);
      }
      else if (puVar20 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)puVar20 * ((uint)puVar8 / (uint)puVar20));
      }
      puRam2013d88c[(int)puVar8] = (uint)puVar18;
    }
  }
  else {
    *puVar18 = *puVar8;
    *puVar8 = (uint)puVar18;
  }
  uRam2013d898 = uRam2013d898 + 1;
LAB_0c93b084:
  if (puVar19 != (undefined4 *)0x0) {
    puVar17 = (undefined4 *)*puVar19;
    puVar18 = (uint *)((uint)*(byte *)(puVar19 + 5) << 0x1f);
    if ((int)puVar18 < 0) goto LAB_0c93b0ae;
    while (FUN_0c688864(puVar19,0x24), puVar19 = puVar17, puVar17 != (undefined4 *)0x0) {
      while( true ) {
        puVar17 = (undefined4 *)*puVar19;
        puVar18 = (uint *)((uint)*(byte *)(puVar19 + 5) << 0x1f);
        if (-1 < (int)puVar18) break;
LAB_0c93b0ae:
        FUN_0c688864(puVar19[7],puVar19[5] & 0xfffffffe);
        FUN_0c688864(puVar19,0x24);
        puVar19 = puVar17;
        if (puVar17 == (undefined4 *)0x0) goto LAB_0c93b0c6;
      }
    }
  }
LAB_0c93b0c6:
  in_r12 = puVar21;
  piVar16 = piRam2013d884;
  puVar12 = puRam2013d888;
  if ((int)(auStack_38[0] << 0x1f) < 0) {
    FUN_0c688864(uStack_30,auStack_38[0] & 0xfffffffe);
    in_r12 = puVar21;
    piVar16 = piRam2013d884;
    puVar12 = puRam2013d888;
  }
  puVar8 = (uint *)(uRam2013d880 << 0x1f);
  piRam2013d884 = piVar16;
  puRam2013d888 = puVar12;
  auVar4 = (undefined1  [4])uRam2013d880;
  if ((int)puVar8 < 0) {
    puVar9 = (uint *)0x2013d880;
    if (piVar16 < (int *)0xb) {
      auStack_44._1_3_ = (undefined3)((uint)auStack_44 >> 8);
      auStack_44[0] = (char)((int)piVar16 << 1);
      puVar8 = (uint *)(auStack_44 + 1);
    }
    else {
      bVar24 = (int *)0xffffffee < piVar16;
      bVar23 = piVar16 == (int *)0xffffffef;
      if ((int *)0xffffffef < piVar16) {
LAB_0c93bbc4:
        uVar22 = 0xc93bbc9;
        uVar28 = heapcheck();
        iStack_78 = iRam0000001f;
        piVar5 = piRam0000001b;
        uVar10 = uRam00000017;
        iVar7 = iRam00000013;
        uVar15 = (uint)((ulonglong)uVar28 >> 0x20);
        if (bVar24 && !bVar23) goto LAB_0c93baf4;
        puVar8 = (uint *)0x13;
        if (bVar24) {
LAB_0c93bad0:
          in_r12 = (uint *)puVar8[1];
          do {
            *(undefined4 *)(*piVar16 + (int)((uint)in_r12 & uVar15) * 4) = 0x2013d894;
            puVar18 = (uint *)((uint)in_r12 & uVar15);
            puVar21 = (uint *)*puVar8;
            uVar22 = uVar15;
            while (puVar13 = puVar21, in_r12 = puVar12, puVar13 != (uint *)0x0) {
              puVar9 = (uint *)(uVar22 & puVar13[1]);
              if (puVar9 != puVar18) {
                if (*(int *)(*piVar16 + (int)puVar9 * 4) == 0) {
                  *(uint **)(*piVar16 + (int)puVar9 * 4) = puVar8;
                }
                else {
                  uVar28 = CONCAT44(*puVar13,puVar8);
                  puVar8 = puVar13;
LAB_0c93baf4:
                  puVar13 = (uint *)uVar28;
                  *puVar13 = (uint)((ulonglong)uVar28 >> 0x20);
                  *puVar8 = **(uint **)(*piVar16 + (int)puVar9 * 4);
                  **(undefined4 **)(*piVar16 + (int)puVar9 * 4) = puVar8;
                  puVar9 = puVar18;
                  puVar12 = in_r12;
                }
              }
              puVar18 = puVar9;
              puVar8 = puVar13;
              puVar21 = (uint *)*puVar13;
            }
LAB_0c93b350:
            puVar18 = (uint *)piVar16[1];
LAB_0c93b352:
            iVar7 = *piVar16;
            if (((int)puVar18 - 1U & (uint)puVar18) == 0) {
              puVar12 = (uint *)((uint)puVar12 & (int)puVar18 - 1U);
LAB_0c93b3a4:
              puVar13 = (uint *)((int)puVar12 << 2);
              goto LAB_0c93b1f2;
            }
            if (puVar12 < puVar18) goto LAB_0c93b3a4;
            puVar13 = (uint *)(((int)puVar12 - (int)puVar18 * ((uint)puVar12 / (uint)puVar18)) * 4);
            puVar8 = *(uint **)(iVar7 + (int)puVar13);
            if (puVar8 != (uint *)0x0) goto LAB_0c93b1fc;
LAB_0c93b374:
            uVar22 = piVar16[2];
            piVar16[2] = (int)unaff_r10;
            *unaff_r10 = uVar22;
            *(undefined4 *)(iVar7 + (int)puVar13) = 0x2013d894;
            puVar21 = in_r12;
            if (*unaff_r10 != 0) {
              puVar8 = *(uint **)(*unaff_r10 + 4);
              if (((uint)puVar18 & (int)puVar18 - 1U) == 0) {
                puVar8 = (uint *)((uint)puVar8 & (int)puVar18 - 1U);
              }
              else if (puVar18 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)puVar18 * ((uint)puVar8 / (uint)puVar18));
              }
              *(uint **)(*piVar16 + (int)puVar8 * 4) = unaff_r10;
            }
LAB_0c93b206:
            piVar16[3] = piVar16[3] + 1;
            puVar20 = puVar20 + 7;
            if (puStack_4c == &uStack_28) goto LAB_0c93b0c6;
LAB_0c93b16e:
            puVar8 = &uStack_28;
            puVar18 = (uint *)piVar16[1];
            puVar12 = (uint *)puVar20[-7];
            puVar13 = puVar18;
            puStack_4c = puVar20;
            in_r12 = puVar21;
            if (puVar18 != (uint *)0x0) {
LAB_0c93b118:
              uVar22 = (int)puVar18 - 1;
              puVar8 = (uint *)((uint)puVar18 & uVar22);
              if (puVar8 == (uint *)0x0) {
                puVar9 = (uint *)((uint)puVar12 & uVar22);
              }
              else {
                puVar9 = puVar12;
                if (puVar18 <= puVar12) {
                  puVar9 = (uint *)((int)puVar12 - (int)puVar18 * ((uint)puVar12 / (uint)puVar18));
                }
              }
              puVar13 = (uint *)((int)puVar9 << 2);
              piVar5 = *(int **)(*piVar16 + (int)puVar9 * 4);
              in_r12 = puVar21;
              if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
                if (puVar8 == (uint *)0x0) {
                  do {
                    if (puVar12 == (uint *)piVar5[1]) {
                      puVar8 = (uint *)piVar5[2];
                      if (puVar12 == puVar8) goto joined_r0x0c93b254;
                    }
                    else {
                      puVar8 = (uint *)((uint)piVar5[1] & uVar22);
                      if (puVar9 != puVar8) goto LAB_0c93b17e;
                    }
                    piVar5 = (int *)*piVar5;
                    if (piVar5 == (int *)0x0) goto LAB_0c93b17e;
                  } while( true );
                }
                do {
                  puVar8 = (uint *)piVar5[1];
                  if (puVar12 == puVar8) {
                    puVar8 = (uint *)piVar5[2];
                    if (puVar12 == puVar8) goto joined_r0x0c93b254;
                  }
                  else {
                    if (puVar18 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 - (int)puVar18 * ((uint)puVar8 / (uint)puVar18))
                      ;
                    }
                    if (puVar9 != puVar8) break;
                  }
                  piVar5 = (int *)*piVar5;
                  if (piVar5 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c93b17e:
            puVar20 = puStack_4c;
            unaff_r10 = (uint *)FUN_0c689664(0x24);
            puVar9 = unaff_r10 + 2;
            if (puVar9 != (uint *)0x0) {
              uVar22 = puVar20[-5];
              unaff_r10[2] = puVar20[-7];
              unaff_r10[4] = uVar22;
              uVar22 = puVar20[-4];
              unaff_r10[3] = puVar20[-6];
              if ((int)((uint)(byte)uVar22 << 0x1f) < 0) {
                puVar8 = (uint *)puVar20[-3];
                puStack_50 = (uint *)puVar20[-2];
                if (puVar8 < (uint *)0xb) {
                  *(char *)(unaff_r10 + 5) = (char)((int)puVar8 << 1);
                  uVar22 = (int)unaff_r10 + 0x15;
                  puStack_54 = puVar9;
                }
                else {
                  bVar24 = (uint *)0xffffffee < puVar8;
                  bVar23 = puVar8 == (uint *)0xffffffef;
                  puStack_5c = puVar9;
                  if ((uint *)0xffffffef < puVar8) goto LAB_0c93bbc4;
                  puStack_54 = (uint *)((uint)(puVar8 + 4) & 0xfffffff0);
                  puStack_58 = puVar8;
                  uVar22 = FUN_0c689664(puStack_54);
                  puStack_5c[4] = (uint)puStack_58;
                  puStack_5c[5] = uVar22;
                  puStack_5c[3] = (uint)puStack_54 | 1;
                  puVar8 = puStack_58;
                  puStack_54 = puStack_5c;
                }
                func_0x0ca00680(uVar22,puStack_50,(int)puVar8 + 1);
                puVar9 = puStack_54;
              }
              else {
                in_r12 = unaff_r10 + 5;
                uVar22 = puVar20[-3];
                uVar10 = puVar20[-2];
                *in_r12 = puVar20[-4];
                unaff_r10[6] = uVar22;
                unaff_r10[7] = uVar10;
              }
              puVar8 = (uint *)(uint)(byte)puVar20[-1];
              *(byte *)(puVar9 + 6) = (byte)puVar20[-1];
            }
            fVar25 = (float)piVar16[4];
            fVar27 = (float)(piVar16[3] + 1);
            fVar26 = (float)puVar18 * fVar25;
            unaff_r10[1] = (uint)puVar12;
            *unaff_r10 = (uint)unaff_r11;
            if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
              if (puVar18 == (uint *)0x0) {
                puVar21 = (uint *)0x1;
                goto LAB_0c93b26e;
              }
              iVar7 = *piVar16;
LAB_0c93b1f2:
              puVar8 = *(uint **)(iVar7 + (int)puVar13);
              if (puVar8 == (uint *)0x0) goto LAB_0c93b374;
LAB_0c93b1fc:
              *unaff_r10 = *puVar8;
              *puVar8 = (uint)unaff_r10;
              puVar21 = in_r12;
              goto LAB_0c93b206;
            }
            puVar21 = (uint *)((int)puVar18 * 2);
            if (puVar18 < (uint *)0x3) {
              puVar21 = (uint *)((int)puVar21 + 1);
            }
            else if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
              puVar21 = (uint *)((int)puVar21 + 1);
            }
LAB_0c93b26e:
            fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
            puVar13 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if (puVar13 < puVar21) {
              puVar13 = puVar21;
            }
            if (puVar13 == (uint *)0x1) {
              puVar18 = (uint *)piVar16[1];
              if ((uint *)0x1 < puVar18) {
                puVar13 = (uint *)0x2;
                goto LAB_0c93b3b6;
              }
              puVar19 = (undefined4 *)FUN_0c689664(8);
              iVar7 = *piVar16;
              *piVar16 = (int)puVar19;
              if (iVar7 != 0) {
                puVar13 = (uint *)0x2;
                goto LAB_0c93b2b6;
              }
              *puVar19 = 0;
              puVar13 = (uint *)0x2;
              piVar16[1] = 2;
LAB_0c93b2d0:
              iVar7 = 4;
              do {
                *(uint **)(*piVar16 + iVar7) = unaff_r11;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)puVar13 * 4);
              puVar8 = (uint *)piVar16[2];
              if (puVar8 != (uint *)0x0) {
                uVar22 = (int)puVar13 - 1;
                puVar21 = (uint *)puVar8[1];
                if ((uVar22 & (uint)puVar13) == 0) goto LAB_0c93b79c;
                if (puVar13 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar13 * ((uint)puVar21 / (uint)puVar13));
                }
                *(undefined4 *)(*piVar16 + (int)puVar21 * 4) = 0x2013d894;
                puVar18 = (uint *)*puVar8;
joined_r0x0c93b308:
                in_r12 = puVar12;
                if (puVar18 != (uint *)0x0) {
                  do {
                    puVar9 = puVar18;
                    puVar14 = (uint *)puVar9[1];
                    if (puVar13 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 -
                                        (int)puVar13 * ((uint)puVar14 / (uint)puVar13));
                    }
                    if (puVar14 != puVar21) {
                      if (*(int *)(*piVar16 + (int)puVar14 * 4) != 0) goto code_r0x0c93b318;
                      *(uint **)(*piVar16 + (int)puVar14 * 4) = puVar8;
                    }
                    puVar18 = (uint *)*puVar9;
                    puVar8 = puVar9;
                    puVar21 = puVar14;
                    if ((uint *)*puVar9 == (uint *)0x0) break;
                  } while( true );
                }
              }
              goto LAB_0c93b350;
            }
            puVar9 = (uint *)((int)puVar13 + -1);
            if (((uint)puVar9 & (uint)puVar13) != 0) {
              puVar13 = (uint *)FUN_0c14b6ec(puVar13);
            }
            puVar18 = (uint *)piVar16[1];
            if (puVar18 < puVar13) {
              bVar24 = (uint *)0x3fffffff < puVar13;
              bVar23 = puVar13 == (uint *)0x40000000;
              if (bVar24) goto LAB_0c93bbc4;
              puVar19 = (undefined4 *)FUN_0c689664((int)puVar13 << 2);
              iVar7 = *piVar16;
              *piVar16 = (int)puVar19;
              if (iVar7 != 0) {
LAB_0c93b2b6:
                FUN_0c688864(iVar7,piVar16[1] << 2);
                puVar19 = (undefined4 *)*piVar16;
              }
              piVar16[1] = (int)puVar13;
              *puVar19 = unaff_r11;
              if (puVar13 != (uint *)0x1) goto LAB_0c93b2d0;
              puVar8 = (uint *)piVar16[2];
              if (puVar8 != (uint *)0x0) {
                uVar22 = 0;
                puVar21 = (uint *)puVar8[1];
LAB_0c93b79c:
                *(undefined4 *)(*piVar16 + ((uint)puVar21 & uVar22) * 4) = 0x2013d894;
                in_r12 = (uint *)*puVar8;
                uVar10 = (uint)puVar21 & uVar22;
                puVar21 = in_r12;
                while (puVar18 = puVar21, puVar18 != (uint *)0x0) {
                  uVar15 = puVar18[1] & uVar22;
                  if (uVar15 != uVar10) {
                    in_r12 = (uint *)*piVar16;
                    if (in_r12[uVar15] == 0) {
                      in_r12[uVar15] = (uint)puVar8;
                    }
                    else {
                      *puVar8 = *puVar18;
                      in_r12 = *(uint **)(*piVar16 + uVar15 * 4);
                      *puVar18 = *in_r12;
                      **(undefined4 **)(*piVar16 + uVar15 * 4) = puVar18;
                      puVar18 = puVar8;
                      uVar15 = uVar10;
                    }
                  }
                  uVar10 = uVar15;
                  puVar8 = puVar18;
                  puVar21 = (uint *)*puVar18;
                }
              }
              goto LAB_0c93b350;
            }
LAB_0c93b3b6:
            puVar9 = puVar13;
            if (puVar18 <= puVar9) goto LAB_0c93b352;
            fVar25 = (float)FPRoundInt((float)(uint)piVar16[3] / (float)piVar16[4],0x20,1,0);
            puVar21 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if ((puVar18 < (uint *)0x3) || (((int)puVar18 - 1U & (uint)puVar18) != 0)) {
              puVar21 = (uint *)FUN_0c14b6ec();
              if (puVar9 < puVar21) {
LAB_0c93b4c4:
                puVar9 = puVar21;
                if (puVar18 <= puVar21) goto LAB_0c93b350;
              }
              else {
LAB_0c93b882:
                if (puVar9 == (uint *)0x0) {
                  iVar7 = *piVar16;
                  *piVar16 = 0;
                  if (iVar7 == 0) {
                    piVar16[1] = 0;
                    iVar7 = 0;
                  }
                  else {
                    FUN_0c688864(iVar7,piVar16[1] << 2);
                    iVar7 = *piVar16;
                    piVar16[1] = 0;
                  }
                  puVar18 = (uint *)0x0;
                  puVar13 = (uint *)((int)puVar12 << 2);
                  goto LAB_0c93b1f2;
                }
              }
LAB_0c93b3fa:
              bVar24 = (uint *)0x3fffffff < puVar9;
              bVar23 = puVar9 == (uint *)0x40000000;
              if (bVar24) goto LAB_0c93bbc4;
            }
            else {
              if ((uint *)0x1 < puVar21) {
                puVar8 = (uint *)(0x20 - LZCOUNT((int)puVar21 + -1));
                puVar21 = (uint *)(1 << ((uint)puVar8 & 0xff));
                if (puVar9 < puVar21) goto LAB_0c93b4c4;
                goto LAB_0c93b3fa;
              }
              if (puVar21 <= puVar9) goto LAB_0c93b882;
              puVar9 = (uint *)0x1;
            }
            puStack_50 = puVar9;
            puVar19 = (undefined4 *)FUN_0c689664((int)puVar9 * 4);
            iVar7 = *piVar16;
            *piVar16 = (int)puVar19;
            if (iVar7 == 0) {
              piVar16[1] = (int)puStack_50;
            }
            else {
              FUN_0c688864(iVar7,piVar16[1] << 2);
              puVar19 = (undefined4 *)*piVar16;
              piVar16[1] = (int)puStack_50;
            }
            uVar15 = 0;
            *puVar19 = 0;
            if (puStack_50 == (uint *)0x1) {
              puVar8 = (uint *)piVar16[2];
              if (puVar8 == (uint *)0x0) goto LAB_0c93b350;
              goto LAB_0c93bad0;
            }
            iVar7 = 4;
            do {
              *(undefined4 *)(*piVar16 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)puVar9 * 4 - iVar7 != 0);
            puVar8 = (uint *)piVar16[2];
            if (puVar8 == (uint *)0x0) goto LAB_0c93b350;
            uVar15 = (int)puStack_50 - 1;
            in_r12 = (uint *)puVar8[1];
            if ((uVar15 & (uint)puStack_50) != 0) {
              if (puStack_50 <= in_r12) {
                in_r12 = (uint *)((int)in_r12 - (int)puStack_50 * ((uint)in_r12 / (uint)puStack_50))
                ;
              }
              *(undefined4 *)(*piVar16 + (int)in_r12 * 4) = 0x2013d894;
              puVar21 = (uint *)*puVar8;
              while (puVar21 != (uint *)0x0) {
                puVar18 = (uint *)puVar21[1];
                if (puStack_50 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 -
                                    (int)puStack_50 * ((uint)puVar18 / (uint)puStack_50));
                }
                if (puVar18 == in_r12) {
LAB_0c93b4ae:
                  puVar8 = puVar21;
                  puVar21 = (uint *)*puVar21;
                  in_r12 = puVar18;
                }
                else {
                  if (*(int *)(*piVar16 + (int)puVar18 * 4) == 0) {
                    *(uint **)(*piVar16 + (int)puVar18 * 4) = puVar8;
                    goto LAB_0c93b4ae;
                  }
                  *puVar8 = *puVar21;
                  *puVar21 = **(uint **)(*piVar16 + (int)puVar18 * 4);
                  **(undefined4 **)(*piVar16 + (int)puVar18 * 4) = puVar21;
                  puVar21 = (uint *)*puVar8;
                }
              }
              goto LAB_0c93b350;
            }
          } while( true );
        }
        uStack_74 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_7c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_78 != 0) {
          uVar15 = piVar5[1];
          if ((uVar10 & uVar10 - 1) == 0) {
            uVar15 = uVar15 & uVar10 - 1;
          }
          else if (uVar10 <= uVar15) {
            uVar15 = uVar15 - uVar10 * (uVar15 / uVar10);
          }
          *(int ***)(iVar7 + uVar15 * 4) = &piStack_7c;
          if (iRam0000001f != 0) {
            uVar15 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar15 = uVar15 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar15) {
              uVar15 = uVar15 - uRam00000017 * (uVar15 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar15 * 4) = 0x1b;
          }
        }
        piStack_70 = piVar16;
        puStack_6c = puVar18;
        puStack_68 = auStack_60;
        uStack_64 = uVar22;
        if (piVar5 == (int *)0x0) {
LAB_0c93bc74:
          if (iVar7 != 0) {
            FUN_0c688864(iVar7,uVar10 << 2);
          }
          return;
        }
        piVar16 = (int *)*piVar5;
        puStack_68 = auStack_60;
        puVar3 = auStack_60;
        if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1f) < 0) goto LAB_0c93bc5c;
        do {
          FUN_0c688864(piVar5,0x24);
          piVar5 = piVar16;
          while( true ) {
            if (piVar5 == (int *)0x0) goto LAB_0c93bc74;
            piVar16 = (int *)*piVar5;
            puVar3 = puStack_68;
            if (-1 < (int)((uint)*(byte *)(piVar5 + 5) << 0x1f)) break;
LAB_0c93bc5c:
            puStack_68 = puVar3;
            FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
            FUN_0c688864(piVar5,0x24);
            piVar5 = piVar16;
          }
        } while( true );
      }
      puVar8 = (uint *)FUN_0c689664((uint)(piVar16 + 4) & 0xfffffff0);
      auStack_44 = (undefined1  [4])((uint)(piVar16 + 4) & 0xfffffff0 | 1);
      piStack_40 = piVar16;
      puStack_3c = puVar8;
    }
    func_0x0ca00680(puVar8,puVar12,(int)piVar16 + 1);
    auVar4 = auStack_44;
    piVar16 = piStack_40;
    puVar12 = puStack_3c;
  }
  puStack_3c = puVar12;
  piStack_40 = piVar16;
  auStack_44 = auVar4;
  uVar6 = FUN_0c8cb898();
  FUN_0c93a390(auStack_44,0x2013d88c,uVar6);
  if ((int)auStack_44 << 0x1f < 0) {
    FUN_0c688864(puStack_3c,(uint)auStack_44 & 0xfffffffe);
    return;
  }
  return;
code_r0x0c93b584:
  *puVar8 = *puVar13;
  *puVar13 = *(uint *)puRam2013d88c[(int)puVar9];
  *(uint **)puRam2013d88c[(int)puVar9] = puVar13;
  puVar21 = (uint *)*puVar8;
  goto joined_r0x0c93b56e;
joined_r0x0c93b254:
  puVar20 = puStack_4c + 7;
  if (puStack_4c == &uStack_28) goto LAB_0c93b0c6;
  goto LAB_0c93b16e;
code_r0x0c93b318:
  *puVar8 = *puVar9;
  *puVar9 = **(uint **)(*piVar16 + (int)puVar14 * 4);
  **(undefined4 **)(*piVar16 + (int)puVar14 * 4) = puVar9;
  puVar18 = (uint *)*puVar8;
  goto joined_r0x0c93b308;
}


