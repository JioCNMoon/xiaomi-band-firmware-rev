//  @ 0xc3e2870  (thumb)

/* WARNING: Instruction at (ram,0x0c462bc4) overlaps instruction at (ram,0x0c462bc2)
    */

void FUN_0c3e2870(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 float *param_6,uint param_7)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  ushort *puVar9;
  uint uVar10;
  undefined *puVar11;
  byte bVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  float *unaff_r4;
  float *unaff_r5;
  float *pfVar16;
  float *unaff_r6;
  int iVar17;
  float unaff_r7;
  int *piVar18;
  float unaff_r8;
  int iVar19;
  int iVar20;
  float *pfVar21;
  int iVar22;
  float in_lr;
  float extraout_s0;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float extraout_s13;
  float fVar31;
  float fVar32;
  float extraout_s15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar33;
  float in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  undefined4 in_stack_00000024;
  float in_stack_00000218;
  float in_stack_00000618;
  int iStack_58;
  float *pfStack_50;
  int iStack_48;
  int iStack_44;
  float fStack_40;
  float *pfStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 *puStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_4;
  
  piVar18 = &iStack_48;
  if (cRam200cada0 == '\0') {
    return;
  }
  iStack_44 = param_3;
  fStack_4 = in_lr;
  uVar33 = func_0x0c4349c0(&fStack_40,0,0x18);
  pfVar14 = (float *)((ulonglong)uVar33 >> 0x20);
  if (param_1 != 5) {
LAB_0c3e2a5a:
    bVar12 = 0;
    while( true ) {
      uVar10 = (uint)bVar12;
      bVar12 = bVar12 + 1;
      if (param_7 <= uVar10) break;
      (&fStack_40)[uVar10] = param_6[uVar10];
    }
    iVar3 = func_0x0c068350(uRam200d2968,0x100,0x2c75779a,param_1);
    if (iVar3 < 1) {
      func_0x0c06b0e8(3,0x2c75740a,0x2c6eeaad,0x2c758287);
    }
    else {
      if (param_1 == 5) {
        if (cRam200d29c8 != '\0') {
          iStack_44 = iVar3;
          FUN_0c3e2144(*puRam200d28c8,uRam200d2968);
          iVar3 = iStack_44;
        }
        puVar2 = puRam200d28c8;
        if (param_2 == (float *)0x1) {
          puRam200d28c8[0x9f] = 0;
          puVar2[0xa0] = 0;
          puVar2[0xa1] = 0;
          puVar2[0xa2] = 0;
          puVar2[0xa5] = 0;
          puVar2[0xa7] = 0;
          puVar2[0xaa] = 0;
          iStack_44 = iVar3;
          uVar5 = FUN_0c3e1a9c();
          puRam200d28c8[0xa6] = uVar5;
          uVar5 = FUN_0c3e1a9c();
          puRam200d28c8[0xa8] = uVar5;
          uVar5 = FUN_0c3e1a9c();
          puRam200d28c8[0xab] = uVar5;
          iVar3 = iStack_44;
        }
      }
      FUN_0c3e2144(uRam200d27f0,uRam200d2968,iVar3);
    }
    return;
  }
  if (param_2 == (float *)0x1) {
    if (puRam200d28c8[0xa3] == 1) {
      iVar3 = FUN_0c3e1a9c();
      puRam200d28c8[0xa5] = puRam200d28c8[0xa5] + (iVar3 - puRam200d28c8[0xa6]);
    }
    if (puRam200d28c8[0xa4] == 1) {
      iVar3 = FUN_0c3e1a9c();
      puRam200d28c8[0xa7] = puRam200d28c8[0xa7] + (iVar3 - puRam200d28c8[0xa8]);
    }
    if (puRam200d28c8[0xa9] != 0) {
      iVar3 = FUN_0c3e1a9c();
      puRam200d28c8[0xaa] = puRam200d28c8[0xaa] + (iVar3 - puRam200d28c8[0xab]);
    }
    FUN_0c3dbc64();
    iVar3 = func_0x0c068350(puRam200d28c8 + 0x41,0x100,0x2c75772e,0xb);
    if ((0 < iVar3) &&
       (iVar4 = func_0x0c068350((int)puRam200d28c8 + iVar3 + 0x104,0x100 - iVar3,0x2c75772e,0xc),
       0 < iVar4)) {
      iVar4 = iVar4 + iVar3;
      iVar3 = func_0x0c068350((int)puRam200d28c8 + iVar4 + 0x104,0x100 - iVar4,0x2c75772e,0xd);
      if (0 < iVar3) {
        iVar4 = iVar4 + iVar3;
        iVar3 = func_0x0c068350((int)puRam200d28c8 + iVar4 + 0x104,0x100 - iVar4,0x2c75772e,0xe);
        if (0 < iVar3) {
          iVar4 = iVar4 + iVar3;
          iVar3 = func_0x0c068350((int)puRam200d28c8 + iVar4 + 0x104,0x100 - iVar4,0x2c75772e,0x11);
          if (0 < iVar3) {
            iVar4 = iVar4 + iVar3;
            iVar3 = func_0x0c068350((int)puRam200d28c8 + iVar4 + 0x104,0x100 - iVar4,0x2c75772e,0x12
                                   );
            if (0 < iVar3) {
              iVar4 = iVar4 + iVar3;
              iVar3 = func_0x0c068350((int)puRam200d28c8 + iVar4 + 0x104,0x100 - iVar4,0x2c75772e,
                                      0x1d);
              if (0 < iVar3) {
                iVar4 = iVar4 + iVar3;
                iVar3 = func_0x0c068350((int)puRam200d28c8 + iVar4 + 0x104,0x100 - iVar4,0x2c75772e,
                                        0x1e);
                if (0 < iVar3) {
                  iVar4 = iVar4 + iVar3;
                  iVar3 = func_0x0c068350((int)puRam200d28c8 + iVar4 + 0x104,0x100 - iVar4,
                                          0x2c75772e,0x22);
                  if ((0 < iVar3) &&
                     (iVar3 = func_0x0c068350((int)puRam200d28c8 + iVar4 + iVar3 + 0x104,
                                              0x100 - (iVar4 + iVar3),0x2c75772e,0x23), 0 < iVar3))
                  {
                    puStack_30 = puRam200d28c8 + 0x41;
                    goto LAB_0c3e2a5a;
                  }
                }
              }
            }
          }
        }
      }
    }
    func_0x0c06b0e8(3,0x2c757735,0x2c6eeb23,0x2c75825b);
    puStack_30 = (undefined4 *)0x0;
    goto LAB_0c3e2a5a;
  }
  if (cRam200d29c8 == '\0') goto LAB_0c3e2a5a;
  if (6 < (int)param_2) {
    if (param_2 == (float *)0x14) {
      uVar10 = func_0x0c065b16(param_6[1]);
      uVar10 = uVar10 & 0xff;
      if (puRam200d28c8[0xa9] == 0) {
        if (uVar10 != 0) {
          uVar5 = FUN_0c3e1a9c();
          puRam200d28c8[0xab] = uVar5;
        }
      }
      else if (uVar10 == 0) {
        iVar3 = FUN_0c3e1a9c();
        puRam200d28c8[0xaa] = puRam200d28c8[0xaa] + (iVar3 - puRam200d28c8[0xab]);
      }
      puRam200d28c8[0xa9] = uVar10;
    }
    goto LAB_0c3e2a5a;
  }
  pfVar13 = (float *)((int)param_2 + -2);
  puVar11 = &UNK_0c3e2b14;
  pfVar7 = (float *)0x5;
  pfVar16 = unaff_r6;
  fVar27 = extraout_s0;
  fVar29 = extraout_s13;
  fVar28 = extraout_s15;
  switch(pfVar13) {
  case (float *)0x0:
    while( true ) {
      fVar27 = fVar29 - fVar28;
      fVar30 = fVar27;
      if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
        fVar30 = -fVar27;
      }
      iVar3 = (uint)((float)unaff_d8 < fVar30) << 0x1f;
      if (iVar3 < 0) {
        fVar27 = fVar27 * (float)unaff_d8;
      }
      if (iVar3 < 0) {
        fVar30 = fVar27 / (float)((ulonglong)unaff_d9 >> 0x20);
      }
      if (-1 < iVar3) {
        fVar27 = fVar27 + pfVar13[-2];
      }
      fVar28 = fVar29;
      if (iVar3 < 0) {
        fVar27 = fVar30 + pfVar13[-2];
      }
code_r0x0c462bc6:
      *param_2 = fVar27;
      param_2 = param_2 + 1;
      pfVar13[-1] = fVar27;
      if (param_2 == pfVar7) break;
code_r0x0c462b88:
      fVar29 = *pfVar13;
      pfVar13 = pfVar13 + 1;
    }
    fVar28 = (float)func_0x0c3f0d58();
    fVar27 = (float)func_0x0c3f0d84();
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar28 - fVar27);
    do {
      fVar28 = *param_6 - fVar27;
code_r0x0c462bf6:
      *param_6 = (float)((ulonglong)unaff_d8 >> 0x20) + (float)unaff_d9 * (fVar28 / (float)unaff_d8)
      ;
      param_6 = param_6 + 1;
    } while (param_6 != pfVar7);
    break;
  case (float *)0x1:
    fVar28 = extraout_s13;
    fVar27 = extraout_s15;
    if (-1 < (int)param_2 + -6) goto code_r0x0c462bc6;
    piVar18 = (int *)(uint)*(byte *)((int)uVar33 + 8);
    goto code_r0x0c462bc6;
  case (float *)0x2:
    while( true ) {
      puVar11 = puVar11 + 1;
      pfVar16 = pfVar16 + 1;
      pfVar14 = pfVar14 + 1;
      if (puVar11 == (undefined *)0x3) break;
      pfVar21 = param_2 + 1;
      param_2 = (float *)*param_2;
      iVar3 = 0;
      pfVar8 = param_2 + 0xfa;
      pfVar7 = param_2;
      do {
        fVar27 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        fVar27 = ABS(fVar27);
        if (fVar27 != extraout_s13 && fVar27 < extraout_s13 == (NAN(fVar27) || NAN(extraout_s13))) {
          iVar3 = iVar3 + 1;
          *pfVar14 = *pfVar14 + fVar27;
        }
      } while (pfVar7 != pfVar8);
      if (iVar3 != 0) {
        *pfVar14 = *pfVar14 / (float)(longlong)iVar3;
      }
      do {
        fVar27 = *param_2;
        param_2 = param_2 + 1;
        fVar27 = ABS(fVar27);
        if (fVar27 != extraout_s13 && fVar27 < extraout_s13 == (NAN(fVar27) || NAN(extraout_s13))) {
          *pfVar16 = *pfVar16 + (fVar27 - *pfVar14) * (fVar27 - *pfVar14);
        }
      } while (param_2 != pfVar8);
      param_2 = pfVar21;
      if (1 < iVar3) {
        *pfVar16 = *pfVar16 / (float)(longlong)(iVar3 + -1);
      }
    }
    unaff_r4[0xa2] = fStack_2c;
    unaff_r4[0xa5] = (float)unaff_r5;
    unaff_r4[0xa3] = fStack_28;
    unaff_r4[0xa6] = (float)unaff_r6;
    unaff_r4[0xa4] = (float)unaff_r4;
    unaff_r4[0xa7] = unaff_r7;
    if (pfVar13 == (float *)0x1) {
      fVar28 = *unaff_r5;
      param_2 = unaff_r5 + 1;
      pfVar7 = unaff_r5 + 0x100;
      pfVar14 = param_2;
      fVar27 = fVar28;
      do {
        fVar29 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        bVar1 = fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28));
        fVar28 = (float)((uint)(fVar29 != fVar28 && bVar1) * (int)fVar29 +
                        (uint)(fVar29 == fVar28 || !bVar1) * (int)fVar28);
        if ((int)((uint)(fVar29 < fVar27) << 0x1f) < 0) {
          fVar27 = fVar29;
        }
      } while (pfVar14 != pfVar7);
      iVar3 = 0;
      unaff_d9 = CONCAT44(0xbf800000,fVar28 - fVar27);
      func_0x0c4349f0(&stack0x00000618);
      pfVar14 = (float *)&stack0x00000618;
      do {
        fVar28 = (*pfVar14 - fVar27) / (float)unaff_d9;
        *pfVar14 = fVar28;
        if (iVar3 != 0) {
          fVar28 = fVar28 - pfVar14[-1];
          if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
            fVar28 = -fVar28;
          }
          fVar29 = (float)((ulonglong)unaff_d9 >> 0x20);
          bVar1 = fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29));
          unaff_d9 = CONCAT44((uint)(fVar28 != fVar29 && bVar1) * (int)fVar28 +
                              (uint)(fVar28 == fVar29 || !bVar1) * (int)fVar29,(float)unaff_d9);
        }
        iVar3 = iVar3 + 1;
        pfVar14 = pfVar14 + 1;
      } while (iVar3 != 0x100);
      fVar28 = (float)func_0x0c3f0db0(&stack0x00000618,0x100);
      fVar29 = (float)func_0x0c3f0dec(&stack0x00000618,0x100);
      fVar30 = (float)func_0x0c3f0dec(0x200dd9fc,0x100);
      fVar30 = fVar30 + fVar30;
      if ((fVar30 == 20.0 || fVar30 < 20.0 != NAN(fVar30)) &&
         (((int)((uint)(fVar28 < 0.5) << 0x1f) < 0 || ((int)((uint)(fVar29 < 0.2) << 0x1f) < 0)))) {
        unaff_d8 = CONCAT44(fVar27,fVar29 * 0.5);
        *unaff_r5 = in_stack_00000618;
        pfVar13 = (float *)&stack0x0000061c;
        param_6 = unaff_r5;
        fVar28 = in_stack_00000618;
        goto code_r0x0c462b88;
      }
    }
    break;
  case (float *)0x3:
    goto code_r0x0c462bf6;
  case (float *)0x4:
    unaff_r4 = (float *)((int)pfVar14 << 4);
    goto code_r0x0c462c42;
  default:
    goto LAB_0c3e2a5a;
  }
  if (piVar18 == (int *)0x1) {
    func_0x0c18788a(0x200de814,0x200de364,300);
    func_0x0c18788a(0x200decc4,0x200de364,300);
code_r0x0c462c32:
    func_0x0c18788a(0x200df174,0x200de364,300);
  }
  else {
    if ((char)piVar18 == '\x02') {
      iVar3 = 0;
      pfVar14 = (float *)0x200de364;
      do {
        iVar3 = iVar3 + 1;
        pfVar14[600] = (pfVar14[300] + *pfVar14) * 0.5;
        pfVar14 = pfVar14 + 1;
      } while (iVar3 != 300);
      goto code_r0x0c462c32;
    }
    if ((char)piVar18 == '\x03') {
      iVar3 = 0;
      pfVar14 = (float *)0x200de364;
      do {
        iVar3 = iVar3 + 1;
        pfVar14[900] = (pfVar14[600] + pfVar14[300] + *pfVar14) / 3.0;
        pfVar14 = pfVar14 + 1;
      } while (iVar3 != 300);
    }
  }
  pfVar14 = &fStack_34;
code_r0x0c462c42:
  func_0x0c43efe8(0x200de414,pfVar14,&fStack_38);
  func_0x0c43efe8(0x200de8c4,&stack0xffffffec,&puStack_30);
  func_0x0c43efe8(0x200ded74,&stack0x00000018,&fStack_4);
  func_0x0c43efe8(0x200df224,&stack0x00000618,&stack0x00000218);
  fVar27 = 1.0029463 / (fStack_34 - fStack_38);
  fVar28 = 0.91601735 / (unaff_r8 - (float)puStack_30);
  fVar29 = 0.9680271 / (in_stack_00000018 - fStack_4);
  fVar30 = 0.621128 / (in_stack_00000618 - in_stack_00000218);
  iVar3 = 0;
  pfVar14 = (float *)0x200de364;
  puVar9 = (ushort *)0x2c798802;
  do {
    iVar3 = iVar3 + 1;
    *pfVar14 = (float)puVar9[0x101] * 0.001169615 + -68.61864 +
               ((float)puVar9[1] * 0.0007237195 + -3.704681) *
               (-(fVar27 * fStack_38) + pfVar14[0x2c] * fVar27 + pfVar14[0x158] * fVar28 +
                -(fVar28 * (float)puStack_30) + pfVar14[0x284] * fVar29 + -(fVar29 * fStack_4) +
                pfVar14[0x3b0] * fVar30 + -(fVar30 * in_stack_00000218));
    pfVar14 = pfVar14 + 1;
    puVar9 = puVar9 + 1;
  } while (iVar3 != 0x100);
  iVar3 = 0;
  puVar9 = (ushort *)0x2c798c12;
  pfVar14 = (float *)0x200dd5fc;
  pfVar7 = (float *)0x200de764;
  do {
    fVar27 = (float)puVar9[1] * 4.014045e-05 + -0.6042728;
    fVar28 = (float)puVar9[0x101] * 0.000287811 + -8.793976;
    *pfVar7 = fVar28 + fVar27 * *pfVar14;
    pfVar7[0x100] = fVar28 + fVar27 * pfVar14[300];
    iVar3 = iVar3 + 1;
    pfVar7[0x200] = fVar28 + fVar27 * pfVar14[600];
    puVar9 = puVar9 + 1;
    pfVar14 = pfVar14 + 1;
    pfVar7 = pfVar7 + 1;
  } while (iVar3 != 0x100);
  pfVar16 = unaff_r4 + 0x12f;
  func_0x0c45a168(0x200de364,0x100,unaff_r4 + 0xed,1);
  func_0x0c45a168(0x200de50c,0x96,pfVar16,1);
  pfVar14 = unaff_r4 + 0x1b3;
  func_0x0c45a168(0x200de5d4,100,unaff_r4 + 0x171,1);
  func_0x0c45a168(0x200de764,0x100,pfVar14,0);
  func_0x0c45a168(0x200deb64,0x100,unaff_r4 + 0x1d2,0);
  func_0x0c45a168(0x200def64,0x100,unaff_r4 + 0x1f1,0);
  fVar29 = 1e-06;
  pfVar13 = unaff_r4 + 3;
  pfVar7 = unaff_r4 + 0xed;
  fVar27 = fVar29;
  fVar28 = fVar29;
  do {
    fVar30 = *pfVar7;
    pfVar21 = pfVar7 + 1;
    bVar1 = fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29));
    fVar29 = (float)((uint)bVar1 * (int)fVar30 + (uint)!bVar1 * (int)fVar29);
    fVar30 = pfVar7[0x42];
    bVar1 = fVar30 < fVar27 == (NAN(fVar30) || NAN(fVar27));
    fVar27 = (float)((uint)bVar1 * (int)fVar30 + (uint)!bVar1 * (int)fVar27);
    fVar30 = pfVar7[0x84];
    bVar1 = fVar30 < fVar28 == (NAN(fVar30) || NAN(fVar28));
    fVar28 = (float)((uint)bVar1 * (int)fVar30 + (uint)!bVar1 * (int)fVar28);
    pfVar7 = pfVar21;
  } while (pfVar16 != pfVar21);
  pfVar7 = pfVar13;
  do {
    *pfVar7 = (pfVar7[0xea] / fVar29) * 20.0;
    pfVar7 = pfVar7 + 1;
  } while (unaff_r4 + 0x45 != pfVar7);
  iVar3 = 0;
  do {
    iVar4 = iVar3 >> 1;
    pfVar13[iVar4 + 0xa5] = (*pfVar16 / fVar27) * 20.0;
    iVar3 = iVar3 + 2;
    (pfVar13 + iVar4 + 0xa5)[0x21] = (pfVar16[0x42] / fVar28) * 20.0;
    pfVar16 = pfVar16 + 2;
  } while (iVar3 != 0x42);
  fVar29 = 1e-06;
  pfVar7 = pfVar14;
  fVar27 = fVar29;
  fVar28 = fVar29;
  do {
    fVar30 = *pfVar7;
    pfVar16 = pfVar7 + 1;
    bVar1 = fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29));
    fVar29 = (float)((uint)bVar1 * (int)fVar30 + (uint)!bVar1 * (int)fVar29);
    fVar30 = pfVar7[0x1f];
    bVar1 = fVar30 < fVar27 == (NAN(fVar30) || NAN(fVar27));
    fVar27 = (float)((uint)bVar1 * (int)fVar30 + (uint)!bVar1 * (int)fVar27);
    fVar30 = pfVar7[0x3e];
    bVar1 = fVar30 < fVar28 == (NAN(fVar30) || NAN(fVar28));
    fVar28 = (float)((uint)bVar1 * (int)fVar30 + (uint)!bVar1 * (int)fVar28);
    pfVar7 = pfVar16;
  } while (unaff_r4 + 0x1d2 != pfVar16);
  pfVar7 = unaff_r4 + 0x45;
  do {
    *pfVar7 = (*pfVar14 / fVar29) * 20.0;
    pfVar16 = pfVar7 + 1;
    pfVar7[0x1f] = (pfVar14[0x1f] / fVar27) * 20.0;
    pfVar7[0x3e] = (pfVar14[0x3e] / fVar28) * 20.0;
    pfVar14 = pfVar14 + 1;
    pfVar7 = pfVar16;
  } while (unaff_r4 + 100 != pfVar16);
  iVar3 = 0;
  pfVar14 = (float *)0x200dd7a0;
  do {
    func_0x0c487eb0(pfVar14[300] * pfVar14[300] + *pfVar14 * *pfVar14 + pfVar14[600] * pfVar14[600])
    ;
    iVar3 = iVar3 + 1;
    pfVar14 = pfVar14 + 1;
  } while (iVar3 != 0x97);
  func_0x0c4349c0(&stack0x00000218,0,0x400);
  func_0x0c4349c0(&stack0x00000618,0,0xc00);
  fVar27 = (float)func_0x0c3f0db0();
  fVar28 = (float)func_0x0c3f0dec();
  fVar29 = (float)func_0x0c3f0db0(0x200dd5fc,0x100);
  fVar30 = (float)func_0x0c3f0db0(0x200ddaac,0x100);
  fVar23 = (float)func_0x0c3f0db0(0x200ddf5c,0x100);
  fVar24 = (float)func_0x0c3f0dec(0x200dd5fc,0x100);
  fVar25 = (float)func_0x0c3f0dec(0x200ddaac,0x100);
  fVar26 = (float)func_0x0c3f0dec(0x200ddf5c,0x100);
  pfVar14 = (float *)&stack0x00000218;
  pfVar21 = (float *)&stack0x00000618;
  pfVar16 = unaff_r5 + 0x100;
  pfVar7 = (float *)0x200dd5fc;
  do {
    fVar31 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    fVar32 = *pfVar7;
    *pfVar14 = (fVar31 - fVar27) / fVar28;
    pfVar14 = pfVar14 + 1;
    fVar31 = pfVar7[300];
    *pfVar21 = (fVar32 - fVar29) / fVar24;
    fVar32 = pfVar7[600];
    pfVar21[1] = (fVar31 - fVar30) / fVar25;
    pfVar21[2] = (fVar32 - fVar23) / fVar26;
    pfVar21 = pfVar21 + 3;
    pfVar7 = pfVar7 + 1;
  } while (pfVar16 != unaff_r5);
  func_0x0c40ac9c(0x2c792d24,&stack0x00000218,0x200d9dc0,0x100);
  func_0x0c40ac9c(0x2c791854,0x200d9dc0,0x200d9dc0,0x40);
  func_0x0c40ac9c(0x2c78fa88,0x200d9dc0,0x200d9dc0,0x10);
  func_0x0c43f02c(0x200d9dc0,0x30,4);
  func_0x0c43f1c4(0x200d9dc0,0x2c792640,0x30,0x200e1cec);
  func_0x0c40ac9c(0x2c792d34,&stack0x00000618,0x200d9dc0,0x100);
  func_0x0c40ac9c(0x2c791864,0x200d9dc0,0x200d9dc0,0x40);
  func_0x0c40ac9c(0x2c78fa98,0x200d9dc0,0x200d9dc0,0x10);
  func_0x0c43f02c(0x200d9dc0,0x20,4);
  func_0x0c43f1c4(0x200d9dc0,0x2c798540,0x20,0x200e1b90);
  pfVar7 = unaff_r4 + 0xa2;
  pfVar14 = &fStack_4;
  do {
    fVar27 = *pfVar7;
    fVar28 = pfVar7[1];
    pfVar7 = pfVar7 + 2;
    *pfVar14 = fVar27;
    pfVar14[1] = fVar28;
    pfVar14 = pfVar14 + 2;
  } while (pfVar7 != unaff_r4 + 0xa8);
  func_0x0c40b594(unaff_r4 + 0x45,0x200d7dc0,0x2c782f64,&fStack_4);
  func_0x0c40b594(unaff_r4 + 100,0x200d7e40,0x2c782f64);
  func_0x0c40b594(unaff_r4 + 0x83,0x200d7ec0,0x2c782f64);
  func_0x0c4349f0(0x200d7f40,0x200e1cec,0x80);
  func_0x0c4349f0(0x200d7fc0,0x200e1b90,0x80);
  in_stack_00000020 = 0x42;
  in_stack_00000024 = 0x20;
  in_stack_00000018 = -10.23329;
  in_stack_0000001c = 0x399ab3c9;
  func_0x0c40b31c(0x2c781d58,0x2c782de0,pfVar13,0x200d8040);
  func_0x0c40b470(0x200d8040,0x2c782e60,0x2c782ee0,0x20);
  func_0x0c40ac18(0x3f5504c8,0x200d8040,0x20);
  func_0x0c40b53c(pfVar7,0x200d80c0,0x2c78427c);
  func_0x0c40b53c(unaff_r4 + 0xc9,0x200d8140,0x2c7838b0);
  iStack_58 = 0x2c786fb8;
  iVar3 = 0x2c7881c0;
  iVar4 = 0x2c785e30;
  fStack_40 = 0.0;
  do {
    iVar20 = 0;
    iVar17 = iVar3 + -0x3578;
    do {
      iVar15 = 0;
      iVar19 = 0x200d87c0;
      do {
        iVar6 = iVar15 * 0x80 + 0x200d7dc0;
        pfStack_50 = (float *)0x200d7dc0;
        iStack_48 = iVar15;
        func_0x0c40b2ec(iVar6,iVar19,iVar17);
        func_0x0c40b2ec(iVar6,iVar19 + -0x200,iVar17 + 0x4a0);
        func_0x0c40b2ec(iVar6,iVar19 + -0x100,iVar17 + 0x940);
        iVar19 = iVar19 + 0x20;
        iVar15 = iStack_48 + 1;
      } while (iVar15 != 8);
      iVar15 = 0;
      func_0x0c4349c0(&stack0x00000018,0,0x100);
      do {
        iVar19 = 0;
        pfVar14 = (float *)((int)&stack0x00000018 + iVar15);
        do {
          fVar27 = 0.0;
          iVar6 = 0;
          pfVar7 = (float *)(iVar15 + 0x200d85c0);
          do {
            fVar28 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            iVar6 = iVar6 + 1;
            fVar27 = fVar27 + fVar28 * *(float *)((int)pfVar7 + (iVar19 - iVar15) + 0xfc);
          } while (iVar6 != 8);
          fVar28 = (float)func_0x0c487eb0(0x41000000);
          iVar19 = iVar19 + 0x20;
          *pfVar14 = fVar27 / fVar28;
          pfVar14 = pfVar14 + 1;
        } while (iVar19 != 0x100);
        iVar15 = iVar15 + 0x20;
      } while (iVar15 != 0x100);
      iVar15 = 0;
      pfVar14 = &stack0x00000018;
      do {
        fVar27 = *pfVar14;
        pfVar7 = pfVar14 + 1;
        pfVar16 = pfVar14 + 8;
        do {
          fVar28 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          if ((int)((uint)(fVar27 < fVar28) << 0x1f) < 0) {
            fVar27 = fVar28;
          }
        } while (pfVar16 != pfVar7);
        fVar28 = 0.0;
        pfVar7 = pfVar14;
        do {
          fVar29 = (float)func_0x0c48c028(*pfVar7 - fVar27);
          *pfVar7 = fVar29;
          pfVar7 = pfVar7 + 1;
          fVar28 = fVar28 + fVar29;
        } while (pfVar16 != pfVar7);
        do {
          *pfVar14 = *pfVar14 / fVar28;
          pfVar14 = pfVar14 + 1;
        } while (pfVar16 != pfVar14);
        iVar15 = iVar15 + 1;
      } while (iVar15 != 8);
      iVar15 = 0;
      iVar19 = iVar20 << 3;
      pfStack_3c = (float *)0x200d81c0;
      do {
        iVar6 = 0;
        pfVar14 = (float *)(iVar19 * 4 + 0x200d81c0);
        do {
          *pfVar14 = 0.0;
          pfVar7 = (float *)((int)&stack0x00000018 + iVar15);
          iVar22 = 0;
          pfVar16 = pfVar14 + 1 + (0x17f - iVar19);
          do {
            fVar27 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            iVar22 = iVar22 + 1;
            *pfVar14 = *pfVar14 + fVar27 * *pfVar16;
            pfVar16 = pfVar16 + 8;
          } while (iVar22 != 8);
          iVar6 = iVar6 + 1;
          pfVar14 = pfVar14 + 1;
        } while (iVar6 != 8);
        iVar15 = iVar15 + 0x20;
        iVar19 = iVar19 + 0x20;
      } while (iVar15 != 0x100);
      iVar20 = iVar20 + 1;
      iVar17 = iVar17 + 0x128;
    } while (iVar20 != 4);
    iStack_44 = iVar3 + -0x2310;
    iStack_48 = iVar3 + -0x2290;
    pfVar14 = pfStack_50;
    do {
      in_stack_00000020 = 0x20;
      in_stack_00000024 = 0x20;
      in_stack_00000018 = *(float *)(iVar4 + -8);
      in_stack_0000001c = *(undefined4 *)(iVar4 + -4);
      pfVar16 = pfVar14 + 0x100;
      func_0x0c40b1a0(iVar3 + -0x2798,iVar4,pfVar16,pfVar14 + 0x200);
      func_0x0c43f1f0(pfVar14 + 0x200,pfVar14,iStack_44,iStack_48);
      func_0x0c4349c0(&stack0x00000018,0,0x200);
      func_0x0c40b1a0(iVar3 + -0x2210,iStack_58,pfVar14,&stack0x00000018);
      iVar17 = 0;
      pfVar7 = &stack0x00000018;
      do {
        iVar17 = iVar17 + 1;
        if ((int)((uint)(*pfVar7 < 0.0) << 0x1f) < 0) {
          *pfVar7 = 0.0;
        }
        pfVar7 = pfVar7 + 1;
      } while (iVar17 != 0x80);
      func_0x0c40b1a0(iVar3 + -0x1008,iVar3,&stack0x00000018,pfVar16);
      func_0x0c43f1f0(pfVar16,pfVar14,iVar3 + 0x80,iVar3 + 0x100);
      pfVar14 = pfVar14 + 0x20;
    } while (pfVar14 != pfStack_3c);
    iVar3 = iVar3 + 0x36f8;
    iStack_58 = iStack_58 + 0x36f8;
    iVar4 = iVar4 + 0x36f8;
    fStack_40 = (float)((int)fStack_40 + 0x36f8);
  } while (fStack_40 != 3.94381e-41);
  iVar3 = 0;
  pfVar14 = (float *)0x200d81c0;
  do {
    iVar4 = 0;
    *pfVar14 = 0.0;
    pfVar7 = pfVar14 + -0x100;
    do {
      iVar4 = iVar4 + 1;
      *pfVar14 = *pfVar14 + *pfVar7;
      pfVar7 = pfVar7 + 0x20;
    } while (iVar4 != 8);
    iVar3 = iVar3 + 1;
    pfVar14 = pfVar14 + 1;
  } while (iVar3 != 0x20);
  in_stack_00000020 = 0;
  pfVar14 = (float *)0x200d81c0;
  do {
    in_stack_00000020 = in_stack_00000020 + 1;
    *pfVar14 = *pfVar14 * 0.125;
    pfVar14 = pfVar14 + 1;
  } while (in_stack_00000020 != 0x20);
  in_stack_00000018 = -2.393104;
  in_stack_0000001c = 0x3c8c01d1;
  in_stack_00000024 = 0x40;
  func_0x0c40b1a0(0x2c78ba38,0x2c78c240,0x200d81c0);
  func_0x0c40b470(0x200d7dc0,0x2c78c340,0x2c78c440,0x40);
  func_0x0c40ac18(0x3debde75,0x200d7dc0,0x40);
  in_stack_00000020 = 7;
  in_stack_00000024 = 3;
  in_stack_00000018 = -2.605765;
  in_stack_0000001c = 0x38b6f0ce;
  func_0x0c40b31c(0x2c78c544,0x2c78c578,&fStack_4,0x200d7ec0);
  func_0x0c40b470(0x200d7ec0,0x2c78c584,0x2c78c590,3);
  func_0x0c40ac18(0x3e862652,0x200d7ec0,3);
  func_0x0c4349c0(&stack0x00000018,0,0x90);
  pfVar16 = (float *)0x200d8250;
  fStack_4 = -2.233334;
  func_0x0c40b1a0(0x2c792d44,0x2c7958b8,0x200d7dc0,0x200d8250);
  fStack_4 = -2.37729;
  func_0x0c40b1a0(0x2c794988,0x2c795a68,0x200d73d0,&stack0x00000018);
  pfVar21 = (float *)0x200d8250;
  pfVar7 = (float *)0x200d8250;
  iVar3 = 0;
  pfVar14 = &stack0x00000018;
  do {
    fVar27 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    iVar3 = iVar3 + 1;
    *pfVar7 = *pfVar7 + fVar27;
    pfVar7 = pfVar7 + 1;
  } while (iVar3 != 0x24);
  func_0x0c43f290(0x200d8250);
  func_0x0c4349c0(&stack0x00000018,0,0x90);
  fStack_4 = -2.16581;
  func_0x0c40b1a0(0x2c7936b0,0x2c795948,0x200d7dc0);
  iVar3 = 0;
  fStack_4 = -2.46672;
  func_0x0c40b1a0(0x2c794e98,0x2c795af8,0x200d73d0,&stack0x00000018);
  pfVar7 = (float *)0x200d81c0;
  pfVar14 = &stack0x00000018;
  do {
    fVar27 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    iVar3 = iVar3 + 1;
    *pfVar7 = *pfVar7 + fVar27;
    pfVar7 = pfVar7 + 1;
  } while (iVar3 != 0x24);
  func_0x0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000018,0,0x90);
  fStack_4 = -1.526996;
  func_0x0c40b1a0(0x2c79401c,0x2c7959d8,0x200d7dc0);
  fStack_4 = -2.165633;
  func_0x0c40b1a0(0x2c7953a8,0x2c795b88,0x200d73d0,&stack0x00000018);
  pfVar14 = &stack0x00000018;
  pfVar8 = (float *)0x200d8250;
  iVar3 = 0;
  pfVar7 = pfVar14;
  do {
    fVar27 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    iVar3 = iVar3 + 1;
    *pfVar7 = fVar27 * *pfVar7;
    pfVar7 = pfVar7 + 1;
  } while (iVar3 != 0x24);
  pfVar8 = (float *)0x200d82e0;
  iVar3 = 0;
  pfVar7 = (float *)0x200d82e0;
  do {
    fVar27 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    iVar3 = iVar3 + 1;
    *pfVar7 = *pfVar7 + fVar27;
    pfVar7 = pfVar7 + 1;
  } while (iVar3 != 0x24);
  iVar3 = 0;
  func_0x0c43f2c2(0x200d82e0);
  pfVar7 = (float *)0x200d73d0;
  pfVar14 = (float *)0x200d81c0;
  do {
    fVar27 = (1.0 - *pfVar14) * pfVar14[0x48] + *pfVar14 * *pfVar7;
    iVar3 = iVar3 + 1;
    pfVar14[0x100] = fVar27;
    *pfVar7 = fVar27;
    pfVar7 = pfVar7 + 1;
    pfVar14 = pfVar14 + 1;
  } while (iVar3 != 0x24);
  func_0x0c40ac18(0x3eb18f60,0x200d85c0,0x24);
  func_0x0c4349c0(&stack0x00000018,0,0x90);
  fStack_4 = -3.045568;
  func_0x0c40b1a0(0x2c795c4c,0x2c797aac,0x200d85c0);
  fStack_4 = -2.890996;
  iVar3 = 0;
  func_0x0c40b1a0(0x2c796b7c,0x2c797c5c,0x200d7460,&stack0x00000018);
  pfVar14 = &stack0x00000018;
  do {
    fVar27 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    iVar3 = iVar3 + 1;
    *pfVar16 = *pfVar16 + fVar27;
    pfVar16 = pfVar16 + 1;
  } while (iVar3 != 0x24);
  func_0x0c43f290(0x200d8250);
  func_0x0c4349c0(&stack0x00000018,0,0x90);
  fStack_4 = -4.026608;
  func_0x0c40b1a0(0x2c79615c,0x2c797b3c,0x200d85c0);
  iVar3 = 0;
  fStack_4 = -4.151861;
  func_0x0c40b1a0(0x2c79708c,0x2c797cec,0x200d7460,&stack0x00000018);
  pfVar7 = (float *)0x200d81c0;
  pfVar14 = &stack0x00000018;
  do {
    fVar27 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    iVar3 = iVar3 + 1;
    *pfVar7 = *pfVar7 + fVar27;
    pfVar7 = pfVar7 + 1;
  } while (iVar3 != 0x24);
  func_0x0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000018,0,0x90);
  fStack_4 = -2.829013;
  func_0x0c40b1a0(0x2c79666c,0x2c797bcc,0x200d85c0);
  fStack_4 = -2.485482;
  func_0x0c40b1a0(0x2c79759c,0x2c797d7c,0x200d7460,&stack0x00000018);
  pfVar14 = &stack0x00000018;
  iVar3 = 0;
  pfVar7 = pfVar14;
  do {
    fVar27 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    iVar3 = iVar3 + 1;
    *pfVar7 = fVar27 * *pfVar7;
    pfVar7 = pfVar7 + 1;
  } while (iVar3 != 0x24);
  iVar3 = 0;
  do {
    fVar27 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    iVar3 = iVar3 + 1;
    *pfVar8 = *pfVar8 + fVar27;
    pfVar8 = pfVar8 + 1;
  } while (iVar3 != 0x24);
  iVar3 = 0;
  func_0x0c43f2c2(0x200d82e0);
  pfVar7 = (float *)0x200d7460;
  pfVar14 = (float *)0x200d81c0;
  do {
    fVar27 = (1.0 - *pfVar14) * pfVar14[0x48] + *pfVar14 * *pfVar7;
    iVar3 = iVar3 + 1;
    *pfStack_50 = fVar27;
    pfStack_50 = pfStack_50 + 1;
    *pfVar7 = fVar27;
    pfVar7 = pfVar7 + 1;
    pfVar14 = pfVar14 + 1;
  } while (iVar3 != 0x24);
  func_0x0c40ac18(0x3f0d28d3,0x200d7dc0,0x24);
  in_stack_00000018 = -3.449229;
  in_stack_0000001c = 0x3cddd6eb;
  in_stack_00000024 = 0x12;
  in_stack_00000020 = iVar3;
  func_0x0c40b1a0(0x2c797e40,0x2c7980d0,0x200d7dc0,0x200d85c0);
  func_0x0c40b470(0x200d85c0,0x2c7981d0,0x2c7982d0,0x12);
  func_0x0c40ac18(0x3f91ddd3,0x200d85c0,0x12);
  in_stack_00000018 = -4.284789;
  in_stack_0000001c = 0x3d10a968;
  in_stack_00000020 = 0x12;
  in_stack_00000024 = 1;
  func_0x0c40b1a0(0x2c7983d4,0x2c7983f0,0x200d85c0,0x200d7dc0);
  in_stack_00000018 = -1.387265;
  in_stack_0000001c = 0x3bed05b2;
  in_stack_00000020 = 0x12;
  in_stack_00000024 = 1;
  func_0x0c40b1a0(0x2c7983f4,0x2c798410,0x200d85c0,0x200d7dc4);
  fVar27 = fRam200d7dc0 - 0.5;
  iVar3 = (int)((fVar27 * 256.0) / 1500.0 - 5.0);
  *unaff_r4 = fVar27;
  unaff_r4[1] = fRam200d7dc4;
  pfVar13 = pfVar13 + iVar3;
  fVar28 = *pfVar13;
  fVar29 = pfVar13[-1];
  fVar30 = pfVar13[1];
  if (((-1 < (int)((uint)((fVar28 - fVar29) * (fVar28 - fVar30) < 0.0) << 0x1f)) &&
      (fVar28 = (-fVar30 + fVar28 * 2.0) - fVar29,
      fVar28 = ((fVar30 - fVar29) / (fVar28 + fVar28) + (float)(longlong)iVar3 + 5.0) * 60.0 * 25.0
               * 0.00390625, fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27))))
     && ((int)((uint)(fVar28 - fVar27 < 5.0) << 0x1f) < 0)) {
    func_0x0c486028(fVar28);
    func_0x0c486028(fVar27);
    func_0x0c18b3e0(2,0x2c77f9b9,0x2c77f9a2,0x49);
    fVar27 = fVar28;
  }
  *unaff_r4 = fVar27;
  return;
}


