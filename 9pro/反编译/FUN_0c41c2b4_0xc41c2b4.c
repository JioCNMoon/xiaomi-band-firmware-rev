//  @ 0xc41c2b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41c2b4(void)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  undefined2 uVar12;
  int iVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte bVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  float *pfVar20;
  undefined4 *puVar21;
  uint *unaff_r6;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  float *pfVar25;
  float *pfVar26;
  byte *pbVar27;
  int *piVar28;
  bool bVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined4 uVar34;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  ulonglong unaff_d9;
  undefined8 unaff_d10;
  int in_stack_00000020;
  undefined1 uStack00000024;
  int iStack00000028;
  byte bStack0000002c;
  float *pfStack00000034;
  int in_stack_0000003c;
  float in_stack_00000044;
  undefined4 in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  float in_stack_000000f8;
  float in_stack_000000fc;
  float in_stack_00000100;
  float in_stack_00000104;
  float in_stack_00000108;
  float in_stack_0000010c;
  float in_stack_00000110;
  float in_stack_00000114;
  byte in_stack_00000284;
  byte in_stack_00000285;
  int in_stack_0000028c;
  char in_stack_00000290;
  byte in_stack_00000291;
  byte in_stack_00000293;
  undefined4 in_stack_00000294;
  undefined4 in_stack_00000f20;
  undefined4 in_stack_00000f24;
  undefined4 in_stack_00000f28;
  undefined4 in_stack_00000f2c;
  int in_stack_00000f38;
  byte *in_stack_00000f3c;
  int *in_stack_00000f40;
  undefined4 in_stack_00000f44;
  byte in_stack_00000f58;
  float in_stack_00000f68;
  char in_stack_00000f6c;
  float in_stack_00000f78;
  float in_stack_00000f7c;
  
  fVar37 = (float)((ulonglong)unaff_d10 >> 0x20);
  func_0x0c43ef8c(&stack0x00000c00,in_stack_00000f20,200);
  if (in_stack_00000290 == '\0') {
    func_0x0c44a19c(in_stack_00000f24,&stack0x000002a0);
    uVar8 = func_0x0c43f2dc(in_stack_00000f44,in_stack_00000f24,199);
    func_0x0c18788a(in_stack_00000f28,uVar8,0x200);
    func_0x0c44a19c(in_stack_00000f24,&stack0x000005c0);
    uVar8 = func_0x0c43f2dc(in_stack_00000f44,in_stack_00000f24,199);
    func_0x0c18788a(in_stack_00000f2c,uVar8,0x200);
    func_0x0c43ef8c();
    puVar21 = (undefined4 *)(in_stack_00000f38 + 0x44);
    func_0x0c18788a(&stack0x000000f8,puVar21,800);
    iVar9 = func_0x0c44a1e0(&stack0x000000f8,&stack0x000005c0);
    if (iVar9 != 0) {
      puVar21 = &stack0x000000f8;
    }
    uVar8 = func_0x0c43f2dc(in_stack_00000f44,puVar21,200,in_stack_00000f24);
    func_0x0c43ef8c(in_stack_00000f38 + 0x368,in_stack_00000f24,200);
    uVar16 = *unaff_r6;
    uVar17 = unaff_r6[1];
    uVar11 = unaff_r6[0xf];
    if ((in_stack_00000f3c != (byte *)0x0) && (in_stack_00000f3c[0xae] == 0)) {
      bVar5 = in_stack_00000f3c[8];
      if (in_stack_00000f3c[0xb5] == 1) {
        bVar30 = 4 < bVar5;
        bVar29 = bVar5 == 5;
      }
      else {
        bVar30 = 10 < bVar5;
        bVar29 = bVar5 == 0xb;
      }
      if (!bVar30 || bVar29) {
        if (in_stack_00000f3c[0xb7] == 0) {
          puVar21 = *(undefined4 **)(in_stack_00000f3c + 0x1b8);
          in_stack_00000f3c[0xb7] = 1;
          if (puVar21 == (undefined4 *)0x0) {
            func_0x0c18b3e0(3,0x2c7648b9,0x2c76a42e,0x57);
          }
          else {
            func_0x0c18b3e0(2,0x2c7648b9,0x2c76a440,0x49);
            func_0x0c18788a(puVar21,0x200d74f8,0x40);
            func_0x0c18788a(puVar21 + 0x10,0x200d7538);
            func_0x0c486028(puVar21[0x1f]);
            func_0x0c486028(puVar21[0xf]);
            func_0x0c486028(puVar21[0x10]);
            func_0x0c486028(*puVar21);
            func_0x0c18b3e0(2,0x2c7648b9,0x2c76a460,0x49);
          }
        }
        in_stack_00000f3c[0xb5] = in_stack_00000285;
        if ((byte)uVar11 != in_stack_00000f3c[0xb6]) {
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a481,0x49);
        }
        pbVar27 = in_stack_00000f3c + 0xb8;
        in_stack_00000f3c[0xb6] = (byte)uVar11;
        in_stack_00000f3c[8] = in_stack_00000f3c[8] + 1;
        FUN_0c414a18(pbVar27,uVar8,in_stack_00000f28,in_stack_00000f2c);
        func_0x0c44a338(*(undefined4 *)(in_stack_00000f3c + 0x1c0),
                        *(undefined4 *)(in_stack_00000f3c + 0x1c4),&stack0x000002a0,&stack0x000005c0
                       );
        if ((in_stack_00000f3c[0xb5] == 1) &&
           ((int)((uint)(*(float *)(in_stack_00000f3c + 0x20c) < 0.7) << 0x1f) < 0)) {
          func_0x0c486028(*(undefined4 *)(in_stack_00000f3c + 0x1b4));
          func_0x0c486028(*(undefined4 *)(in_stack_00000f3c + 0x1b0));
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a494);
          fVar38 = *(float *)(in_stack_00000f3c + 0x20c);
          if (fVar38 == 0.5 || fVar38 < 0.5 != NAN(fVar38)) {
            fVar38 = 5.0;
          }
          else {
            fVar38 = 3.0;
          }
          *(float *)(in_stack_00000f3c + 0x1b0) = *(float *)(in_stack_00000f3c + 0x1b0) / fVar38;
          *(float *)(in_stack_00000f3c + 0x1b4) = *(float *)(in_stack_00000f3c + 0x1b4) / fVar38;
        }
        fVar32 = (float)func_0x0c44a000(&stack0x000002a0);
        fVar38 = (float)func_0x0c44a000(&stack0x000005c0);
        fVar33 = (float)func_0x0c44a000(&stack0x000008e0);
        if (-1 < (int)((uint)(fVar33 < fVar38) << 0x1f)) {
          fVar38 = fVar33;
        }
        if (-1 < (int)((uint)(fVar38 < fVar32) << 0x1f)) {
          fVar32 = fVar38;
        }
        uVar8 = (undefined4)unaff_d9;
        iVar9 = (uint)(fVar32 < 1.0) << 0x1f;
        in_stack_00000f3c[0xaf] = fVar32 != 2.0 && fVar32 < 2.0 == NAN(fVar32);
        in_stack_00000f3c[0xb0] = 0;
        uVar15 = (ushort)(iVar9 < 0);
        iVar18 = (uint)(fVar32 < 0.06) << 0x1f;
        if (iVar9 < 0) {
          in_stack_00000f3c[0xb1] = iVar9 < 0;
          uVar15 = *(ushort *)(in_stack_00000f3c + 10);
        }
        if (-1 < iVar9) {
          in_stack_00000f3c[0xb1] = (byte)uVar15;
        }
        if (iVar9 < 0) {
          uVar15 = uVar15 + 1;
        }
        if (iVar9 < 0) {
          *(ushort *)(in_stack_00000f3c + 10) = uVar15;
        }
        if (iVar18 < 0) {
          uVar15 = 1;
        }
        bVar5 = (byte)uVar15;
        if (-1 < iVar18) {
          bVar5 = 0;
        }
        in_stack_00000f3c[0xb2] = bVar5;
        in_stack_00000f3c[4] = 0;
        in_stack_00000f3c[5] = 0;
        in_stack_00000f3c[6] = 0;
        in_stack_00000f3c[7] = 0;
        bVar5 = func_0x0c44a074(in_stack_00000f3c,&stack0x00000c00);
        in_stack_00000f3c[0xb3] = bVar5;
        in_stack_00000044 = 0.0;
        in_stack_00000048 = 0;
        in_stack_0000004c = 0.0;
        in_stack_00000050 = 0.0;
        in_stack_00000054 = 0;
        in_stack_00000058 = 0;
        func_0x0c4349c0(*(int *)(in_stack_00000f3c + 0x1d8) + 800,0,0xe0);
        func_0x0c18788a(*(undefined4 *)(in_stack_00000f3c + 0x1d8),in_stack_00000f38 + 0x368,800);
        pfVar10 = (float *)FUN_0c40b10c(*(undefined4 *)(in_stack_00000f3c + 0x1d4),
                                        *(undefined4 *)(in_stack_00000f3c + 0x1d8));
        fVar38 = (float)func_0x0c3f0db0(pfVar10,0x80);
        fVar33 = (float)func_0x0c3f0dec(pfVar10,0x80);
        pfVar20 = pfVar10;
        do {
          *pfVar20 = (*pfVar20 - fVar38) / fVar33;
          pfVar20 = pfVar20 + 1;
        } while (pfVar10 + 0x80 != pfVar20);
        uVar34 = func_0x0c3f0db0(pfVar10 + 8,0x1a);
        *(undefined4 *)(in_stack_00000f3c + 0x94) = uVar34;
        uVar34 = func_0x0c3f0dec(pfVar10 + 8,0x1a);
        *(undefined4 *)(in_stack_00000f3c + 0x98) = uVar34;
        func_0x0c4349c0(&stack0x00000044,0,0xc);
        func_0x0c4349c0(&stack0x00000078,0,0x28);
        func_0x0c4349c0(&stack0x000000b8,0,0x28);
        iVar18 = 9000;
        iVar9 = 0;
        pfVar20 = pfVar10 + 5;
        do {
          fVar38 = *pfVar20;
          fVar33 = pfVar20[1];
          if (((fVar33 != fVar38 && fVar33 < fVar38 == (NAN(fVar33) || NAN(fVar38))) &&
              (fVar38 = pfVar20[2],
              fVar33 != fVar38 && fVar33 < fVar38 == (NAN(fVar33) || NAN(fVar38)))) &&
             (fVar33 != 1.0 && fVar33 < 1.0 == NAN(fVar33))) {
            *(float *)(&stack0x00000078 + iVar9 * 4) = (float)(longlong)(iVar18 >> 8);
            *(float *)(&stack0x000000b8 + iVar9 * 4) = fVar33;
            iVar9 = iVar9 + 1;
          }
          iVar18 = iVar18 + 0x5dc;
          pfVar20 = pfVar20 + 1;
        } while (iVar18 != 39000);
        pfVar25 = &stack0x00000044;
        pfVar26 = &stack0x00000050;
        iVar9 = 3;
        pfVar20 = pfVar25;
        pfVar10 = pfVar26;
        do {
          iVar18 = func_0x0c3f0c80(&stack0x000000b8,10);
          iVar9 = iVar9 + -1;
          *pfVar20 = *(float *)(&stack0x00000078 + iVar18 * 4);
          fVar38 = in_stack_00000044;
          fVar33 = *(float *)(&stack0x000000b8 + iVar18 * 4);
          *(float *)(&stack0x000000b8 + iVar18 * 4) = -99.0;
          *pfVar10 = fVar33;
          fVar33 = in_stack_00000050;
          pfVar20 = pfVar20 + 1;
          pfVar10 = pfVar10 + 1;
        } while (iVar9 != 0);
        *(float *)(in_stack_00000f3c + 0xa8) = in_stack_00000050;
        *(float *)(in_stack_00000f3c + 0xa4) = in_stack_00000044;
        func_0x0c486028(fVar32);
        func_0x0c486028(in_stack_00000054);
        func_0x0c486028(in_stack_00000048);
        func_0x0c486028(fVar33);
        func_0x0c486028(fVar38);
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a4a7,0x49);
        in_stack_00000f3c[0x9c] = 0;
        in_stack_00000f3c[0x9d] = 0;
        in_stack_00000f3c[0x9e] = 0;
        in_stack_00000f3c[0x9f] = 0;
        in_stack_00000f3c[0xad] = 0;
        in_stack_00000f3c[0xa0] = 0;
        in_stack_00000f3c[0xa1] = 0;
        in_stack_00000f3c[0xa2] = 0;
        in_stack_00000f3c[0xa3] = 0;
        if (in_stack_0000004c != 0.0 && in_stack_0000004c < 0.0 == NAN(in_stack_0000004c)) {
          bVar5 = func_0x0c3f0cb8(&stack0x00000044,3);
          uVar11 = (uint)bVar5;
          fVar38 = (&stack0x00000044)[uVar11];
          fVar32 = (&stack0x00000050)[uVar11];
          *(float *)(in_stack_00000f3c + 0xa0) = fVar38;
          if ((fVar32 != 3.0 && fVar32 < 3.0 == NAN(fVar32)) &&
             (fVar38 != 40.0 && fVar38 < 40.0 == NAN(fVar38))) {
            bVar5 = in_stack_00000f3c[0xb2];
            if ((uVar11 < 3) && ((&stack0x00000044)[uVar11] != 0.0)) {
              if (bVar5 == 0) {
                if (uVar11 == 0) {
LAB_0c41c7ca:
                  if (in_stack_00000f3c[0xb6] != 0) goto LAB_0c41ca28;
                }
              }
              else {
                uVar19 = 0;
                bVar14 = 0;
                pfVar20 = pfVar25;
                do {
                  if (uVar11 != uVar19) {
                    fVar35 = *pfVar20 / (&stack0x00000044)[uVar11];
                    fVar32 = fVar35 - 2.0;
                    if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
                      bVar5 = fVar32 != -0.3 && fVar32 < -0.3 == NAN(fVar32);
                    }
                    else {
                      iVar9 = (uint)(fVar32 < 0.3) << 0x1f;
                      if (iVar9 < 0) {
                        bVar5 = 1;
                      }
                      if (-1 < iVar9) {
                        bVar5 = 0;
                      }
                    }
                    if (bVar5 == 0) {
                      fVar32 = fVar35 - 3.0;
                      if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
                        bVar5 = fVar32 != -0.3 && fVar32 < -0.3 == NAN(fVar32);
                      }
                      else {
                        iVar9 = (uint)(fVar32 < 0.3) << 0x1f;
                        if (iVar9 < 0) {
                          bVar5 = 1;
                        }
                        if (-1 < iVar9) {
                          bVar5 = 0;
                        }
                      }
                      if (bVar5 == 0) {
                        fVar35 = fVar35 - 4.0;
                        if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                          bVar5 = fVar35 != -0.3 && fVar35 < -0.3 == NAN(fVar35);
                        }
                        else {
                          iVar9 = (uint)(fVar35 < 0.3) << 0x1f;
                          if (iVar9 < 0) {
                            bVar5 = 1;
                          }
                          if (-1 < iVar9) {
                            bVar5 = 0;
                          }
                        }
                        if (bVar5 == 0) goto LAB_0c41c9c8;
                      }
                    }
                    bVar14 = bVar14 + 1;
                  }
LAB_0c41c9c8:
                  uVar19 = uVar19 + 1;
                  pfVar20 = pfVar20 + 1;
                } while (uVar19 != 3);
                if (1 < bVar14) {
                  uVar34 = FPRoundInt(fVar38,0x20,4,0);
                  *(undefined4 *)(in_stack_00000f3c + 0x9c) = uVar34;
                  in_stack_00000f3c[0xad] = 1;
                }
                if (uVar11 == 0) goto LAB_0c41ca28;
              }
            }
            else if (uVar11 == 0) {
              if (bVar5 == 0) goto LAB_0c41c7ca;
LAB_0c41ca28:
              uVar34 = FPRoundInt(fVar38,0x20,4,0);
              *(undefined4 *)(in_stack_00000f3c + 0x9c) = uVar34;
            }
          }
        }
        bVar5 = in_stack_00000f3c[0x8c];
        uVar11 = (uint)bVar5;
        *(float *)(in_stack_00000f3c + uVar11 * 4 + 0x14) = in_stack_00000044;
        *(float *)(in_stack_00000f3c + uVar11 * 4 + 0x50) = fVar33;
        in_stack_00000f3c[0x8c] = bVar5 + 1;
        bVar5 = in_stack_00000f3c[0xb1];
        if (((bVar5 != 0) &&
            (fVar38 = *(float *)(in_stack_00000f3c + 4),
            fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38))) &&
           (in_stack_00000044 != 0.0 && in_stack_00000044 < 0.0 == NAN(in_stack_00000044))) {
          fVar32 = fVar38 - in_stack_00000044;
          if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
            bVar5 = fVar32 != -5.0 && fVar32 < -5.0 == NAN(fVar32);
          }
          else {
            iVar9 = (uint)(fVar32 < 5.0) << 0x1f;
            if (iVar9 < 0) {
              bVar5 = 1;
            }
            if (-1 < iVar9) {
              bVar5 = 0;
            }
          }
          if ((bVar5 != 0) && (fVar33 != 4.8 && fVar33 < 4.8 == NAN(fVar33))) {
            in_stack_00000f3c[0xb0] = 1;
          }
          if ((int)((uint)(*(float *)(in_stack_00000f3c + 0xc) < 1.3) << 0x1f) < 0) {
            in_stack_00000f3c[0xb0] = 1;
          }
          iVar9 = 0;
          do {
            fVar32 = *pfVar25;
            pfVar25 = pfVar25 + 1;
            if (fVar32 == 0.0) break;
            if ((int)((uint)(fVar32 - fVar38 < 6.0) << 0x1f) < 0) {
              fVar32 = *pfVar26 - fVar33;
              if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
                uVar11 = (uint)(fVar32 != -1.0 && fVar32 < -1.0 == NAN(fVar32));
              }
              else {
                iVar18 = (uint)(fVar32 < 1.0) << 0x1f;
                if (iVar18 < 0) {
                  uVar11 = 1;
                }
                if (-1 < iVar18) {
                  uVar11 = 0;
                }
              }
              if ((uVar11 != 0) && (uVar11 = (uint)in_stack_00000f3c[0xb2], uVar11 != 0)) {
                in_stack_00000f3c[0xb0] = 1;
                break;
              }
            }
            iVar9 = iVar9 + 1;
            pfVar26 = pfVar26 + 1;
          } while (iVar9 != 3);
        }
        if (((in_stack_00000f3c[8] == 1) && (uRam200d74f0 != 0 || uRam200d74f4 != 0)) &&
           (uVar17 != uRam200d74f4 || uVar16 != uRam200d74f0)) {
          fVar38 = (float)func_0x0c4868f8(uVar16 - uRam200d74f0,
                                          (uVar17 - uRam200d74f4) - (uint)(uVar16 < uRam200d74f0));
          fVar38 = fVar38 * 0.001;
          if (fVar38 == 900.0 || fVar38 < 900.0 != NAN(fVar38)) goto LAB_0c41cea6;
          FUN_0c410580();
          iVar9 = _bStack0000002c;
        }
        else {
LAB_0c41cea6:
          iVar9 = 0;
        }
        if ((((int)((uint)(*(float *)(in_stack_00000f3c + 0x20c) < 0.4) << 0x1f) < 0) &&
            (fVar38 = *(float *)(in_stack_00000f3c + 0xa8),
            fVar38 != 4.0 && fVar38 < 4.0 == NAN(fVar38))) &&
           (((int)((uint)(*(float *)(in_stack_00000f3c + 0xa4) < 80.0) << 0x1f) < 0 &&
            (in_stack_00000285 == 1)))) {
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a4cc,0x49);
          iVar18 = *(int *)(in_stack_00000f3c + 0x1b8);
          func_0x0c18b3e0(2,0x2c7648b9,0x2c76a4df,0x49);
          func_0x0c4349c0(iVar18,0,0x40);
          func_0x0c4349c0(iVar18 + 0x40,0);
        }
        iVar18 = *(int *)(in_stack_00000f3c + 0x1b8);
        if (iVar18 == 0) {
          fVar38 = 0.0;
        }
        else {
          fVar38 = (float)FUN_0c40b658(pbVar27,iVar18,iVar18 + 0x40,*(undefined4 *)(iVar18 + 0x80));
        }
        iVar18 = *(int *)(in_stack_00000f3c + 0x1b8);
        if (iVar18 == 0) {
          fVar32 = 0.0;
        }
        else {
          fVar32 = (float)FUN_0c40b8a8(iVar18 + 0x40,*(undefined4 *)(iVar18 + 0x80),
                                       *(undefined4 *)(iVar18 + 0x84));
        }
        unaff_d9 = CONCAT44(fVar32,uVar8);
        if (((iVar9 == 0) && (in_stack_00000f3c[8] == 1)) && (in_stack_00000285 != 2)) {
          func_0x0c4349c0(&stack0x00000078,0,0x40);
          func_0x0c4349c0(&stack0x000000b8,0,0x40);
          if (*(int *)(in_stack_00000f3c + 0x1b8) == 0) {
            fVar33 = 0.0;
          }
          else {
            fVar33 = (float)FUN_0c40b658(pbVar27,&stack0x00000078,&stack0x000000b8,
                                         *(undefined4 *)(*(int *)(in_stack_00000f3c + 0x1b8) + 0x80)
                                        );
          }
          iVar9 = *(int *)(in_stack_00000f3c + 0x1b8);
          if (iVar9 == 0) {
            fVar35 = 0.0;
          }
          else {
            fVar35 = (float)FUN_0c40b8a8(&stack0x000000b8,*(undefined4 *)(iVar9 + 0x80),
                                         *(undefined4 *)(iVar9 + 0x84));
          }
          func_0x0c486028(fVar32);
          func_0x0c486028(fVar38);
          func_0x0c486028(fVar35);
          func_0x0c486028(fVar33);
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a4eb,0x49);
          if ((int)((uint)(fVar32 < fVar35) << 0x1f) < 0) {
            pfVar25 = *(float **)(in_stack_00000f3c + 0x1b8);
            fVar38 = fVar33;
            fVar32 = fVar35;
            if (pfVar25 == (float *)0x0) {
              func_0x0c18b3e0(3,0x2c7648b9,0x2c7648a7,0x57);
            }
            else {
              func_0x0c18788a(pfVar25,&stack0x00000078,0x40);
              func_0x0c18788a(pfVar25 + 0x10,&stack0x000000b8);
            }
          }
          unaff_d9 = CONCAT44(fVar32,uVar8);
        }
        fVar32 = ABS(fVar38 - *(float *)(in_stack_00000f3c + 0xa4));
        if ((((fVar32 != 4.0 && fVar32 < 4.0 == NAN(fVar32)) &&
             ((int)((uint)(fVar32 < 16.0) << 0x1f) < 0)) &&
            (fVar32 = *(float *)(in_stack_00000f3c + 0xa8),
            fVar32 != 4.5 && fVar32 < 4.5 == NAN(fVar32))) && (in_stack_00000285 == 1)) {
          func_0x0c486028(fVar38);
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a50b,0x49);
          fVar38 = *(float *)(in_stack_00000f3c + 0xa4) * 0.5 + fVar38 * 0.5;
          _bStack0000002c = 0;
        }
        fVar32 = (float)(unaff_d9 >> 0x20);
        *(float *)(in_stack_00000f3c + 0x20c) = fVar32;
        if (in_stack_00000f3c[8] < 0xd) {
          *(float *)(in_stack_00000f3c + (uint)in_stack_00000f3c[8] * 4 + 0x1d8) = fVar38;
          fVar33 = (float)func_0x0c3f0dec(in_stack_00000f3c + 0x1dc);
        }
        else {
          fVar33 = -1.0;
        }
        func_0x0c3f4368(fVar38,*(undefined4 *)(in_stack_00000f3c + 0x1bc));
        fVar35 = *(float *)(in_stack_00000f3c + 0x1c8);
        if (fVar32 != fVar35 && fVar32 < fVar35 == (NAN(fVar32) || NAN(fVar35))) {
          *(float *)(in_stack_00000f3c + 0x1c8) = fVar32;
        }
        if (fVar32 != fVar35 && fVar32 < fVar35 == (NAN(fVar32) || NAN(fVar35))) {
          *(float *)(in_stack_00000f3c + 0x1cc) = fVar38;
        }
        func_0x0c486028(fVar32);
        func_0x0c486028(fVar38);
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a51f,0x49);
        bVar5 = 0;
        pfVar20 = (float *)(in_stack_00000f3c + 0x14);
        for (iVar9 = 0; iVar9 < (int)(uint)in_stack_00000f3c[0x8c]; iVar9 = iVar9 + 1) {
          bVar14 = 0;
          fVar35 = *pfVar20;
          pfVar20 = pfVar20 + 1;
          iVar18 = 0;
          pfVar10 = (float *)(in_stack_00000f3c + 0x14);
          do {
            fVar31 = *pfVar10;
            pfVar10 = pfVar10 + 1;
            fVar31 = fVar35 - fVar31;
            if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
              pfVar25 = (float *)(uint)(fVar31 != -6.0 && fVar31 < -6.0 == NAN(fVar31));
            }
            else {
              iVar13 = (uint)(fVar31 < 6.0) << 0x1f;
              if (iVar13 < 0) {
                pfVar25 = (float *)0x1;
              }
              if (-1 < iVar13) {
                pfVar25 = (float *)0x0;
              }
            }
            if (pfVar25 != (float *)0x0) {
              bVar14 = bVar14 + 1;
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < (int)(uint)in_stack_00000f3c[0x8c]);
          if (bVar5 < bVar14) {
            bVar5 = bVar14;
          }
        }
        fVar35 = *(float *)(in_stack_00000f3c + 0xa4);
        uVar11 = (uint)in_stack_00000f3c[0xb6];
        if (uVar11 == 0) {
          if ((fVar35 < 70.0 != NAN(fVar35)) || (110.0 < fVar35)) goto LAB_0c41cf8a;
LAB_0c41cdd8:
          fVar35 = (float)func_0x0c43ec50(in_stack_00000f3c,in_stack_00000f3c[0xb1]);
          fVar35 = (float)((uint)(0.0 < fVar35) * (int)fVar35 & 0xff);
        }
        else {
          if ((int)((uint)(fVar35 < 80.0) << 0x1f) < 0) goto LAB_0c41cdd8;
LAB_0c41cf8a:
          fVar35 = 0.0;
        }
        fVar35 = (float)((uint)(0.0 < fVar35) * (int)fVar35);
        uVar19 = (uint)fVar35 & 0xff;
        bVar5 = in_stack_00000f3c[0xb5];
        if (0x24 < uVar19) {
          fVar35 = (float)uVar19;
        }
        if (0x24 < uVar19) {
          *(float *)(in_stack_00000f3c + 0x1d0) = fVar35;
        }
        if (bVar5 != 2) {
          uVar19 = LZCOUNT(uVar11);
        }
        bVar14 = in_stack_00000f3c[8];
        if (bVar5 != 2) {
          uVar19 = uVar19 >> 5;
        }
        else {
          uVar19 = 0;
        }
        if (bVar14 < 0xb) {
          if (uVar19 == 0) {
            if (bVar5 != 2) goto LAB_0c41d5ce;
            goto LAB_0c41d5da;
          }
          bVar29 = false;
          *in_stack_00000f3c = 0;
          if ((bVar5 == 2) && (uVar11 != 0)) {
            fVar35 = 0.0 - fVar38;
            if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
              bVar29 = fVar35 != -6.0 && fVar35 < -6.0 == NAN(fVar35);
            }
            else if ((int)((uint)(fVar35 < 6.0) << 0x1f) < 0) {
              bVar29 = true;
            }
            if (bVar29) {
              *in_stack_00000f3c = (0.0 < fVar38) * (char)(int)fVar38;
            }
          }
          bVar2 = *in_stack_00000f3c;
          if (((byte)(bVar2 - 0x25) < 0xa4) &&
             ((bVar2 >= 0x65 || (0x31 < bVar2 || uVar11 != 0)) && (bVar2 < 0x65 || bVar5 != 2))) {
            in_stack_00000f3c[0xae] = 1;
            uVar8 = 0x2c76a537;
            goto LAB_0c41ce9e;
          }
          fVar35 = 0.85;
          bVar29 = uVar11 == 0;
          if (bVar29) {
            iVar9 = 0x3c;
          }
          else {
            iVar9 = 0x32;
          }
          if (((in_stack_00000f3c[0xb1] == 0) || (bVar5 != 1)) || (0x59 < bVar2)) {
            fVar35 = (float)((uint)(bVar14 == 1) * 0x3f666666 +
                            (uint)(bVar14 != 1) *
                            ((uint)bVar29 * 0x3f59999a + (uint)!bVar29 * 0x3f5eb852));
LAB_0c41cfe8:
            if (bVar2 < 0x6e) goto LAB_0c41cfec;
          }
          else {
            if (bVar14 != 1) {
              iVar9 = 0x34;
              goto LAB_0c41cfe8;
            }
            iVar9 = 0x34;
            fVar35 = 0.9;
LAB_0c41cfec:
            if (fVar32 != fVar35 && fVar32 < fVar35 == (NAN(fVar32) || NAN(fVar35))) {
              if (bVar5 == 2) goto LAB_0c41d5da;
              if (((_bStack0000002c != 0) &&
                  (fVar38 < (float)(longlong)iVar9 == (NAN(fVar38) || NAN((float)(longlong)iVar9))))
                 && ((int)((uint)(fVar38 < 100.0) << 0x1f) < 0)) {
                bStack0000002c = (0.0 < fVar38) * (char)(int)fVar38;
                *in_stack_00000f3c = bStack0000002c;
                in_stack_00000f3c[0xae] = 1;
                func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
              }
            }
          }
          if ((in_stack_00000f3c[0xb5] != 1) || (in_stack_00000f3c[8] < 5)) goto LAB_0c41d5da;
          fVar35 = *(float *)(in_stack_00000f3c + 0x1cc);
          if (in_stack_00000f3c[0xae] == 0) {
            *in_stack_00000f3c = (0.0 < fVar38) * (char)(int)fVar38;
            if ((fVar38 != fVar35 && fVar38 < fVar35 == (NAN(fVar38) || NAN(fVar35))) &&
               (fVar38 != 80.0 && fVar38 < 80.0 == NAN(fVar38))) {
              *in_stack_00000f3c = (0.0 < fVar35) * (char)(int)fVar35;
            }
            if ((0x8c < *in_stack_00000f3c) && ((int)((uint)(fVar32 < 0.8) << 0x1f) < 0)) {
              fVar35 = (float)FixedToFP((uint)*in_stack_00000f3c,0x20,0x20,1,0,0);
              *in_stack_00000f3c = (0.0 < fVar35) * (char)(int)fVar35 + 5;
            }
            in_stack_00000f3c[0xae] = 1;
            uVar8 = 0x2c76a56e;
            goto LAB_0c41ce9e;
          }
LAB_0c41d062:
          func_0x0c486028(*(undefined4 *)(in_stack_00000f3c + 0x1c8));
          func_0x0c486028(*(undefined4 *)(in_stack_00000f3c + 0x1cc));
          func_0x0c486028(fVar33);
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
          bVar5 = *in_stack_00000f3c;
          if (bVar5 < 0x29) {
            if (in_stack_00000f3c[0xb5] == 2) {
              if (in_stack_00000f3c[0xb6] == 0) {
                uVar8 = 0x2c76a5d8;
                goto LAB_0c41d3c4;
              }
              func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
              if (fVar32 != 0.9 && fVar32 < 0.9 == NAN(fVar32)) goto LAB_0c41d0a2;
            }
            else {
              uVar8 = 0x2c76a5b5;
LAB_0c41d3c4:
              func_0x0c18b3e0(2,0x2c76499a,uVar8,0x49);
            }
            bVar5 = (byte)((bVar5 & 0x7f) << 1);
          }
LAB_0c41d0a2:
          *in_stack_00000f3c = bVar5;
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
          uVar8 = extraout_r1;
        }
        else {
          if (bVar5 == 2) {
            if (bVar14 == 0xb) goto LAB_0c41d5da;
          }
          else {
LAB_0c41d5ce:
            if ((bVar5 == 1) && (bVar14 < 5)) goto LAB_0c41d5da;
          }
          *in_stack_00000f3c = (0.0 < fVar38) * (char)(int)fVar38;
          fVar35 = (float)func_0x0c43ec50(fVar38,in_stack_00000f3c,in_stack_00000f3c[0xb1]);
          if (bVar5 == 2) {
            if (uVar11 == 0) {
              if (fVar32 == 0.7 || fVar32 < 0.7 != NAN(fVar32)) {
                bVar5 = (0.0 < *(float *)(in_stack_00000f3c + 0x1cc)) *
                        (char)(int)*(float *)(in_stack_00000f3c + 0x1cc);
                goto LAB_0c41d210;
              }
            }
            else {
              fVar31 = fVar38;
              if (fVar32 < 0.7) {
                fVar31 = *(float *)(in_stack_00000f3c + 0x1c8);
                if (fVar31 == 0.8 || fVar31 < 0.8 != NAN(fVar31)) {
                  fVar31 = 0.0;
                }
                else {
                  fVar31 = *(float *)(in_stack_00000f3c + 0x1cc);
                }
              }
              fVar39 = *(float *)(in_stack_00000f3c + 0x1d0);
              if (fVar31 < 100.0) {
                if ((fVar31 != 37.0 && fVar31 < 37.0 == NAN(fVar31)) &&
                   (((-1 < (int)((uint)(fVar35 < 37.0) << 0x1f) ||
                     (-1 < (int)((uint)(fVar39 < 37.0) << 0x1f))) && (fVar31 == 100.0))))
                goto LAB_0c41d266;
                goto LAB_0c41d20c;
              }
              if (fVar31 < 100.0 == NAN(fVar31)) {
LAB_0c41d266:
                if ((fVar35 == 37.0 || fVar35 < 37.0 != NAN(fVar35)) &&
                   (fVar39 == 37.0 || fVar39 < 37.0 != NAN(fVar39))) goto LAB_0c41d356;
                if ((fVar39 == 200.0 || fVar39 < 200.0 != NAN(fVar39)) ||
                   (-1 < (int)((uint)(fVar39 < fVar31) << 0x1f))) {
                  if ((fVar35 == 200.0 || fVar35 < 200.0 != NAN(fVar35)) ||
                     (-1 < (int)((uint)(fVar35 < fVar31) << 0x1f))) goto LAB_0c41d356;
                  func_0x0c486028(fVar35);
                  uVar11 = 0x49;
                  func_0x0c18b3e0(2,0x2c76499a,0x2c76a589);
                  fVar39 = fVar31 - fVar35;
                  if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                    uVar11 = (uint)(fVar39 != -11.0 && fVar39 < -11.0 == NAN(fVar39));
                  }
                  else {
                    iVar9 = (uint)(fVar39 < 11.0) << 0x1f;
                    if (iVar9 < 0) {
                      uVar11 = 1;
                    }
                    if (-1 < iVar9) {
                      uVar11 = 0;
                    }
                  }
                  fVar31 = (float)((uint)(uVar11 == 0) * (int)fVar35 +
                                  (uint)(uVar11 != 0) * (int)fVar31);
                }
                else {
                  func_0x0c486028(fVar39);
                  uVar11 = 0x49;
                  func_0x0c18b3e0(2,0x2c76499a,0x2c76a57c);
                  fVar35 = fVar31 - fVar39;
                  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                    uVar11 = (uint)(fVar35 != -11.0 && fVar35 < -11.0 == NAN(fVar35));
                  }
                  else {
                    iVar9 = (uint)(fVar35 < 11.0) << 0x1f;
                    if (iVar9 < 0) {
                      uVar11 = 1;
                    }
                    if (-1 < iVar9) {
                      uVar11 = 0;
                    }
                  }
                  fVar31 = (float)((uint)(uVar11 == 0) * (int)fVar39 +
                                  (uint)(uVar11 != 0) * (int)fVar31);
                }
              }
              else {
LAB_0c41d356:
                if (-1 < (int)((uint)(fVar31 < 100.0) << 0x1f)) {
                  fVar31 = 0.0;
                }
              }
LAB_0c41d20c:
              bVar5 = (0.0 < fVar31) * (char)(int)fVar31;
LAB_0c41d210:
              *in_stack_00000f3c = bVar5;
            }
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a596,0x49);
            if (((fVar33 == 6.0 || fVar33 < 6.0 != NAN(fVar33)) || (*in_stack_00000f3c < 0x56)) &&
               (fVar33 == 10.0 || fVar33 < 10.0 != NAN(fVar33))) goto LAB_0c41d38c;
            *in_stack_00000f3c = 0;
LAB_0c41d240:
            if ((0xb < in_stack_00000f3c[8]) && (in_stack_00000f3c[0xb5] != 2)) {
              *in_stack_00000f3c = 0x50;
              goto LAB_0c41d398;
            }
          }
          else {
LAB_0c41d38c:
            if (0xa3 < (byte)(*in_stack_00000f3c - 0x25)) goto LAB_0c41d240;
LAB_0c41d398:
            in_stack_00000f3c[0xae] = 1;
          }
          uVar8 = 0x2c76a5a7;
LAB_0c41ce9e:
          func_0x0c18b3e0(2,0x2c76499a,uVar8,0x49);
LAB_0c41d5da:
          if (in_stack_00000f3c[0xae] != 0) goto LAB_0c41d062;
          if (in_stack_00000f3c[8] != 0xc) goto LAB_0c41d618;
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
          uVar8 = extraout_r1_00;
          if (fVar38 != 120.0 && fVar38 < 120.0 == NAN(fVar38)) {
            FUN_0c410580();
            goto LAB_0c41d618;
          }
        }
        FUN_0c4104f4(*(undefined4 *)(in_stack_00000f3c + 0x1b8),uVar8,uVar16,uVar17);
      }
    }
LAB_0c41d618:
    if (in_stack_00000f3c[0xae] == 0) {
      *(undefined1 *)(in_stack_00000020 + 1) = 0;
      bVar5 = 0;
    }
    else {
      bVar5 = *in_stack_00000f3c;
      if (in_stack_00000285 == 2) {
        in_stack_00000f58 = *in_stack_00000f3c;
      }
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
      func_0x0c3f4368((float)bVar5,in_stack_00000294);
      *(undefined1 *)(in_stack_00000020 + 1) = 1;
      in_stack_00000291 = bVar5;
    }
    *(byte *)(in_stack_00000020 + 2) = bVar5;
  }
  if (in_stack_0000028c + 1U < 0x10) {
    return;
  }
  if (in_stack_0000028c + -0xf < 1) {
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
  if ((in_stack_0000028c + -0xf) % 0x19 != 0) {
    return;
  }
  if (in_stack_00000285 == 2) {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar33 = 0.0;
    unaff_d9 = unaff_d9 & 0xffffffff;
    pfVar20 = (float *)0x200dc218;
    pfVar10 = (float *)0x200dc6c8;
    pfVar25 = (float *)0x200dcb78;
    pfVar26 = (float *)0x200dd028;
    fVar38 = fVar33;
    fVar32 = fVar33;
    do {
      fVar35 = (float)func_0x0c48c2d4(pfVar20[1] - *pfVar20);
      fVar38 = fVar38 + fVar35;
      fVar35 = (float)func_0x0c48c2d4(pfVar10[1] - *pfVar10);
      fVar35 = (float)(unaff_d9 >> 0x20) + fVar35;
      unaff_d9 = CONCAT44(fVar35,(int)unaff_d9);
      fVar31 = (float)func_0x0c48c2d4(pfVar25[1] - *pfVar25);
      fVar32 = fVar32 + fVar31;
      fVar31 = (float)func_0x0c48c2d4(pfVar26[1] - *pfVar26);
      pfVar20 = pfVar20 + 1;
      fVar33 = fVar33 + fVar31;
      pfVar10 = pfVar10 + 1;
      pfVar25 = pfVar25 + 1;
      pfVar26 = pfVar26 + 1;
    } while (pfVar20 != (float *)0x200dc278);
    uVar11 = (uint)(fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37)));
    if (fVar35 != fVar37 && fVar35 < fVar37 == (NAN(fVar35) || NAN(fVar37))) {
      uVar11 = uVar11 + 1;
    }
    if (fVar32 != fVar37 && fVar32 < fVar37 == (NAN(fVar32) || NAN(fVar37))) {
      uVar11 = uVar11 + 1;
    }
    if (fVar33 != fVar37 && fVar33 < fVar37 == (NAN(fVar33) || NAN(fVar37))) {
      uVar11 = uVar11 + 1;
    }
    func_0x0c486028(fVar33);
    func_0x0c486028(fVar32);
    func_0x0c486028(fVar35);
    func_0x0c486028(fVar38);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar16 = (uint)in_stack_00000284;
    if ((uVar11 != 0) && ((int)uVar11 <= (int)(char)in_stack_00000284)) {
      uVar16 = uVar11;
    }
    cRam200d7dbc = (char)uVar16;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar3 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar11 = 0;
    uVar16 = uVar11;
    uVar17 = uVar11;
    uVar19 = uVar11;
  }
  else {
    iVar9 = 299;
    pfVar20 = (float *)0x200dbdd0;
    fVar37 = fRam200dcbdc;
    fVar38 = fRam200dc72c;
    fVar32 = fRam200dc27c;
    fVar33 = fRam200dbdcc;
    do {
      fVar33 = *pfVar20 * 0.08 + fVar33 * 0.92;
      fVar32 = pfVar20[300] * 0.08 + fVar32 * 0.92;
      fVar38 = pfVar20[600] * 0.08 + fVar38 * 0.92;
      fVar37 = pfVar20[900] * 0.08 + fVar37 * 0.92;
      iVar9 = iVar9 + -1;
      pfVar20 = pfVar20 + 1;
    } while (iVar9 != 0);
    iVar9 = 300;
    uVar11 = 0;
    uVar16 = 0;
    uVar17 = 0;
    uVar19 = 0;
    pfVar20 = (float *)0x200dbdcc;
    do {
      fVar31 = *pfVar20;
      fVar35 = fVar31 - fVar33;
      if ((fVar35 != 4e+06 && fVar35 < 4e+06 == NAN(fVar35)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar19 = uVar19 + 1 & 0xff;
      }
      fVar31 = pfVar20[300];
      fVar35 = fVar31 - fVar32;
      if ((fVar35 != 4e+06 && fVar35 < 4e+06 == NAN(fVar35)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar17 = uVar17 + 1 & 0xff;
      }
      fVar31 = pfVar20[600];
      fVar35 = fVar31 - fVar38;
      if ((fVar35 != 4e+06 && fVar35 < 4e+06 == NAN(fVar35)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar16 = uVar16 + 1 & 0xff;
      }
      fVar31 = pfVar20[900];
      fVar35 = fVar31 - fVar37;
      if ((fVar35 != 4e+06 && fVar35 < 4e+06 == NAN(fVar35)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar11 = uVar11 + 1 & 0xff;
      }
      iVar9 = iVar9 + -1;
      pfVar20 = pfVar20 + 1;
    } while (iVar9 != 0);
    if (10 < uVar19 + uVar17 + uVar16 + uVar11) {
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar5 = uVar19 < 6;
  if (uVar17 < 6) {
    bVar5 = bVar5 + 1;
  }
  bVar14 = bVar5 + 1;
  if (5 < uVar16) {
    bVar14 = bVar5;
  }
  _uStack00000024 = 300;
  pfStack00000034 = (float *)0x200dd09c;
  pfVar26 = (float *)0x200dbdcc;
  pfVar25 = (float *)0x200dc27c;
  pfVar20 = (float *)0x200dc72c;
  pfVar10 = (float *)0x200dcbdc;
  do {
    if (cVar3 < '\x04') {
LAB_0c41bb06:
      fVar37 = (*pfVar26 + *pfVar25 + *pfVar20 + *pfVar10) * 0.25;
    }
    else {
      if (uVar19 < 6) {
        iVar9 = (int)(*pfVar26 + 0.0);
      }
      else {
        iVar9 = 0;
      }
      if (uVar17 < 6) {
        iVar9 = (int)((float)(longlong)iVar9 + *pfVar25);
      }
      if (5 < uVar16) {
        if (uVar11 < 6) goto LAB_0c41d472;
        bVar2 = bVar5;
        if (bVar5 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar9 = (int)((float)(longlong)iVar9 + *pfVar20);
      bVar2 = bVar5 + 1;
      if (uVar11 < 6) {
LAB_0c41d472:
        iVar9 = (int)((float)(longlong)iVar9 + *pfVar10);
        bVar2 = bVar14 + 1;
      }
LAB_0c41d45a:
      fVar37 = (float)(longlong)iVar9 / (float)bVar2;
    }
    pfVar26 = pfVar26 + 1;
    *pfStack00000034 = fVar37;
    pfStack00000034 = pfStack00000034 + 1;
    pfVar25 = pfVar25 + 1;
    _uStack00000024 = _uStack00000024 + -1;
    pfVar20 = pfVar20 + 1;
    pfVar10 = pfVar10 + 1;
  } while (_uStack00000024 != 0);
  if ((uVar19 < 6) && ('\0' < cVar3)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar9 = 1;
    iVar18 = 0x200de814;
  }
  else {
    iVar18 = 0x200de364;
    iVar9 = 0;
  }
  if ((uVar17 < 6) && ('\x01' < cVar3)) {
    func_0x0c18788a(iVar18,0x200dc27c,0x4b0);
    iVar9 = iVar9 + 1;
    iVar18 = iVar18 + 0x4b0;
  }
  if ((uVar16 < 6) && ('\x02' < cVar3)) {
    func_0x0c18788a(iVar18,0x200dc72c,0x4b0);
    iVar9 = iVar9 + 1;
    iVar18 = iVar18 + 0x4b0;
  }
  if ((uVar11 < 6) && ('\x03' < cVar3)) {
    func_0x0c18788a(iVar18,0x200dcbdc,0x4b0);
    iVar9 = iVar9 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar9,0x200d757c,in_stack_00000285);
  }
  fVar37 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar37 != 0.5 && fVar37 < 0.5 == NAN(fVar37)) {
    func_0x0c486028(fVar37);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar38 = fRam200d7580;
  fVar37 = fRam200d757c + 0.5 + fVar37;
  uVar11 = (uint)(0.0 < fVar37) * (int)fVar37;
  uStack00000024 = (undefined1)uVar11;
  uVar11 = uVar11 & 0xff;
  uRam200dbdc4 = uStack00000024;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000003c == 0) {
    return;
  }
  fVar37 = (float)in_stack_00000f58 - (float)uVar11;
  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
    fVar37 = -fVar37;
  }
  if (((((char)unaff_r6[0xf] != '\0') && (in_stack_00000f58 != 0)) &&
      (fVar32 = *(float *)(in_stack_00000f3c + 0x20c),
      fVar32 != 0.85 && fVar32 < 0.85 == NAN(fVar32))) &&
     (fVar37 != 10.0 && fVar37 < 10.0 == NAN(fVar37))) {
    fVar32 = (float)(longlong)(int)uVar11 / (float)in_stack_00000f58 + 0.05;
    fVar37 = (float)func_0x0c3f0dec(&stack0x000005c0,200);
    if ((fVar32 != 1.0 && fVar32 < 1.0 == NAN(fVar32)) &&
       (((int)((uint)(fVar37 < 1.0) << 0x1f) < 0 || (in_stack_00000f58 < 0x33)))) {
      func_0x0c486028(fVar37);
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar32 = (float)(longlong)(int)uVar11 / fVar32;
      uVar11 = (uint)(0.0 < fVar32) * (int)fVar32 & 0xff;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if ((((char)unaff_r6[0xf] != '\0') && (in_stack_00000f58 - 1 < 0x32)) && (99 < uVar11)) {
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar11 = (uint)in_stack_00000f58;
  }
  uVar16 = uVar11;
  if (in_stack_00000293 < 7) {
    fVar37 = (float)in_stack_00000293 * 0.1 + 0.2;
    fVar37 = (float)(longlong)(int)(uint)in_stack_00000291 * (1.0 - fVar37) +
             (float)(longlong)(int)uVar11 * fVar37;
    uVar16 = (uint)(0.0 < fVar37) * (int)fVar37 & 0xff;
    if (in_stack_00000285 == 1) {
      iVar9 = uVar16 - in_stack_00000291;
      if (iVar9 < 5) {
        if (iVar9 + 4 < 0 == SCARRY4(iVar9,4)) goto LAB_0c41bdb2;
        cVar3 = -5;
      }
      else {
        cVar3 = '\x05';
      }
      uVar16 = (uint)(byte)(in_stack_00000291 + cVar3);
    }
  }
LAB_0c41bdb2:
  fVar37 = (float)uVar11;
  bVar14 = in_stack_00000f6c + 1;
  bVar5 = bVar14;
  if (99 < bVar14) {
    bVar5 = 100;
  }
  if (bVar14 < 0x3c) {
    func_0x0c44a19c(in_stack_00000f24,&stack0x000002a0);
    uVar8 = func_0x0c43f2dc(in_stack_00000f44,in_stack_00000f24,199);
    func_0x0c18788a(in_stack_00000f28,uVar8,0x200);
    func_0x0c44a19c(in_stack_00000f24,&stack0x000005c0);
    uVar8 = func_0x0c43f2dc(in_stack_00000f44,in_stack_00000f24,199);
    func_0x0c18788a(in_stack_00000f2c,uVar8,0x200);
    puVar21 = (undefined4 *)(in_stack_00000f38 + 0x44);
    func_0x0c18788a(&stack0x000000f8,puVar21,800);
    iVar9 = func_0x0c44a1e0(&stack0x000000f8,&stack0x000005c0);
    if (iVar9 != 0) {
      puVar21 = &stack0x000000f8;
    }
    uVar8 = func_0x0c43f2dc(in_stack_00000f44,puVar21,200,in_stack_00000f24);
    FUN_0c414a18(in_stack_00000f3c + 0xb8,uVar8,in_stack_00000f28,in_stack_00000f2c);
    func_0x0c44a338(*(undefined4 *)(in_stack_00000f3c + 0x1c0),
                    *(undefined4 *)(in_stack_00000f3c + 0x1c4),&stack0x000002a0,&stack0x000005c0);
    iVar9 = *(int *)(in_stack_00000f3c + 0x1b8);
    if (iVar9 == 0) {
      fVar33 = 0.0;
    }
    else {
      fVar33 = (float)FUN_0c40b658(in_stack_00000f3c + 0xb8,iVar9,iVar9 + 0x40,
                                   *(undefined4 *)(iVar9 + 0x80));
    }
    iVar9 = *(int *)(in_stack_00000f3c + 0x1b8);
    if (iVar9 == 0) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = (float)FUN_0c40b8a8(iVar9 + 0x40,*(undefined4 *)(iVar9 + 0x80),
                                   *(undefined4 *)(iVar9 + 0x84));
    }
    func_0x0c3f4368((float)in_stack_00000291,in_stack_00000294);
    fVar35 = (float)((uint)(0.0 < fVar33 + 0.5) * (int)(fVar33 + 0.5) & 0xff);
    in_stack_000000fc = fVar37 / 10.0;
    in_stack_00000100 = (fVar37 - fVar35) / 10.0;
    in_stack_00000104 = fVar38 - fVar32;
    in_stack_00000108 = fVar35 / 10.0;
    in_stack_00000114 = (float)bVar5 / 10.0;
    fVar35 = fVar37;
    if (in_stack_00000f68 != 0.0) {
      fVar35 = in_stack_00000f68 * 0.9 + fVar37 * 0.1;
    }
    uVar17 = (uint)in_stack_00000291;
    in_stack_000000f8 = fVar38;
    in_stack_0000010c = fVar32;
    in_stack_00000110 = fVar35 / 10.0;
    if (uVar17 != 0) {
      fVar35 = (float)uVar17;
      if ((fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33))) &&
         ((int)((uint)(ABS(in_stack_00000f78 - fVar33) /
                       (ABS(in_stack_00000f78 - fVar37) + ABS(in_stack_00000f78 - fVar33)) < 0.6) <<
               0x1f) < 0)) {
        fVar35 = (fVar35 + fVar33) * 0.5;
      }
      if (bVar5 < 0xf) {
        fVar35 = fVar33;
      }
      in_stack_00000108 = fVar35 / 10.0;
    }
    iVar9 = 8;
    pfVar20 = &stack0x000000f8;
    puVar6 = (undefined2 *)&stack0x000000b8;
    do {
      fVar33 = *pfVar20;
      pfVar20 = pfVar20 + 1;
      uVar12 = 0x8000;
      if (-1 < (int)((uint)(fVar33 < -32.0) << 0x1f)) {
        if (fVar33 < 31.99 == NAN(fVar33)) {
          uVar12 = 0x7fff;
        }
        else {
          uVar8 = FPToFixed(fVar33,0x20,0x20,10,0,3);
          uVar12 = (short)uVar8;
        }
      }
      iVar9 = iVar9 + -1;
      *puVar6 = uVar12;
      puVar6 = puVar6 + 1;
    } while (iVar9 != 0);
    iStack00000028 = 0x20;
    iVar9 = 0;
    piVar7 = (int *)0x2c76b650;
    piVar22 = _FUN_0c41c2a0;
    piVar23 = piRam0c41c2b8;
    piVar24 = _FUN_0c41c2b4;
    piVar28 = (int *)0x2c76abe4;
    do {
      iVar18 = 0;
      do {
        iVar13 = *piVar24;
        if (*(short *)(&stack0x000000b8 + (uint)*(byte *)(*piVar22 + iVar18) * 2) <=
            *(short *)(*piVar7 + iVar18 * 2)) {
          iVar13 = *piVar28;
        }
        pcVar1 = (char *)(iVar13 + iVar18);
        iVar18 = (int)*pcVar1;
      } while (-1 < iVar18);
      iVar9 = (int)(short)(*(short *)(*piVar23 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar9);
      iStack00000028 = iStack00000028 + -1;
      piVar7 = piVar7 + 1;
      piVar22 = piVar22 + 1;
      piVar23 = piVar23 + 1;
      piVar24 = piVar24 + 1;
      piVar28 = piVar28 + 1;
    } while (iStack00000028 != 0);
    fVar33 = (float)FixedToFP(iVar9 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar11 < fVar33 ==
          (NAN((float)(longlong)(int)uVar11) || NAN(fVar33))) && (uVar11 < 0xaa)) && (5 < bVar5)) {
      if (in_stack_00000f78 == 0.0 || in_stack_00000f78 < 0.0 != NAN(in_stack_00000f78)) {
        uVar16 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xff;
      }
      else {
        fVar35 = (float)uVar17 - fVar33;
        iVar9 = (uint)(fVar35 < 10.0) << 0x1f;
        if (-1 < iVar9) {
          in_stack_00000f78 = in_stack_00000f78 - fVar35 / 5.0;
        }
        if (iVar9 < 0) {
          in_stack_00000f78 = (float)((uint)(0.0 < fVar33) * (int)fVar33);
        }
        if (-1 < iVar9) {
          in_stack_00000f78 = (float)((uint)(0.0 < in_stack_00000f78) * (int)in_stack_00000f78);
        }
        uVar16 = (uint)in_stack_00000f78 & 0xff;
        if ((((int)((uint)(fVar37 - in_stack_00000f7c < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar35 < 0.0) << 0x1f) < 0)) && (uVar17 != 0)) {
          uVar16 = uVar17;
        }
      }
    }
  }
  else {
    fVar33 = -1.0;
    fVar32 = fVar38;
  }
  if (in_stack_00000f40 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    fVar37 = (float)uVar16;
    iVar9 = *(int *)(*in_stack_00000f40 + 4);
    if (iVar9 == 0) {
      *(float *)(in_stack_00000f40[1] + 8) = fVar37;
      fVar35 = fVar37;
    }
    else {
      if (iVar9 < 6) {
        fVar35 = *(float *)(in_stack_00000f40[1] + 8);
      }
      else {
        fVar35 = 0.0;
        iVar18 = iVar9 + -5;
        while (iVar9 != iVar18 + 1) {
          fVar31 = (float)func_0x0c3f44bc(*in_stack_00000f40,iVar18);
          fVar35 = fVar35 + fVar31;
          iVar18 = iVar18 + 1;
        }
        fVar35 = fVar35 * 0.125 + *(float *)(in_stack_00000f40[1] + 8) * 0.5;
      }
      pfVar20 = (float *)in_stack_00000f40[1];
      fVar39 = pfVar20[3] + *pfVar20;
      fVar31 = fVar39 / (fVar39 + pfVar20[1]);
      fVar35 = fVar35 + fVar31 * (fVar37 - fVar35);
      pfVar20[2] = fVar35;
      *(float *)(in_stack_00000f40[1] + 0xc) = (1.0 - fVar31) * fVar39;
    }
    uVar8 = func_0x0c486028(fVar35);
    uVar36 = func_0x0c48d444(uVar8);
    uVar4 = func_0x0c486688((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
    func_0x0c3f4368(fVar37,*in_stack_00000f40);
  }
  *(undefined1 *)(in_stack_00000020 + 1) = 1;
  *(undefined1 *)(in_stack_00000020 + 2) = uVar4;
  func_0x0c486028(fVar32);
  func_0x0c486028(fVar33);
  func_0x0c486028(fVar38);
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


