// show_treadmill_prompt_cb @ 0xc167a4a  (thumb)

/* WARNING: Instruction at (ram,0x0c1e88fc) overlaps instruction at (ram,0x0c1e88fa)
    */
/* WARNING: Removing unreachable block (ram,0x0c1e8970) */

undefined8 show_treadmill_prompt_cb(void)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  undefined *puVar16;
  byte *unaff_r4;
  byte *unaff_r5;
  byte *pbVar17;
  byte *pbVar18;
  int unaff_r7;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  byte *pbVar22;
  byte *pbVar23;
  char in_ZR;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  undefined4 extraout_s10_00;
  undefined4 extraout_s11;
  undefined4 extraout_s11_00;
  undefined4 extraout_s12;
  undefined4 extraout_s12_00;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined4 extraout_s13_01;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  undefined4 extraout_s14_01;
  undefined4 extraout_s15;
  undefined4 extraout_s15_00;
  undefined4 extraout_s15_01;
  undefined8 uVar27;
  
  if (in_ZR == '\0') {
    FUN_0c14da34();
  }
  else {
    iVar8 = sports_alipay_screen_session_active();
    if (iVar8 == 0) {
      iVar21 = *(int *)(unaff_r4 + 0x100);
      iVar19 = *(int *)(unaff_r4 + 0x104);
      *(int *)(unaff_r7 + 0x44) = iVar19;
      iVar8 = FUN_0c14da68();
      *(int *)(unaff_r7 + 0x4c) = iVar8;
      if (iVar8 != 0) {
        for (iVar15 = 0; iVar15 < iVar19; iVar15 = iVar15 + 1) {
          *(undefined2 *)(iVar8 + iVar15 * 2) = 0xffff;
        }
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
LAB_0c1685e8:
        do {
          iVar8 = sports_control_stop_device();
          if (iVar8 != 0) goto LAB_0c16863e;
          bVar25 = false;
          *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x50);
          pbVar9 = *(byte **)(unaff_r7 + 0x48);
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x4c);
          *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x44);
LAB_0c168758:
          if (*(int *)(unaff_r7 + 0x1c) < 1) {
            if (bVar25) {
              *(byte **)(unaff_r7 + 0x48) = pbVar9;
            }
            FUN_0c14ad84();
            FUN_0c14ad84();
            iVar8 = *(int *)(unaff_r4 + 0x138);
            *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x48);
            bVar25 = (unaff_r4[0x6e] & 2) == 0;
            if (bVar25) {
              iVar19 = 0x60;
            }
            else {
              iVar19 = 0x48;
            }
            iVar8 = iVar19 + iVar8 * 8;
            if ((bVar25) || (iVar21 = iVar8, *(int *)(unaff_r4 + 0x44) != 0)) {
              iVar21 = iVar8 + (*(int *)(unaff_r4 + 0x88) + *(int *)(unaff_r4 + 0x7c)) * 0x10;
            }
            iVar15 = *(int *)(unaff_r4 + 0x140);
            puVar7 = (undefined4 *)FUN_0c14e194();
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = 1;
              iVar15 = (int)puVar7 + iVar21 + iVar15 * 8;
              puVar7[7] = iVar15;
              puVar7[8] = *(undefined4 *)(unaff_r4 + 0x104);
              func_0x0c4349f0(iVar15,*(undefined4 *)(unaff_r4 + 0x100),
                              *(undefined4 *)(unaff_r4 + 0x104));
              FUN_0c14ad84();
              unaff_r4[0x100] = 0;
              unaff_r4[0x101] = 0;
              unaff_r4[0x102] = 0;
              unaff_r4[0x103] = 0;
              puVar7[9] = *(undefined4 *)(unaff_r4 + 0x70);
              if (0 < *(int *)(unaff_r4 + 0x88) + *(int *)(unaff_r4 + 0x7c)) {
                if (((int)((uint)unaff_r4[0x6e] << 0x1e) < 0) && (*(int *)(unaff_r4 + 0x44) == 0)) {
                  for (iVar8 = 0; iVar8 < *(int *)(unaff_r4 + 0x7c); iVar8 = iVar8 + 1) {
                    FUN_0c14ae90();
                  }
                  for (iVar8 = 0; iVar15 = 0, iVar8 < *(int *)(unaff_r4 + 0x88); iVar8 = iVar8 + 1)
                  {
                    FUN_0c14ae90();
                  }
                  for (; iVar15 < *(int *)(unaff_r4 + 0x140); iVar15 = iVar15 + 1) {
                    FUN_0c14ae90();
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x148) + iVar15 * 8 + 4) = 0;
                  }
                }
                else {
                  puVar7[10] = (int)puVar7 + iVar8;
                  func_0x0c4349f0((int)puVar7 + iVar8,*(undefined4 *)(unaff_r4 + 0x80),
                                  *(int *)(unaff_r4 + 0x88) << 4);
                  func_0x0c4349f0(puVar7[10] + *(int *)(unaff_r4 + 0x88) * 0x10,
                                  *(undefined4 *)(unaff_r4 + 0x74),*(int *)(unaff_r4 + 0x7c) << 4);
                }
                *(short *)((int)puVar7 + 0x32) = (short)*(undefined4 *)(unaff_r4 + 0x7c);
                *(short *)(puVar7 + 0xc) = (short)*(undefined4 *)(unaff_r4 + 0x88);
                *(short *)(puVar7 + 0xd) = (short)*(undefined4 *)(unaff_r4 + 0x8c);
                FUN_0c14ad84();
                FUN_0c14ad84();
              }
              iVar8 = *(int *)(unaff_r4 + 0x138);
              puVar7[0x10] = iVar8;
              if (iVar8 != 0) {
                puVar7[0xf] = (int)puVar7 + iVar19;
                func_0x0c4349f0((int)puVar7 + iVar19,*(undefined4 *)(unaff_r4 + 0x134),iVar8 << 3);
              }
              FUN_0c14ad84();
              unaff_r4[0x134] = 0;
              unaff_r4[0x135] = 0;
              unaff_r4[0x136] = 0;
              unaff_r4[0x137] = 0;
              *(short *)((int)puVar7 + 0x36) = (short)*(undefined4 *)(unaff_r7 + 0x1c);
              if ((int)((uint)unaff_r4[0x6e] << 0x1e) < 0) {
                FUN_0c14ae90();
                func_0x0c180db6(unaff_r4 + 0x174);
              }
              else {
                *(byte *)((int)puVar7 + 0x1a) = *(byte *)((int)puVar7 + 0x1a) | 4;
                puVar7[0x12] = *(undefined4 *)(unaff_r4 + 0x16c);
                puVar7[0x13] = *(undefined4 *)(unaff_r4 + 0x170);
                iVar8 = FUN_0c14e1ae();
                puVar7[0x16] = iVar8;
                if (iVar8 == 0) {
                  puVar7[0x16] = *(undefined4 *)(unaff_r4 + 0x174);
                }
                puVar7[0x15] = *(undefined4 *)(unaff_r4 + 0x178);
                puVar7[0x17] = *(undefined4 *)(unaff_r4 + 0x18c);
                puVar7[0x14] = *(undefined4 *)(unaff_r4 + 400);
              }
              if (*(byte **)(unaff_r4 + 0xcc) != unaff_r4 + 0xd0) {
                FUN_0c14ad84();
              }
              iVar8 = *(int *)(unaff_r4 + 0x140);
              puVar7[0x11] = iVar8;
              if (iVar8 != 0) {
                puVar7[0xb] = (int)puVar7 + iVar21;
                func_0x0c4349f0((int)puVar7 + iVar21,*(undefined4 *)(unaff_r4 + 0x148),iVar8 << 3);
              }
              FUN_0c14ad84();
              unaff_r4[0x148] = 0;
              unaff_r4[0x149] = 0;
              unaff_r4[0x14a] = 0;
              unaff_r4[0x14b] = 0;
              bVar2 = *(byte *)((int)puVar7 + 0x19);
              bVar4 = (byte)*(undefined4 *)(unaff_r4 + 0x34) & 1;
              *(byte *)((int)puVar7 + 0x19) = bVar2 & 0xfe | bVar4;
              *(byte *)((int)puVar7 + 0x19) =
                   bVar2 & 0xfc | bVar4 | (byte)((*(uint *)(unaff_r4 + 0x38) & 1) << 1);
              *(byte *)(puVar7 + 6) = unaff_r4[0x6e];
              bVar2 = *(byte *)((int)puVar7 + 0x19);
              bVar4 = (byte)((*(uint *)(unaff_r4 + 0x60) & 1) << 2);
              *(byte *)((int)puVar7 + 0x19) = bVar2 & 0xfb | bVar4;
              *(byte *)((int)puVar7 + 0x19) =
                   bVar2 & 0xcb | bVar4 | (byte)((unaff_r4[0x6c] & 3) << 4);
              if (*(int *)(unaff_r4 + 0xb4) < 0) {
                uVar13 = *(uint *)(unaff_r4 + 0xb8);
                if (uVar13 != 0) {
                  uVar13 = 1;
                }
              }
              else {
                uVar13 = 1;
              }
              bVar2 = *(byte *)((int)puVar7 + 0x19);
              bVar5 = (byte)((uVar13 & 1) << 3);
              *(byte *)((int)puVar7 + 0x19) = bVar2 & 0xf7 | bVar5;
              bVar4 = (byte)((*(uint *)(unaff_r4 + 0x50) & 1) << 6);
              *(byte *)((int)puVar7 + 0x19) = bVar2 & 0xb7 | bVar5 | bVar4;
              *(byte *)((int)puVar7 + 0x19) =
                   bVar2 & 0x37 | bVar5 | bVar4 | (byte)((*(uint *)(unaff_r4 + 0x54) & 1) << 7);
              bVar2 = *(byte *)((int)puVar7 + 0x1a);
              bVar5 = (byte)*(undefined4 *)(unaff_r4 + 0x58) & 1;
              *(byte *)((int)puVar7 + 0x1a) = bVar2 & 0xfe | bVar5;
              bVar4 = (byte)((*(uint *)(unaff_r4 + 0x5c) & 1) << 1);
              *(byte *)((int)puVar7 + 0x1a) = bVar2 & 0xfc | bVar5 | bVar4;
              *(byte *)((int)puVar7 + 0x1a) =
                   bVar2 & 0xf4 | bVar5 | bVar4 | (byte)((*(uint *)(unaff_r4 + 0x68) & 1) << 3);
              *(int *)unaff_r5 = *(int *)unaff_r5 + 1;
              puVar7[0xe] = unaff_r5;
              iVar19 = *(int *)(unaff_r5 + 0x18);
              *(undefined1 *)(puVar7 + 1) = 1;
              piVar1 = (int *)(iVar19 + 0x50);
              iVar8 = *piVar1;
              *(undefined4 **)(iVar8 + 4) = puVar7 + 2;
              puVar7[2] = iVar8;
              puVar7[3] = piVar1;
              *(undefined4 **)(iVar19 + 0x50) = puVar7 + 2;
              if (*(int *)(unaff_r4 + 4) != 0) {
                FUN_0c14ac2e(unaff_r4 + 0x18);
              }
              FUN_0c14ad84();
              uVar10 = 0xfffffffe;
              goto LAB_0c168b6e;
            }
            break;
          }
          *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -1;
          pbVar14 = *(byte **)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x1c) * 4);
          *(uint *)(unaff_r7 + 0x10) =
               (uint)*(ushort *)(*(int *)(unaff_r7 + 0x14) + (int)pbVar14 * 2);
          pbVar12 = (byte *)(uint)pbVar14[iVar21];
          if ((pbVar12 == (byte *)0x0) || ((byte *)0xf3 < pbVar12)) {
LAB_0c168638:
            FUN_0c14da0e();
            goto LAB_0c16863e;
          }
          pbVar18 = pbVar12;
          if ((byte *)0xb1 < pbVar12) {
            pbVar18 = pbVar12 + 0xf;
          }
          pbVar20 = pbVar14 + *(byte *)((int)pbVar18 * 4 + 0x2c662e55);
          if (*(int *)(unaff_r7 + 0xc) < (int)pbVar20) goto LAB_0c168638;
          pbVar17 = (byte *)(uint)*(byte *)((int)pbVar18 * 4 + 0x2c662e56);
          bVar2 = *(byte *)((int)pbVar18 * 4 + 0x2c662e58);
          if ((bVar2 & 0xfd) == 0xd) {
            pbVar11 = pbVar17;
            pbVar17 = (byte *)(uint)*(ushort *)(pbVar14 + iVar21 + 1);
LAB_0c168696:
            pbVar17 = pbVar17 + (int)pbVar11;
          }
          else if (bVar2 == 0xe) {
            pbVar11 = pbVar12 + -0xec;
            goto LAB_0c168696;
          }
          if (*(int *)(unaff_r7 + 0x10) < (int)pbVar17) goto LAB_0c168638;
          pbVar11 = *(byte **)(unaff_r7 + 0x10);
          pbVar18 = pbVar11 + ((uint)*(byte *)((int)pbVar18 * 4 + 0x2c662e57) - (int)pbVar17);
          if ((int)pbVar9 < (int)pbVar18) {
            pbVar11 = (byte *)0xfffe;
            if (0xfffe < (int)pbVar18) goto LAB_0c168638;
            bVar25 = true;
            pbVar9 = pbVar18;
          }
          if (pbVar12 < (byte *)0x78) {
            if ((byte *)0x68 < pbVar12) {
              pbVar23 = pbVar12 + -0x69;
              bVar26 = (byte *)0xd < pbVar23;
              bVar24 = pbVar23 == (byte *)0xe;
              pbVar17 = pbVar14;
              pbVar22 = pbVar12;
              switch(pbVar23) {
              case (byte *)0x0:
              case (byte *)0x1:
              case (byte *)0x3:
                goto code_r0x0c1e88e6;
              case (byte *)0x2:
                goto code_r0x0c1e88aa;
              case (byte *)0x4:
                goto code_r0x0c1e88e6;
              case (byte *)0x5:
                goto code_r0x0c1e8758;
              case (byte *)0x6:
              case (byte *)0x7:
              case (byte *)0x8:
                goto code_r0x0c1e86e8;
              case (byte *)0x9:
              case (byte *)0xb:
                goto code_r0x0c1e8944;
              case (byte *)0xa:
                goto code_r0x0c1e897a;
              case (byte *)0xc:
              case (byte *)0xd:
              case (byte *)0xe:
                goto code_r0x0c1e8960;
              }
              goto LAB_0c1686e8;
            }
            if ((0xd < ((uint)(pbVar12 + -0x23) & 0xff)) ||
               (-1 < (int)((0x3865U >> ((uint)(pbVar12 + -0x23) & 0xff)) << 0x1f)))
            goto LAB_0c1686e8;
            goto LAB_0c168758;
          }
          if (pbVar12 == (byte *)0xea) {
            if (bVar25) {
              *(byte **)(unaff_r7 + 0x48) = pbVar9;
            }
            *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
            goto LAB_0c1685e8;
          }
          if (pbVar12 < (byte *)0xeb) {
            if (((uint)(pbVar12 + 0x18) & 0xff) < 2) {
              if (bVar25) {
                *(byte **)(unaff_r7 + 0x48) = pbVar9;
              }
              *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
              iVar8 = sports_control_stop_device();
              if (iVar8 != 0) goto LAB_0c16863e;
              goto LAB_0c1685e8;
            }
          }
          else if (pbVar12 == (byte *)0xeb) {
            if (bVar25) {
              *(byte **)(unaff_r7 + 0x48) = pbVar9;
            }
            *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
            goto LAB_0c1685e8;
          }
LAB_0c1686e8:
          if (bVar25) {
            *(byte **)(unaff_r7 + 0x48) = pbVar9;
          }
          *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
        } while( true );
      }
    }
  }
LAB_0c167a54:
  on_signal();
  puVar7 = (undefined4 *)0x0;
  uVar10 = 6;
LAB_0c168b6e:
  return CONCAT44(uVar10,puVar7);
code_r0x0c1e88e6:
  cVar6 = func_0x0c1e6d2c(pbVar9,pbVar11,unaff_r4[-3]);
  **(char **)(unaff_r7 + 0x18) = cVar6 + *(char *)(*(int *)(unaff_r7 + 0x30) + -3);
  cVar6 = func_0x0c1e6d2c(extraout_s15_00,extraout_s13_00,extraout_s11_00);
  iVar8 = *(int *)(unaff_r7 + 0x18);
  *(char *)(iVar8 + 1) = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(int *)(unaff_r7 + 0x2c) = iVar8;
  uVar27 = func_0x0c1e6d2c(extraout_s14_00,extraout_s12_00,extraout_s10_00);
  pbVar11 = (byte *)((ulonglong)uVar27 >> 0x20);
  pbVar9 = (byte *)((int)uVar27 + *(int *)(unaff_r7 + 0x28));
code_r0x0c1e8944:
  pbVar17 = *(byte **)(unaff_r7 + 0x2c);
  pbVar17[2] = (byte)pbVar9;
  pbVar22 = pbVar12;
code_r0x0c1e88a8:
  pbVar12 = *(byte **)(unaff_r7 + 0x30);
code_r0x0c1e88aa:
  *(byte **)(unaff_r7 + 0x30) = pbVar12 + 3;
  unaff_r4 = unaff_r4 + 3;
  if (&UNK_0c16870f < unaff_r5 + 2) {
code_r0x0c1e878c:
    iVar8 = (int)unaff_r5 - *(int *)(unaff_r7 + 0x34);
    for (; unaff_r5 != &UNK_0c168710; unaff_r5 = unaff_r5 + 1) {
      bVar2 = pbVar20[iVar8];
      bVar4 = pbVar20[(int)unaff_r5];
      bVar5 = pbVar22[iVar8];
      *(uint *)(unaff_r7 + 0x34) = (uint)unaff_r5[iVar21];
      cVar6 = func_0x0c1e6d2c(bVar5,bVar4,bVar2);
      iVar8 = iVar8 + 1;
      pbVar22[(int)unaff_r5] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x34);
      pbVar11 = extraout_r1;
    }
code_r0x0c1e8626:
    unaff_r4 = *(byte **)(unaff_r7 + 0x1c);
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar17 = pbVar22 + 0xc168710;
    iVar21 = iVar21 + *(int *)(unaff_r7 + 0x24);
    if (*(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0xc)) {
      uVar10 = 0;
code_r0x0c1e85f8:
      return CONCAT44(pbVar11,uVar10);
    }
    uVar3 = *(undefined1 *)(iVar21 + -1);
    *(byte **)(unaff_r7 + 0x1c) = pbVar17;
    switch(uVar3) {
    case 0:
      for (puVar16 = (undefined *)0x0; pbVar22 = pbVar17, puVar16 != &UNK_0c168710;
          puVar16 = puVar16 + 1) {
        pbVar17[(int)puVar16] = puVar16[iVar21];
      }
      goto code_r0x0c1e8626;
    case 1:
      for (pbVar9 = (byte *)0x0; pbVar18 != pbVar9; pbVar9 = pbVar9 + 1) {
        pbVar17[(int)pbVar9] = pbVar9[iVar21];
      }
      pbVar11 = pbVar22 + 0xc16870f;
      for (; pbVar22 = pbVar17, pbVar9 < &UNK_0c168710; pbVar9 = pbVar9 + 1) {
        pbVar11 = pbVar11 + 1;
        pbVar17[(int)pbVar9] = pbVar9[iVar21] + *pbVar11;
      }
      goto code_r0x0c1e8626;
    case 2:
      if (unaff_r4 == (byte *)0x0) {
        for (puVar16 = (undefined *)0x0; pbVar22 = pbVar17, puVar16 != &UNK_0c168710;
            puVar16 = puVar16 + 1) {
          pbVar17[(int)puVar16] = puVar16[iVar21];
        }
      }
      else {
        for (puVar16 = (undefined *)0x0; pbVar22 = pbVar17, puVar16 != &UNK_0c168710;
            puVar16 = puVar16 + 1) {
          pbVar11 = (byte *)(uint)unaff_r4[(int)puVar16];
          pbVar17[(int)puVar16] = puVar16[iVar21] + unaff_r4[(int)puVar16];
        }
      }
      goto code_r0x0c1e8626;
    case 3:
      if (unaff_r4 == (byte *)0x0) {
        for (pbVar9 = (byte *)0x0; pbVar18 != pbVar9; pbVar9 = pbVar9 + 1) {
          pbVar17[(int)pbVar9] = pbVar9[iVar21];
        }
        pbVar11 = pbVar22 + 0xc16870f;
        for (; pbVar22 = pbVar17, pbVar9 < &UNK_0c168710; pbVar9 = pbVar9 + 1) {
          pbVar11 = pbVar11 + 1;
          pbVar17[(int)pbVar9] = pbVar9[iVar21] + (*pbVar11 >> 1);
        }
      }
      else {
        for (pbVar14 = (byte *)0x0; pbVar18 != pbVar14; pbVar14 = pbVar14 + 1) {
          pbVar11 = (byte *)(uint)unaff_r4[(int)pbVar14];
          pbVar17[(int)pbVar14] = pbVar14[iVar21] + (unaff_r4[(int)pbVar14] >> 1);
        }
        pbVar9 = pbVar22 + 0xc16870f;
        for (; pbVar22 = pbVar17, pbVar14 < &UNK_0c168710; pbVar14 = pbVar14 + 1) {
          pbVar12 = (byte *)(uint)unaff_r4[(int)pbVar14];
          pbVar9 = pbVar9 + 1;
          pbVar11 = (byte *)(uint)*pbVar9;
          pbVar20 = unaff_r4;
code_r0x0c1e86e8:
          pbVar17 = pbVar22;
          unaff_r4 = pbVar20;
          pbVar11 = pbVar11 + (int)pbVar12;
          pbVar17[(int)pbVar14] = pbVar14[iVar21] + (char)((uint)pbVar11 >> 1);
        }
      }
      goto code_r0x0c1e8626;
    case 4:
      goto code_r0x0c1e870a;
    default:
      uVar10 = 0x24;
      goto code_r0x0c1e85f8;
    }
  }
  pbVar11 = (byte *)(uint)*unaff_r4;
  pbVar9 = (byte *)(uint)*pbVar17;
  *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -2);
  *(byte **)(unaff_r7 + 0x18) = pbVar17 + 3;
  unaff_r5 = unaff_r5 + 3;
  *(uint *)(unaff_r7 + 0x28) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -1);
  pbVar12 = pbVar22;
  goto code_r0x0c1e88e6;
code_r0x0c1e870a:
  if (unaff_r4 != (byte *)0x0) goto code_r0x0c1e87ba;
  for (pbVar9 = (byte *)0x0; pbVar18 != pbVar9; pbVar9 = pbVar9 + 1) {
    pbVar17[(int)pbVar9] = pbVar9[iVar21];
  }
  pbVar11 = pbVar22 + 0xc16870f;
  for (; pbVar22 = pbVar17, pbVar9 < &UNK_0c168710; pbVar9 = pbVar9 + 1) {
    pbVar11 = pbVar11 + 1;
    pbVar17[(int)pbVar9] = pbVar9[iVar21] + *pbVar11;
  }
  goto code_r0x0c1e8626;
code_r0x0c1e87ba:
  iVar8 = 0;
  while (*(int *)(unaff_r7 + 0x34) = iVar8, pbVar18 != *(byte **)(unaff_r7 + 0x34)) {
    iVar8 = *(int *)(unaff_r7 + 0x34);
    pbVar17[iVar8] =
         *(char *)(iVar21 + *(int *)(unaff_r7 + 0x34)) + unaff_r4[*(int *)(unaff_r7 + 0x34)];
    iVar8 = iVar8 + 1;
  }
  pbVar20 = unaff_r4;
  pbVar12 = pbVar17;
  if ((byte *)0x3 < pbVar18) {
code_r0x0c1e8758:
    *(byte **)(unaff_r7 + 0x2c) = pbVar18 + iVar21;
    *(byte **)(unaff_r7 + 0x30) = pbVar20 + (int)pbVar18;
    *(byte **)(unaff_r7 + 0x28) = pbVar12;
    pbVar9 = pbVar20;
    pbVar14 = pbVar18 + (int)pbVar12;
    unaff_r5 = pbVar18;
    while( true ) {
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 4;
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 4;
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 4;
      pbVar22 = pbVar12;
      if (&UNK_0c16870f < unaff_r5 + 3) break;
      *(byte **)(unaff_r7 + 4) = pbVar9 + 4;
      unaff_r5 = unaff_r5 + 4;
      *(uint *)(unaff_r7 + 0x18) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -3);
      *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -2);
      *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -1);
      cVar6 = func_0x0c1e6d2c(*(undefined1 *)(*(int *)(unaff_r7 + 0x28) + -4),
                              *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + -4),*pbVar9);
      *pbVar14 = cVar6 + *(char *)(*(int *)(unaff_r7 + 0x2c) + -4);
      cVar6 = func_0x0c1e6d2c(extraout_s15,extraout_s12,extraout_s9);
      pbVar14[1] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x18);
      cVar6 = func_0x0c1e6d2c(extraout_s14,extraout_s11,extraout_s8);
      pbVar14[2] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x14);
      cVar6 = func_0x0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pbVar14[3] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x10);
      pbVar9 = *(byte **)(unaff_r7 + 4);
      pbVar11 = extraout_r1_00;
      pbVar14 = pbVar14 + 4;
    }
    goto code_r0x0c1e878c;
  }
  if (pbVar18 != (byte *)0x3) {
    unaff_r5 = pbVar18;
    pbVar22 = pbVar17;
    if (pbVar18 == (byte *)0x2) {
      pbVar14 = (byte *)0x3;
      *(int *)(unaff_r7 + 0x28) = iVar21 + -1;
      while( true ) {
        bVar26 = pbVar14 < &UNK_0c168711;
        bVar24 = pbVar14 == &UNK_0c168710;
        unaff_r5 = pbVar17 + 2;
code_r0x0c1e8960:
        unaff_r4 = unaff_r4 + 2;
        if (!bVar26 || bVar24) break;
        pbVar12 = *(byte **)(unaff_r7 + 0x28);
code_r0x0c1e897a:
        pbVar17 = unaff_r5;
        *(byte **)(unaff_r7 + 0x18) = pbVar14;
        bVar2 = *unaff_r4;
        *(uint *)(unaff_r7 + 0x30) = (uint)pbVar12[(int)pbVar14];
        *(uint *)(unaff_r7 + 0x2c) = (uint)pbVar14[iVar21];
        cVar6 = func_0x0c1e6d2c(pbVar17[-2],bVar2,unaff_r4[-2],unaff_r4[-1]);
        *pbVar17 = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x30);
        cVar6 = func_0x0c1e6d2c(extraout_s15_01,extraout_s14_01,extraout_s13_01);
        iVar8 = *(int *)(unaff_r7 + 0x18);
        pbVar17[1] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
        pbVar14 = (byte *)(iVar8 + 2);
        pbVar11 = extraout_r1_01;
      }
      unaff_r5 = *(byte **)(unaff_r7 + 8);
    }
    goto code_r0x0c1e878c;
  }
  *(int *)(unaff_r7 + 0x30) = iVar21 + 3;
  unaff_r5 = pbVar18;
  pbVar22 = pbVar17;
  goto code_r0x0c1e88a8;
LAB_0c16863e:
  FUN_0c14ad84();
  FUN_0c14ad84();
  goto LAB_0c167a54;
}


