//  @ 0xc41c300  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41c300(void)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  undefined2 uVar11;
  int iVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 *puVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  int unaff_r4;
  float *pfVar21;
  undefined4 *puVar22;
  byte *pbVar23;
  uint *unaff_r6;
  byte bVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  float *pfVar29;
  float *pfVar30;
  byte *pbVar31;
  int *piVar32;
  bool bVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  byte bVar44;
  float fVar45;
  ulonglong unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  int in_stack_00000030;
  undefined1 uStack00000034;
  int iStack00000038;
  byte bStack0000003c;
  float *pfStack00000044;
  int in_stack_0000004c;
  float in_stack_00000054;
  undefined4 in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  float in_stack_00000108;
  float in_stack_0000010c;
  float in_stack_00000110;
  float in_stack_00000114;
  float in_stack_00000118;
  float in_stack_0000011c;
  float in_stack_00000120;
  float in_stack_00000124;
  
  fVar40 = (float)((ulonglong)unaff_d10 >> 0x20);
  func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8));
  func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4));
  uVar7 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199);
  func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar7,0x200);
  func_0x0c43ef8c();
  puVar22 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
  iVar15 = *(int *)(unaff_r4 + 0xcb8) + 0x368;
  func_0x0c18788a(&stack0x00000108,puVar22,800);
  iVar8 = func_0x0c44a1e0(&stack0x00000108);
  if (iVar8 != 0) {
    puVar22 = &stack0x00000108;
  }
  uVar7 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar22,200,
                          *(undefined4 *)(unaff_r4 + 0xca4));
  func_0x0c43ef8c(iVar15,*(undefined4 *)(unaff_r4 + 0xca4),200);
  uVar16 = *unaff_r6;
  pbVar23 = *(byte **)(unaff_r4 + 0xcbc);
  uVar17 = unaff_r6[1];
  uVar18 = *(undefined4 *)(unaff_r4 + 0xca8);
  uVar19 = *(undefined4 *)(unaff_r4 + 0xcac);
  bVar44 = *(byte *)(unaff_r4 + 5);
  uVar10 = unaff_r6[0xf];
  if ((pbVar23 != (byte *)0x0) && (pbVar23[0xae] == 0)) {
    bVar5 = pbVar23[8];
    if (pbVar23[0xb5] == 1) {
      bVar34 = 4 < bVar5;
      bVar33 = bVar5 == 5;
    }
    else {
      bVar34 = 10 < bVar5;
      bVar33 = bVar5 == 0xb;
    }
    if (!bVar34 || bVar33) {
      if (pbVar23[0xb7] == 0) {
        puVar22 = *(undefined4 **)(pbVar23 + 0x1b8);
        pbVar23[0xb7] = 1;
        if (puVar22 == (undefined4 *)0x0) {
          func_0x0c18b3e0(3,0x2c7648b9,0x2c76a42e,0x57);
        }
        else {
          func_0x0c18b3e0(2,0x2c7648b9,0x2c76a440,0x49);
          func_0x0c18788a(puVar22,0x200d74f8,0x40);
          func_0x0c18788a(puVar22 + 0x10,0x200d7538);
          func_0x0c486028(puVar22[0x1f]);
          func_0x0c486028(puVar22[0xf]);
          func_0x0c486028(puVar22[0x10]);
          func_0x0c486028(*puVar22);
          func_0x0c18b3e0(2,0x2c7648b9,0x2c76a460,0x49);
        }
      }
      pbVar23[0xb5] = bVar44;
      if ((byte)uVar10 != pbVar23[0xb6]) {
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a481,0x49);
      }
      pbVar31 = pbVar23 + 0xb8;
      pbVar23[0xb6] = (byte)uVar10;
      pbVar23[8] = pbVar23[8] + 1;
      FUN_0c414a18(pbVar31,uVar7,uVar18,uVar19);
      func_0x0c44a338(*(undefined4 *)(pbVar23 + 0x1c0),*(undefined4 *)(pbVar23 + 0x1c4));
      if ((pbVar23[0xb5] == 1) && ((int)((uint)(*(float *)(pbVar23 + 0x20c) < 0.7) << 0x1f) < 0)) {
        func_0x0c486028(*(undefined4 *)(pbVar23 + 0x1b4));
        func_0x0c486028(*(undefined4 *)(pbVar23 + 0x1b0));
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a494);
        fVar42 = *(float *)(pbVar23 + 0x20c);
        if (fVar42 == 0.5 || fVar42 < 0.5 != NAN(fVar42)) {
          fVar42 = 5.0;
        }
        else {
          fVar42 = 3.0;
        }
        *(float *)(pbVar23 + 0x1b0) = *(float *)(pbVar23 + 0x1b0) / fVar42;
        *(float *)(pbVar23 + 0x1b4) = *(float *)(pbVar23 + 0x1b4) / fVar42;
      }
      fVar36 = (float)func_0x0c44a000();
      fVar42 = (float)func_0x0c44a000();
      fVar37 = (float)func_0x0c44a000(unaff_r4 + 0x660);
      if (-1 < (int)((uint)(fVar37 < fVar42) << 0x1f)) {
        fVar42 = fVar37;
      }
      if (-1 < (int)((uint)(fVar42 < fVar36) << 0x1f)) {
        fVar36 = fVar42;
      }
      uVar7 = (undefined4)unaff_d9;
      iVar8 = (uint)(fVar36 < 1.0) << 0x1f;
      pbVar23[0xaf] = fVar36 != 2.0 && fVar36 < 2.0 == NAN(fVar36);
      pbVar23[0xb0] = 0;
      uVar14 = (ushort)(iVar8 < 0);
      iVar12 = (uint)(fVar36 < 0.06) << 0x1f;
      if (iVar8 < 0) {
        pbVar23[0xb1] = iVar8 < 0;
        uVar14 = *(ushort *)(pbVar23 + 10);
      }
      if (-1 < iVar8) {
        pbVar23[0xb1] = (byte)uVar14;
      }
      if (iVar8 < 0) {
        uVar14 = uVar14 + 1;
      }
      if (iVar8 < 0) {
        *(ushort *)(pbVar23 + 10) = uVar14;
      }
      if (iVar12 < 0) {
        uVar14 = 1;
      }
      bVar5 = (byte)uVar14;
      if (-1 < iVar12) {
        bVar5 = 0;
      }
      pbVar23[0xb2] = bVar5;
      pbVar23[4] = 0;
      pbVar23[5] = 0;
      pbVar23[6] = 0;
      pbVar23[7] = 0;
      bVar5 = func_0x0c44a074(pbVar23,(int)((ulonglong)unaff_d11 >> 0x20));
      pbVar23[0xb3] = bVar5;
      in_stack_00000054 = 0.0;
      in_stack_00000058 = 0;
      in_stack_0000005c = 0.0;
      in_stack_00000060 = 0.0;
      in_stack_00000064 = 0;
      in_stack_00000068 = 0;
      func_0x0c4349c0(*(int *)(pbVar23 + 0x1d8) + 800,0,0xe0);
      func_0x0c18788a(*(undefined4 *)(pbVar23 + 0x1d8),iVar15,800);
      pfVar9 = (float *)FUN_0c40b10c(*(undefined4 *)(pbVar23 + 0x1d4),
                                     *(undefined4 *)(pbVar23 + 0x1d8));
      fVar42 = (float)func_0x0c3f0db0(pfVar9,0x80);
      fVar37 = (float)func_0x0c3f0dec(pfVar9,0x80);
      pfVar21 = pfVar9;
      do {
        *pfVar21 = (*pfVar21 - fVar42) / fVar37;
        pfVar21 = pfVar21 + 1;
      } while (pfVar9 + 0x80 != pfVar21);
      uVar18 = func_0x0c3f0db0(pfVar9 + 8,0x1a);
      *(undefined4 *)(pbVar23 + 0x94) = uVar18;
      uVar18 = func_0x0c3f0dec(pfVar9 + 8,0x1a);
      *(undefined4 *)(pbVar23 + 0x98) = uVar18;
      func_0x0c4349c0(&stack0x00000054,0,0xc);
      func_0x0c4349c0(&stack0x00000088,0,0x28);
      func_0x0c4349c0(&stack0x000000c8,0,0x28);
      iVar15 = 9000;
      iVar8 = 0;
      pfVar21 = pfVar9 + 5;
      do {
        fVar42 = *pfVar21;
        fVar37 = pfVar21[1];
        if (((fVar37 != fVar42 && fVar37 < fVar42 == (NAN(fVar37) || NAN(fVar42))) &&
            (fVar42 = pfVar21[2],
            fVar37 != fVar42 && fVar37 < fVar42 == (NAN(fVar37) || NAN(fVar42)))) &&
           (fVar37 != 1.0 && fVar37 < 1.0 == NAN(fVar37))) {
          *(float *)(&stack0x00000088 + iVar8 * 4) = (float)(longlong)(iVar15 >> 8);
          *(float *)(&stack0x000000c8 + iVar8 * 4) = fVar37;
          iVar8 = iVar8 + 1;
        }
        iVar15 = iVar15 + 0x5dc;
        pfVar21 = pfVar21 + 1;
      } while (iVar15 != 39000);
      pfVar29 = &stack0x00000054;
      pfVar30 = &stack0x00000060;
      iVar8 = 3;
      pfVar21 = pfVar29;
      pfVar9 = pfVar30;
      do {
        iVar15 = func_0x0c3f0c80(&stack0x000000c8,10);
        iVar8 = iVar8 + -1;
        *pfVar21 = *(float *)(&stack0x00000088 + iVar15 * 4);
        fVar42 = in_stack_00000054;
        fVar37 = *(float *)(&stack0x000000c8 + iVar15 * 4);
        *(float *)(&stack0x000000c8 + iVar15 * 4) = -99.0;
        *pfVar9 = fVar37;
        fVar37 = in_stack_00000060;
        pfVar21 = pfVar21 + 1;
        pfVar9 = pfVar9 + 1;
      } while (iVar8 != 0);
      *(float *)(pbVar23 + 0xa8) = in_stack_00000060;
      *(float *)(pbVar23 + 0xa4) = in_stack_00000054;
      func_0x0c486028(fVar36);
      func_0x0c486028(in_stack_00000064);
      func_0x0c486028(in_stack_00000058);
      func_0x0c486028(fVar37);
      func_0x0c486028(fVar42);
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a4a7,0x49);
      pbVar23[0x9c] = 0;
      pbVar23[0x9d] = 0;
      pbVar23[0x9e] = 0;
      pbVar23[0x9f] = 0;
      pbVar23[0xad] = 0;
      pbVar23[0xa0] = 0;
      pbVar23[0xa1] = 0;
      pbVar23[0xa2] = 0;
      pbVar23[0xa3] = 0;
      if (in_stack_0000005c != 0.0 && in_stack_0000005c < 0.0 == NAN(in_stack_0000005c)) {
        bVar5 = func_0x0c3f0cb8(&stack0x00000054,3);
        uVar10 = (uint)bVar5;
        fVar42 = (&stack0x00000054)[uVar10];
        fVar36 = (&stack0x00000060)[uVar10];
        *(float *)(pbVar23 + 0xa0) = fVar42;
        if ((fVar36 != 3.0 && fVar36 < 3.0 == NAN(fVar36)) &&
           (fVar42 != 40.0 && fVar42 < 40.0 == NAN(fVar42))) {
          bVar5 = pbVar23[0xb2];
          if ((uVar10 < 3) && ((&stack0x00000054)[uVar10] != 0.0)) {
            if (bVar5 == 0) {
              if (uVar10 == 0) {
LAB_0c41c7ca:
                if (pbVar23[0xb6] != 0) goto LAB_0c41ca28;
              }
            }
            else {
              uVar20 = 0;
              bVar24 = 0;
              pfVar21 = pfVar29;
              do {
                if (uVar10 != uVar20) {
                  fVar38 = *pfVar21 / (&stack0x00000054)[uVar10];
                  fVar36 = fVar38 - 2.0;
                  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
                    bVar5 = fVar36 != -0.3 && fVar36 < -0.3 == NAN(fVar36);
                  }
                  else {
                    iVar8 = (uint)(fVar36 < 0.3) << 0x1f;
                    if (iVar8 < 0) {
                      bVar5 = 1;
                    }
                    if (-1 < iVar8) {
                      bVar5 = 0;
                    }
                  }
                  if (bVar5 == 0) {
                    fVar36 = fVar38 - 3.0;
                    if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
                      bVar5 = fVar36 != -0.3 && fVar36 < -0.3 == NAN(fVar36);
                    }
                    else {
                      iVar8 = (uint)(fVar36 < 0.3) << 0x1f;
                      if (iVar8 < 0) {
                        bVar5 = 1;
                      }
                      if (-1 < iVar8) {
                        bVar5 = 0;
                      }
                    }
                    if (bVar5 == 0) {
                      fVar38 = fVar38 - 4.0;
                      if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                        bVar5 = fVar38 != -0.3 && fVar38 < -0.3 == NAN(fVar38);
                      }
                      else {
                        iVar8 = (uint)(fVar38 < 0.3) << 0x1f;
                        if (iVar8 < 0) {
                          bVar5 = 1;
                        }
                        if (-1 < iVar8) {
                          bVar5 = 0;
                        }
                      }
                      if (bVar5 == 0) goto LAB_0c41c9c8;
                    }
                  }
                  bVar24 = bVar24 + 1;
                }
LAB_0c41c9c8:
                uVar20 = uVar20 + 1;
                pfVar21 = pfVar21 + 1;
              } while (uVar20 != 3);
              if (1 < bVar24) {
                uVar18 = FPRoundInt(fVar42,0x20,4,0);
                *(undefined4 *)(pbVar23 + 0x9c) = uVar18;
                pbVar23[0xad] = 1;
              }
              if (uVar10 == 0) goto LAB_0c41ca28;
            }
          }
          else if (uVar10 == 0) {
            if (bVar5 == 0) goto LAB_0c41c7ca;
LAB_0c41ca28:
            uVar18 = FPRoundInt(fVar42,0x20,4,0);
            *(undefined4 *)(pbVar23 + 0x9c) = uVar18;
          }
        }
      }
      bVar5 = pbVar23[0x8c];
      uVar10 = (uint)bVar5;
      *(float *)(pbVar23 + uVar10 * 4 + 0x14) = in_stack_00000054;
      *(float *)(pbVar23 + uVar10 * 4 + 0x50) = fVar37;
      pbVar23[0x8c] = bVar5 + 1;
      bVar5 = pbVar23[0xb1];
      if (((bVar5 != 0) &&
          (fVar42 = *(float *)(pbVar23 + 4), fVar42 != 0.0 && fVar42 < 0.0 == NAN(fVar42))) &&
         (in_stack_00000054 != 0.0 && in_stack_00000054 < 0.0 == NAN(in_stack_00000054))) {
        fVar36 = fVar42 - in_stack_00000054;
        if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
          bVar5 = fVar36 != -5.0 && fVar36 < -5.0 == NAN(fVar36);
        }
        else {
          iVar8 = (uint)(fVar36 < 5.0) << 0x1f;
          if (iVar8 < 0) {
            bVar5 = 1;
          }
          if (-1 < iVar8) {
            bVar5 = 0;
          }
        }
        if ((bVar5 != 0) && (fVar37 != 4.8 && fVar37 < 4.8 == NAN(fVar37))) {
          pbVar23[0xb0] = 1;
        }
        if ((int)((uint)(*(float *)(pbVar23 + 0xc) < 1.3) << 0x1f) < 0) {
          pbVar23[0xb0] = 1;
        }
        iVar8 = 0;
        do {
          fVar36 = *pfVar29;
          pfVar29 = pfVar29 + 1;
          if (fVar36 == 0.0) break;
          if ((int)((uint)(fVar36 - fVar42 < 6.0) << 0x1f) < 0) {
            fVar36 = *pfVar30 - fVar37;
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              uVar10 = (uint)(fVar36 != -1.0 && fVar36 < -1.0 == NAN(fVar36));
            }
            else {
              iVar15 = (uint)(fVar36 < 1.0) << 0x1f;
              if (iVar15 < 0) {
                uVar10 = 1;
              }
              if (-1 < iVar15) {
                uVar10 = 0;
              }
            }
            if ((uVar10 != 0) && (uVar10 = (uint)pbVar23[0xb2], uVar10 != 0)) {
              pbVar23[0xb0] = 1;
              break;
            }
          }
          iVar8 = iVar8 + 1;
          pfVar30 = pfVar30 + 1;
        } while (iVar8 != 3);
      }
      if (((pbVar23[8] == 1) && (uRam200d74f0 != 0 || uRam200d74f4 != 0)) &&
         (uVar17 != uRam200d74f4 || uVar16 != uRam200d74f0)) {
        fVar42 = (float)func_0x0c4868f8(uVar16 - uRam200d74f0,
                                        (uVar17 - uRam200d74f4) - (uint)(uVar16 < uRam200d74f0));
        fVar42 = fVar42 * 0.001;
        if (fVar42 == 900.0 || fVar42 < 900.0 != NAN(fVar42)) goto LAB_0c41cea6;
        FUN_0c410580();
        iVar8 = _bStack0000003c;
      }
      else {
LAB_0c41cea6:
        iVar8 = 0;
      }
      if ((((int)((uint)(*(float *)(pbVar23 + 0x20c) < 0.4) << 0x1f) < 0) &&
          (fVar42 = *(float *)(pbVar23 + 0xa8), fVar42 != 4.0 && fVar42 < 4.0 == NAN(fVar42))) &&
         (((int)((uint)(*(float *)(pbVar23 + 0xa4) < 80.0) << 0x1f) < 0 && (bVar44 == 1)))) {
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a4cc,0x49);
        iVar15 = *(int *)(pbVar23 + 0x1b8);
        func_0x0c18b3e0(2,0x2c7648b9,0x2c76a4df,0x49);
        func_0x0c4349c0(iVar15,0,0x40);
        func_0x0c4349c0(iVar15 + 0x40,0);
      }
      iVar15 = *(int *)(pbVar23 + 0x1b8);
      if (iVar15 == 0) {
        fVar42 = 0.0;
      }
      else {
        fVar42 = (float)FUN_0c40b658(pbVar31,iVar15,iVar15 + 0x40,*(undefined4 *)(iVar15 + 0x80));
      }
      iVar15 = *(int *)(pbVar23 + 0x1b8);
      if (iVar15 == 0) {
        fVar36 = 0.0;
      }
      else {
        fVar36 = (float)FUN_0c40b8a8(iVar15 + 0x40,*(undefined4 *)(iVar15 + 0x80),
                                     *(undefined4 *)(iVar15 + 0x84));
      }
      unaff_d9 = CONCAT44(fVar36,uVar7);
      if (((iVar8 == 0) && (pbVar23[8] == 1)) && (bVar44 != 2)) {
        func_0x0c4349c0(&stack0x00000088,0,0x40);
        func_0x0c4349c0(&stack0x000000c8,0,0x40);
        if (*(int *)(pbVar23 + 0x1b8) == 0) {
          fVar37 = 0.0;
        }
        else {
          fVar37 = (float)FUN_0c40b658(pbVar31,&stack0x00000088,&stack0x000000c8,
                                       *(undefined4 *)(*(int *)(pbVar23 + 0x1b8) + 0x80));
        }
        iVar8 = *(int *)(pbVar23 + 0x1b8);
        if (iVar8 == 0) {
          fVar38 = 0.0;
        }
        else {
          fVar38 = (float)FUN_0c40b8a8(&stack0x000000c8,*(undefined4 *)(iVar8 + 0x80),
                                       *(undefined4 *)(iVar8 + 0x84));
        }
        func_0x0c486028(fVar36);
        func_0x0c486028(fVar42);
        func_0x0c486028(fVar38);
        func_0x0c486028(fVar37);
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a4eb,0x49);
        if ((int)((uint)(fVar36 < fVar38) << 0x1f) < 0) {
          pfVar29 = *(float **)(pbVar23 + 0x1b8);
          fVar42 = fVar37;
          fVar36 = fVar38;
          if (pfVar29 == (float *)0x0) {
            func_0x0c18b3e0(3,0x2c7648b9,0x2c7648a7,0x57);
          }
          else {
            func_0x0c18788a(pfVar29,&stack0x00000088,0x40);
            func_0x0c18788a(pfVar29 + 0x10,&stack0x000000c8);
          }
        }
        unaff_d9 = CONCAT44(fVar36,uVar7);
      }
      fVar36 = ABS(fVar42 - *(float *)(pbVar23 + 0xa4));
      if ((((fVar36 != 4.0 && fVar36 < 4.0 == NAN(fVar36)) &&
           ((int)((uint)(fVar36 < 16.0) << 0x1f) < 0)) &&
          (fVar36 = *(float *)(pbVar23 + 0xa8), fVar36 != 4.5 && fVar36 < 4.5 == NAN(fVar36))) &&
         (bVar44 == 1)) {
        func_0x0c486028(fVar42);
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a50b,0x49);
        fVar42 = *(float *)(pbVar23 + 0xa4) * 0.5 + fVar42 * 0.5;
        _bStack0000003c = 0;
      }
      fVar36 = (float)(unaff_d9 >> 0x20);
      *(float *)(pbVar23 + 0x20c) = fVar36;
      if (pbVar23[8] < 0xd) {
        *(float *)(pbVar23 + (uint)pbVar23[8] * 4 + 0x1d8) = fVar42;
        fVar37 = (float)func_0x0c3f0dec(pbVar23 + 0x1dc);
      }
      else {
        fVar37 = -1.0;
      }
      func_0x0c3f4368(fVar42,*(undefined4 *)(pbVar23 + 0x1bc));
      fVar38 = *(float *)(pbVar23 + 0x1c8);
      if (fVar36 != fVar38 && fVar36 < fVar38 == (NAN(fVar36) || NAN(fVar38))) {
        *(float *)(pbVar23 + 0x1c8) = fVar36;
      }
      if (fVar36 != fVar38 && fVar36 < fVar38 == (NAN(fVar36) || NAN(fVar38))) {
        *(float *)(pbVar23 + 0x1cc) = fVar42;
      }
      func_0x0c486028(fVar36);
      func_0x0c486028(fVar42);
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a51f,0x49);
      bVar44 = 0;
      pfVar21 = (float *)(pbVar23 + 0x14);
      for (iVar8 = 0; iVar8 < (int)(uint)pbVar23[0x8c]; iVar8 = iVar8 + 1) {
        bVar5 = 0;
        fVar38 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        iVar15 = 0;
        pfVar9 = (float *)(pbVar23 + 0x14);
        do {
          fVar35 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          fVar35 = fVar38 - fVar35;
          if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
            pfVar29 = (float *)(uint)(fVar35 != -6.0 && fVar35 < -6.0 == NAN(fVar35));
          }
          else {
            iVar12 = (uint)(fVar35 < 6.0) << 0x1f;
            if (iVar12 < 0) {
              pfVar29 = (float *)0x1;
            }
            if (-1 < iVar12) {
              pfVar29 = (float *)0x0;
            }
          }
          if (pfVar29 != (float *)0x0) {
            bVar5 = bVar5 + 1;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)(uint)pbVar23[0x8c]);
        if (bVar44 < bVar5) {
          bVar44 = bVar5;
        }
      }
      fVar38 = *(float *)(pbVar23 + 0xa4);
      uVar10 = (uint)pbVar23[0xb6];
      if (uVar10 == 0) {
        if ((fVar38 < 70.0 != NAN(fVar38)) || (110.0 < fVar38)) goto LAB_0c41cf8a;
LAB_0c41cdd8:
        fVar38 = (float)func_0x0c43ec50(pbVar23,pbVar23[0xb1]);
        fVar38 = (float)((uint)(0.0 < fVar38) * (int)fVar38 & 0xff);
      }
      else {
        if ((int)((uint)(fVar38 < 80.0) << 0x1f) < 0) goto LAB_0c41cdd8;
LAB_0c41cf8a:
        fVar38 = 0.0;
      }
      fVar38 = (float)((uint)(0.0 < fVar38) * (int)fVar38);
      uVar20 = (uint)fVar38 & 0xff;
      bVar44 = pbVar23[0xb5];
      if (0x24 < uVar20) {
        fVar38 = (float)uVar20;
      }
      if (0x24 < uVar20) {
        *(float *)(pbVar23 + 0x1d0) = fVar38;
      }
      if (bVar44 != 2) {
        uVar20 = LZCOUNT(uVar10);
      }
      bVar5 = pbVar23[8];
      if (bVar44 != 2) {
        uVar20 = uVar20 >> 5;
      }
      else {
        uVar20 = 0;
      }
      if (bVar5 < 0xb) {
        if (uVar20 == 0) {
          if (bVar44 != 2) goto LAB_0c41d5ce;
          goto LAB_0c41d5da;
        }
        bVar33 = false;
        *pbVar23 = 0;
        if ((bVar44 == 2) && (uVar10 != 0)) {
          fVar38 = 0.0 - fVar42;
          if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
            bVar33 = fVar38 != -6.0 && fVar38 < -6.0 == NAN(fVar38);
          }
          else if ((int)((uint)(fVar38 < 6.0) << 0x1f) < 0) {
            bVar33 = true;
          }
          if (bVar33) {
            *pbVar23 = (0.0 < fVar42) * (char)(int)fVar42;
          }
        }
        bVar24 = *pbVar23;
        if (((byte)(bVar24 - 0x25) < 0xa4) &&
           ((bVar24 >= 0x65 || (0x31 < bVar24 || uVar10 != 0)) && (bVar24 < 0x65 || bVar44 != 2))) {
          pbVar23[0xae] = 1;
          uVar7 = 0x2c76a537;
          goto LAB_0c41ce9e;
        }
        fVar38 = 0.85;
        bVar33 = uVar10 == 0;
        if (bVar33) {
          iVar8 = 0x3c;
        }
        else {
          iVar8 = 0x32;
        }
        if (((pbVar23[0xb1] == 0) || (bVar44 != 1)) || (0x59 < bVar24)) {
          fVar38 = (float)((uint)(bVar5 == 1) * 0x3f666666 +
                          (uint)(bVar5 != 1) *
                          ((uint)bVar33 * 0x3f59999a + (uint)!bVar33 * 0x3f5eb852));
LAB_0c41cfe8:
          if (bVar24 < 0x6e) goto LAB_0c41cfec;
        }
        else {
          if (bVar5 != 1) {
            iVar8 = 0x34;
            goto LAB_0c41cfe8;
          }
          iVar8 = 0x34;
          fVar38 = 0.9;
LAB_0c41cfec:
          if (fVar36 != fVar38 && fVar36 < fVar38 == (NAN(fVar36) || NAN(fVar38))) {
            if (bVar44 == 2) goto LAB_0c41d5da;
            if (((_bStack0000003c != 0) &&
                (fVar42 < (float)(longlong)iVar8 == (NAN(fVar42) || NAN((float)(longlong)iVar8))))
               && ((int)((uint)(fVar42 < 100.0) << 0x1f) < 0)) {
              bStack0000003c = (0.0 < fVar42) * (char)(int)fVar42;
              *pbVar23 = bStack0000003c;
              pbVar23[0xae] = 1;
              func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
            }
          }
        }
        if ((pbVar23[0xb5] != 1) || (pbVar23[8] < 5)) goto LAB_0c41d5da;
        fVar38 = *(float *)(pbVar23 + 0x1cc);
        if (pbVar23[0xae] == 0) {
          *pbVar23 = (0.0 < fVar42) * (char)(int)fVar42;
          if ((fVar42 != fVar38 && fVar42 < fVar38 == (NAN(fVar42) || NAN(fVar38))) &&
             (fVar42 != 80.0 && fVar42 < 80.0 == NAN(fVar42))) {
            *pbVar23 = (0.0 < fVar38) * (char)(int)fVar38;
          }
          if ((0x8c < *pbVar23) && ((int)((uint)(fVar36 < 0.8) << 0x1f) < 0)) {
            fVar38 = (float)FixedToFP((uint)*pbVar23,0x20,0x20,1,0,0);
            *pbVar23 = (0.0 < fVar38) * (char)(int)fVar38 + 5;
          }
          pbVar23[0xae] = 1;
          uVar7 = 0x2c76a56e;
          goto LAB_0c41ce9e;
        }
LAB_0c41d062:
        func_0x0c486028(*(undefined4 *)(pbVar23 + 0x1c8));
        func_0x0c486028(*(undefined4 *)(pbVar23 + 0x1cc));
        func_0x0c486028(fVar37);
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
        bVar44 = *pbVar23;
        if (bVar44 < 0x29) {
          if (pbVar23[0xb5] == 2) {
            if (pbVar23[0xb6] == 0) {
              uVar7 = 0x2c76a5d8;
              goto LAB_0c41d3c4;
            }
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
            if (fVar36 != 0.9 && fVar36 < 0.9 == NAN(fVar36)) goto LAB_0c41d0a2;
          }
          else {
            uVar7 = 0x2c76a5b5;
LAB_0c41d3c4:
            func_0x0c18b3e0(2,0x2c76499a,uVar7,0x49);
          }
          bVar44 = (byte)((bVar44 & 0x7f) << 1);
        }
LAB_0c41d0a2:
        *pbVar23 = bVar44;
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
        uVar7 = extraout_r1;
      }
      else {
        if (bVar44 == 2) {
          if (bVar5 == 0xb) goto LAB_0c41d5da;
        }
        else {
LAB_0c41d5ce:
          if ((bVar44 == 1) && (bVar5 < 5)) goto LAB_0c41d5da;
        }
        *pbVar23 = (0.0 < fVar42) * (char)(int)fVar42;
        fVar38 = (float)func_0x0c43ec50(fVar42,pbVar23,pbVar23[0xb1]);
        if (bVar44 == 2) {
          if (uVar10 == 0) {
            if (fVar36 == 0.7 || fVar36 < 0.7 != NAN(fVar36)) {
              bVar44 = (0.0 < *(float *)(pbVar23 + 0x1cc)) * (char)(int)*(float *)(pbVar23 + 0x1cc);
              goto LAB_0c41d210;
            }
          }
          else {
            fVar35 = fVar42;
            if (fVar36 < 0.7) {
              fVar35 = *(float *)(pbVar23 + 0x1c8);
              if (fVar35 == 0.8 || fVar35 < 0.8 != NAN(fVar35)) {
                fVar35 = 0.0;
              }
              else {
                fVar35 = *(float *)(pbVar23 + 0x1cc);
              }
            }
            fVar45 = *(float *)(pbVar23 + 0x1d0);
            if (fVar35 < 100.0) {
              if ((fVar35 != 37.0 && fVar35 < 37.0 == NAN(fVar35)) &&
                 (((-1 < (int)((uint)(fVar38 < 37.0) << 0x1f) ||
                   (-1 < (int)((uint)(fVar45 < 37.0) << 0x1f))) && (fVar35 == 100.0))))
              goto LAB_0c41d266;
              goto LAB_0c41d20c;
            }
            if (fVar35 < 100.0 == NAN(fVar35)) {
LAB_0c41d266:
              if ((fVar38 == 37.0 || fVar38 < 37.0 != NAN(fVar38)) &&
                 (fVar45 == 37.0 || fVar45 < 37.0 != NAN(fVar45))) goto LAB_0c41d356;
              if ((fVar45 == 200.0 || fVar45 < 200.0 != NAN(fVar45)) ||
                 (-1 < (int)((uint)(fVar45 < fVar35) << 0x1f))) {
                if ((fVar38 == 200.0 || fVar38 < 200.0 != NAN(fVar38)) ||
                   (-1 < (int)((uint)(fVar38 < fVar35) << 0x1f))) goto LAB_0c41d356;
                func_0x0c486028(fVar38);
                uVar10 = 0x49;
                func_0x0c18b3e0(2,0x2c76499a,0x2c76a589);
                fVar45 = fVar35 - fVar38;
                if (fVar45 == 0.0 || fVar45 < 0.0 != NAN(fVar45)) {
                  uVar10 = (uint)(fVar45 != -11.0 && fVar45 < -11.0 == NAN(fVar45));
                }
                else {
                  iVar8 = (uint)(fVar45 < 11.0) << 0x1f;
                  if (iVar8 < 0) {
                    uVar10 = 1;
                  }
                  if (-1 < iVar8) {
                    uVar10 = 0;
                  }
                }
                fVar35 = (float)((uint)(uVar10 == 0) * (int)fVar38 +
                                (uint)(uVar10 != 0) * (int)fVar35);
              }
              else {
                func_0x0c486028(fVar45);
                uVar10 = 0x49;
                func_0x0c18b3e0(2,0x2c76499a,0x2c76a57c);
                fVar38 = fVar35 - fVar45;
                if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                  uVar10 = (uint)(fVar38 != -11.0 && fVar38 < -11.0 == NAN(fVar38));
                }
                else {
                  iVar8 = (uint)(fVar38 < 11.0) << 0x1f;
                  if (iVar8 < 0) {
                    uVar10 = 1;
                  }
                  if (-1 < iVar8) {
                    uVar10 = 0;
                  }
                }
                fVar35 = (float)((uint)(uVar10 == 0) * (int)fVar45 +
                                (uint)(uVar10 != 0) * (int)fVar35);
              }
            }
            else {
LAB_0c41d356:
              if (-1 < (int)((uint)(fVar35 < 100.0) << 0x1f)) {
                fVar35 = 0.0;
              }
            }
LAB_0c41d20c:
            bVar44 = (0.0 < fVar35) * (char)(int)fVar35;
LAB_0c41d210:
            *pbVar23 = bVar44;
          }
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a596,0x49);
          if (((fVar37 == 6.0 || fVar37 < 6.0 != NAN(fVar37)) || (*pbVar23 < 0x56)) &&
             (fVar37 == 10.0 || fVar37 < 10.0 != NAN(fVar37))) goto LAB_0c41d38c;
          *pbVar23 = 0;
LAB_0c41d240:
          if ((0xb < pbVar23[8]) && (pbVar23[0xb5] != 2)) {
            *pbVar23 = 0x50;
            goto LAB_0c41d398;
          }
        }
        else {
LAB_0c41d38c:
          if (0xa3 < (byte)(*pbVar23 - 0x25)) goto LAB_0c41d240;
LAB_0c41d398:
          pbVar23[0xae] = 1;
        }
        uVar7 = 0x2c76a5a7;
LAB_0c41ce9e:
        func_0x0c18b3e0(2,0x2c76499a,uVar7,0x49);
LAB_0c41d5da:
        if (pbVar23[0xae] != 0) goto LAB_0c41d062;
        if (pbVar23[8] != 0xc) goto LAB_0c41d618;
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
        uVar7 = extraout_r1_00;
        if (fVar42 != 120.0 && fVar42 < 120.0 == NAN(fVar42)) {
          FUN_0c410580();
          goto LAB_0c41d618;
        }
      }
      FUN_0c4104f4(*(undefined4 *)(pbVar23 + 0x1b8),uVar7,uVar16,uVar17);
    }
  }
LAB_0c41d618:
  puVar13 = *(undefined1 **)(unaff_r4 + 0xcbc);
  if (puVar13[0xae] == '\0') {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar4 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    uVar4 = *puVar13;
    *(undefined1 *)(unaff_r4 + 0x11) = uVar4;
    *(undefined1 *)(unaff_r4 + 0x12) = uVar4;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(undefined1 *)(unaff_r4 + 0xcd8) = *puVar13;
      uVar10 = unaff_r6[1];
      *(uint *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(uint *)(unaff_r4 + 0xce4) = uVar10;
    }
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined1 *)(in_stack_00000030 + 1) = 1;
    uVar4 = *(undefined1 *)(unaff_r4 + 0x11);
  }
  *(undefined1 *)(in_stack_00000030 + 2) = uVar4;
  iVar8 = *(int *)(unaff_r4 + 0xc);
  uVar10 = iVar8 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar10;
  if (uVar10 < 0x10) {
    return;
  }
  cVar2 = *(char *)(unaff_r4 + 5);
  iVar8 = iVar8 + -0xf;
  bVar44 = *(byte *)(unaff_r4 + 4);
  if (iVar8 < 1) {
    return;
  }
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[2],0x200add90);
  func_0x0c43efc4(0x200dbdcc);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[3],0x200add18);
  func_0x0c43efc4(0x200dc27c);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[4],0x200add68);
  func_0x0c43efc4(0x200dc72c);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[5],0x200add40);
  func_0x0c43efc4(0x200dcbdc);
  func_0x0c43efc4(unaff_r6[0xc],0x200dd54c);
  func_0x0c43efc4(unaff_r6[0xd],0x200dd9fc);
  func_0x0c43efc4(unaff_r6[0xe],0x200ddeac);
  if (iVar8 % 0x19 != 0) {
    return;
  }
  if (cVar2 == '\x02') {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar37 = 0.0;
    unaff_d9 = unaff_d9 & 0xffffffff;
    pfVar21 = (float *)0x200dc218;
    pfVar9 = (float *)0x200dc6c8;
    pfVar29 = (float *)0x200dcb78;
    pfVar30 = (float *)0x200dd028;
    fVar42 = fVar37;
    fVar36 = fVar37;
    do {
      fVar38 = (float)func_0x0c48c2d4(pfVar21[1] - *pfVar21);
      fVar42 = fVar42 + fVar38;
      fVar38 = (float)func_0x0c48c2d4(pfVar9[1] - *pfVar9);
      fVar38 = (float)(unaff_d9 >> 0x20) + fVar38;
      unaff_d9 = CONCAT44(fVar38,(int)unaff_d9);
      fVar35 = (float)func_0x0c48c2d4(pfVar29[1] - *pfVar29);
      fVar36 = fVar36 + fVar35;
      fVar35 = (float)func_0x0c48c2d4(pfVar30[1] - *pfVar30);
      pfVar21 = pfVar21 + 1;
      fVar37 = fVar37 + fVar35;
      pfVar9 = pfVar9 + 1;
      pfVar29 = pfVar29 + 1;
      pfVar30 = pfVar30 + 1;
    } while (pfVar21 != (float *)0x200dc278);
    uVar10 = (uint)(fVar42 != fVar40 && fVar42 < fVar40 == (NAN(fVar42) || NAN(fVar40)));
    if (fVar38 != fVar40 && fVar38 < fVar40 == (NAN(fVar38) || NAN(fVar40))) {
      uVar10 = uVar10 + 1;
    }
    if (fVar36 != fVar40 && fVar36 < fVar40 == (NAN(fVar36) || NAN(fVar40))) {
      uVar10 = uVar10 + 1;
    }
    if (fVar37 != fVar40 && fVar37 < fVar40 == (NAN(fVar37) || NAN(fVar40))) {
      uVar10 = uVar10 + 1;
    }
    func_0x0c486028(fVar37);
    func_0x0c486028(fVar36);
    func_0x0c486028(fVar38);
    func_0x0c486028(fVar42);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar16 = (uint)bVar44;
    if ((uVar10 != 0) && ((int)uVar10 <= (int)(char)bVar44)) {
      uVar16 = uVar10;
    }
    cRam200d7dbc = (char)uVar16;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar3 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar10 = 0;
    uVar16 = uVar10;
    uVar17 = uVar10;
    uVar20 = uVar10;
  }
  else {
    iVar8 = 299;
    pfVar21 = (float *)0x200dbdd0;
    fVar40 = fRam200dcbdc;
    fVar42 = fRam200dc72c;
    fVar36 = fRam200dc27c;
    fVar37 = fRam200dbdcc;
    do {
      fVar37 = *pfVar21 * 0.08 + fVar37 * 0.92;
      fVar36 = pfVar21[300] * 0.08 + fVar36 * 0.92;
      fVar42 = pfVar21[600] * 0.08 + fVar42 * 0.92;
      fVar40 = pfVar21[900] * 0.08 + fVar40 * 0.92;
      iVar8 = iVar8 + -1;
      pfVar21 = pfVar21 + 1;
    } while (iVar8 != 0);
    iVar8 = 300;
    uVar10 = 0;
    uVar16 = 0;
    uVar17 = 0;
    uVar20 = 0;
    pfVar21 = (float *)0x200dbdcc;
    do {
      fVar35 = *pfVar21;
      fVar38 = fVar35 - fVar37;
      if ((fVar38 != 4e+06 && fVar38 < 4e+06 == NAN(fVar38)) ||
         (fVar35 != 1.6e+07 && fVar35 < 1.6e+07 == NAN(fVar35))) {
        uVar20 = uVar20 + 1 & 0xff;
      }
      fVar35 = pfVar21[300];
      fVar38 = fVar35 - fVar36;
      if ((fVar38 != 4e+06 && fVar38 < 4e+06 == NAN(fVar38)) ||
         (fVar35 != 1.6e+07 && fVar35 < 1.6e+07 == NAN(fVar35))) {
        uVar17 = uVar17 + 1 & 0xff;
      }
      fVar35 = pfVar21[600];
      fVar38 = fVar35 - fVar42;
      if ((fVar38 != 4e+06 && fVar38 < 4e+06 == NAN(fVar38)) ||
         (fVar35 != 1.6e+07 && fVar35 < 1.6e+07 == NAN(fVar35))) {
        uVar16 = uVar16 + 1 & 0xff;
      }
      fVar35 = pfVar21[900];
      fVar38 = fVar35 - fVar40;
      if ((fVar38 != 4e+06 && fVar38 < 4e+06 == NAN(fVar38)) ||
         (fVar35 != 1.6e+07 && fVar35 < 1.6e+07 == NAN(fVar35))) {
        uVar10 = uVar10 + 1 & 0xff;
      }
      iVar8 = iVar8 + -1;
      pfVar21 = pfVar21 + 1;
    } while (iVar8 != 0);
    if (10 < uVar20 + uVar17 + uVar16 + uVar10) {
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar44 = uVar20 < 6;
  if (uVar17 < 6) {
    bVar44 = bVar44 + 1;
  }
  bVar5 = bVar44 + 1;
  if (5 < uVar16) {
    bVar5 = bVar44;
  }
  _uStack00000034 = 300;
  pfStack00000044 = (float *)0x200dd09c;
  pfVar30 = (float *)0x200dbdcc;
  pfVar29 = (float *)0x200dc27c;
  pfVar21 = (float *)0x200dc72c;
  pfVar9 = (float *)0x200dcbdc;
  do {
    if (cVar3 < '\x04') {
LAB_0c41bb06:
      fVar40 = (*pfVar30 + *pfVar29 + *pfVar21 + *pfVar9) * 0.25;
    }
    else {
      if (uVar20 < 6) {
        iVar8 = (int)(*pfVar30 + 0.0);
      }
      else {
        iVar8 = 0;
      }
      if (uVar17 < 6) {
        iVar8 = (int)((float)(longlong)iVar8 + *pfVar29);
      }
      if (5 < uVar16) {
        if (uVar10 < 6) goto LAB_0c41d472;
        bVar24 = bVar44;
        if (bVar44 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar8 = (int)((float)(longlong)iVar8 + *pfVar21);
      bVar24 = bVar44 + 1;
      if (uVar10 < 6) {
LAB_0c41d472:
        iVar8 = (int)((float)(longlong)iVar8 + *pfVar9);
        bVar24 = bVar5 + 1;
      }
LAB_0c41d45a:
      fVar40 = (float)(longlong)iVar8 / (float)bVar24;
    }
    pfVar30 = pfVar30 + 1;
    *pfStack00000044 = fVar40;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar29 = pfVar29 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar21 = pfVar21 + 1;
    pfVar9 = pfVar9 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar20 < 6) && ('\0' < cVar3)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar8 = 1;
    iVar15 = 0x200de814;
  }
  else {
    iVar15 = 0x200de364;
    iVar8 = 0;
  }
  if ((uVar17 < 6) && ('\x01' < cVar3)) {
    func_0x0c18788a(iVar15,0x200dc27c,0x4b0);
    iVar8 = iVar8 + 1;
    iVar15 = iVar15 + 0x4b0;
  }
  if ((uVar16 < 6) && ('\x02' < cVar3)) {
    func_0x0c18788a(iVar15,0x200dc72c,0x4b0);
    iVar8 = iVar8 + 1;
    iVar15 = iVar15 + 0x4b0;
  }
  if ((uVar10 < 6) && ('\x03' < cVar3)) {
    func_0x0c18788a(iVar15,0x200dcbdc,0x4b0);
    iVar8 = iVar8 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar8,0x200d757c,cVar2);
  }
  fVar40 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar40 != 0.5 && fVar40 < 0.5 == NAN(fVar40)) {
    func_0x0c486028(fVar40);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar42 = fRam200d7580;
  fVar40 = fRam200d757c + 0.5 + fVar40;
  uVar10 = (uint)(0.0 < fVar40) * (int)fVar40;
  uStack00000034 = (undefined1)uVar10;
  uVar10 = uVar10 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar40 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar36 = fVar40 - (float)uVar10;
  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
    fVar36 = -fVar36;
  }
  if (((((char)unaff_r6[0xf] != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar37 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar37 != 0.85 && fVar37 < 0.85 == NAN(fVar37))) &&
     (fVar36 != 10.0 && fVar36 < 10.0 == NAN(fVar36))) {
    fVar36 = (float)(longlong)(int)uVar10 / fVar40 + 0.05;
    fVar40 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar36 != 1.0 && fVar36 < 1.0 == NAN(fVar36)) &&
       (((int)((uint)(fVar40 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar40);
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar36 = (float)(longlong)(int)uVar10 / fVar36;
      uVar10 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xff;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if ((((char)unaff_r6[0xf] != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) && (99 < uVar10))
  {
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar10 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar44 = *(byte *)(unaff_r4 + 0x13);
  uVar16 = uVar10;
  if (bVar44 < 7) {
    bVar5 = *(byte *)(unaff_r4 + 0x11);
    fVar40 = (float)bVar44 * 0.1 + 0.2;
    fVar40 = (float)(longlong)(int)(uint)bVar5 * (1.0 - fVar40) +
             (float)(longlong)(int)uVar10 * fVar40;
    *(byte *)(unaff_r4 + 0x13) = bVar44 + 1;
    uVar16 = (uint)(0.0 < fVar40) * (int)fVar40 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar8 = uVar16 - bVar5;
      if (iVar8 < 5) {
        if (iVar8 + 4 < 0 == SCARRY4(iVar8,4)) goto LAB_0c41bdb2;
        cVar2 = -5;
      }
      else {
        cVar2 = '\x05';
      }
      uVar16 = (uint)(byte)(bVar5 + cVar2);
    }
  }
LAB_0c41bdb2:
  fVar40 = (float)uVar10;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar40;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar5 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar44 = bVar5;
  if (99 < bVar5) {
    bVar44 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar44;
  if (bVar5 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar7 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    iVar15 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar7,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar15);
    uVar7 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar7,0x200);
    puVar22 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar22,800);
    iVar8 = func_0x0c44a1e0(&stack0x00000108,iVar15);
    if (iVar8 != 0) {
      puVar22 = &stack0x00000108;
    }
    uVar7 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar22,200,
                            *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar7,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    func_0x0c44a338(*(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c0),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c4),unaff_r4 + 0x20,iVar15);
    iVar8 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar8 == 0) {
      fVar36 = 0.0;
    }
    else {
      fVar36 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar8,iVar8 + 0x40,
                                   *(undefined4 *)(iVar8 + 0x80));
    }
    iVar8 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar8 == 0) {
      fVar37 = 0.0;
    }
    else {
      fVar37 = (float)FUN_0c40b8a8(iVar8 + 0x40,*(undefined4 *)(iVar8 + 0x80),
                                   *(undefined4 *)(iVar8 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar44 = *(byte *)(unaff_r4 + 0xcec);
    fVar38 = (float)((uint)(0.0 < fVar36 + 0.5) * (int)(fVar36 + 0.5) & 0xff);
    in_stack_0000010c = fVar40 / 10.0;
    in_stack_00000110 = (fVar40 - fVar38) / 10.0;
    in_stack_00000114 = fVar42 - fVar37;
    in_stack_00000118 = fVar38 / 10.0;
    in_stack_00000124 = (float)bVar44 / 10.0;
    fVar35 = *(float *)(unaff_r4 + 0xce8);
    fVar38 = fVar40;
    if (fVar35 != 0.0) {
      fVar38 = fVar35 * 0.9 + fVar40 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar38;
    uVar17 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar42;
    in_stack_0000011c = fVar37;
    in_stack_00000120 = fVar38 / 10.0;
    if (uVar17 != 0) {
      fVar38 = (float)uVar17;
      if ((fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36))) &&
         (fVar35 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar36),
         (int)((uint)(fVar35 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar40) + fVar35) < 0.6) << 0x1f)
         < 0)) {
        fVar38 = (fVar38 + fVar36) * 0.5;
      }
      if (bVar44 < 0xf) {
        fVar38 = fVar36;
      }
      in_stack_00000118 = fVar38 / 10.0;
    }
    iVar8 = 8;
    pfVar21 = &stack0x00000108;
    puVar6 = (undefined2 *)&stack0x000000c8;
    do {
      fVar38 = *pfVar21;
      pfVar21 = pfVar21 + 1;
      uVar11 = 0x8000;
      if (-1 < (int)((uint)(fVar38 < -32.0) << 0x1f)) {
        if (fVar38 < 31.99 == NAN(fVar38)) {
          uVar11 = 0x7fff;
        }
        else {
          uVar7 = FPToFixed(fVar38,0x20,0x20,10,0,3);
          uVar11 = (short)uVar7;
        }
      }
      iVar8 = iVar8 + -1;
      *puVar6 = uVar11;
      puVar6 = puVar6 + 1;
    } while (iVar8 != 0);
    iStack00000038 = 0x20;
    iVar8 = 0;
    piVar26 = (int *)0x2c76b650;
    piVar25 = _FUN_0c41c2a0;
    piVar27 = piRam0c41c2b8;
    piVar28 = _FUN_0c41c2b4;
    piVar32 = (int *)0x2c76abe4;
    do {
      iVar15 = 0;
      do {
        iVar12 = *piVar28;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar25 + iVar15) * 2) <=
            *(short *)(*piVar26 + iVar15 * 2)) {
          iVar12 = *piVar32;
        }
        pcVar1 = (char *)(iVar12 + iVar15);
        iVar15 = (int)*pcVar1;
      } while (-1 < iVar15);
      iVar8 = (int)(short)(*(short *)(*piVar27 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar8);
      iStack00000038 = iStack00000038 + -1;
      piVar26 = piVar26 + 1;
      piVar25 = piVar25 + 1;
      piVar27 = piVar27 + 1;
      piVar28 = piVar28 + 1;
      piVar32 = piVar32 + 1;
    } while (iStack00000038 != 0);
    fVar38 = (float)FixedToFP(iVar8 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar10 < fVar38 ==
          (NAN((float)(longlong)(int)uVar10) || NAN(fVar38))) && (uVar10 < 0xaa)) && (5 < bVar44)) {
      fVar35 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
        uVar16 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xff;
      }
      else {
        fVar45 = (float)uVar17 - fVar38;
        iVar8 = (uint)(fVar45 < 10.0) << 0x1f;
        if (-1 < iVar8) {
          fVar35 = fVar35 - fVar45 / 5.0;
        }
        if (iVar8 < 0) {
          fVar35 = (float)((uint)(0.0 < fVar38) * (int)fVar38);
        }
        if (-1 < iVar8) {
          fVar35 = (float)((uint)(0.0 < fVar35) * (int)fVar35);
        }
        uVar16 = (uint)fVar35 & 0xff;
        if ((((int)((uint)(fVar40 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar45 < 0.0) << 0x1f) < 0)) && (uVar17 != 0)) {
          uVar16 = uVar17;
        }
      }
    }
  }
  else {
    fVar38 = -1.0;
    fVar36 = fVar40;
    fVar37 = fVar42;
  }
  piVar26 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar26 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    fVar35 = (float)uVar16;
    iVar8 = *(int *)(*piVar26 + 4);
    if (iVar8 == 0) {
      *(float *)(piVar26[1] + 8) = fVar35;
      fVar45 = fVar35;
    }
    else {
      if (iVar8 < 6) {
        fVar45 = *(float *)(piVar26[1] + 8);
      }
      else {
        fVar45 = 0.0;
        iVar15 = iVar8 + -5;
        while (iVar8 != iVar15 + 1) {
          fVar41 = (float)func_0x0c3f44bc(*piVar26,iVar15);
          fVar45 = fVar45 + fVar41;
          iVar15 = iVar15 + 1;
        }
        fVar45 = fVar45 * 0.125 + *(float *)(piVar26[1] + 8) * 0.5;
      }
      pfVar21 = (float *)piVar26[1];
      fVar43 = pfVar21[3] + *pfVar21;
      fVar41 = fVar43 / (fVar43 + pfVar21[1]);
      fVar45 = fVar45 + fVar41 * (fVar35 - fVar45);
      pfVar21[2] = fVar45;
      *(float *)(piVar26[1] + 0xc) = (1.0 - fVar41) * fVar43;
    }
    uVar7 = func_0x0c486028(fVar45);
    uVar39 = func_0x0c48d444(uVar7);
    uVar4 = func_0x0c486688((int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
    func_0x0c3f4368(fVar35,*piVar26);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar4;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar44 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar44;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar44;
  *(float *)(unaff_r4 + 0xd00) = fVar36;
  *(float *)(unaff_r4 + 0xcfc) = fVar40;
  func_0x0c486028(fVar37);
  func_0x0c486028(fVar38);
  func_0x0c486028(fVar42);
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


