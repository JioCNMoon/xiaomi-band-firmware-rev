// btn_confirm_cb @ 0xc168896  (thumb)

/* WARNING: Instruction at (ram,0x0c1e88fc) overlaps instruction at (ram,0x0c1e88fa)
    */
/* WARNING: Removing unreachable block (ram,0x0c1e8970) */

undefined8 btn_confirm_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined4 uVar11;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  byte *unaff_r4;
  byte *unaff_r5;
  byte *pbVar16;
  int iVar17;
  byte *unaff_r6;
  int unaff_r7;
  byte *pbVar18;
  int iVar19;
  int unaff_r9;
  byte *pbVar20;
  byte *pbVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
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
  undefined8 uVar25;
  byte *pbStack00000000;
  
code_r0x0c168896:
  *(undefined4 *)(unaff_r7 + 0x54) = param_3;
LAB_0c1686f4:
  do {
    pbStack00000000 = unaff_r6;
    iVar7 = sports_control_stop_device();
    if (iVar7 != 0) {
LAB_0c16863e:
      FUN_0c14ad84();
      FUN_0c14ad84();
LAB_0c167a54:
      on_signal();
      puVar9 = (undefined4 *)0x0;
      uVar11 = 6;
LAB_0c168b6e:
      return CONCAT44(uVar11,puVar9);
    }
    bVar23 = false;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar8 = *(byte **)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x44);
LAB_0c168758:
    if (*(int *)(unaff_r7 + 0x1c) < 1) {
      if (bVar23) {
        *(byte **)(unaff_r7 + 0x48) = pbVar8;
      }
      FUN_0c14ad84();
      FUN_0c14ad84();
      iVar7 = *(int *)(unaff_r4 + 0x138);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x48);
      bVar23 = (unaff_r4[0x6e] & 2) == 0;
      if (bVar23) {
        iVar19 = 0x60;
      }
      else {
        iVar19 = 0x48;
      }
      iVar7 = iVar19 + iVar7 * 8;
      if ((bVar23) || (iVar17 = iVar7, *(int *)(unaff_r4 + 0x44) != 0)) {
        iVar17 = iVar7 + (*(int *)(unaff_r4 + 0x88) + *(int *)(unaff_r4 + 0x7c)) * 0x10;
      }
      iVar15 = *(int *)(unaff_r4 + 0x140);
      puVar9 = (undefined4 *)FUN_0c14e194();
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 1;
        iVar15 = (int)puVar9 + iVar17 + iVar15 * 8;
        puVar9[7] = iVar15;
        puVar9[8] = *(undefined4 *)(unaff_r4 + 0x104);
        func_0x0c4349f0(iVar15,*(undefined4 *)(unaff_r4 + 0x100),*(undefined4 *)(unaff_r4 + 0x104));
        FUN_0c14ad84();
        unaff_r4[0x100] = 0;
        unaff_r4[0x101] = 0;
        unaff_r4[0x102] = 0;
        unaff_r4[0x103] = 0;
        puVar9[9] = *(undefined4 *)(unaff_r4 + 0x70);
        if (0 < *(int *)(unaff_r4 + 0x88) + *(int *)(unaff_r4 + 0x7c)) {
          if (((int)((uint)unaff_r4[0x6e] << 0x1e) < 0) && (*(int *)(unaff_r4 + 0x44) == 0)) {
            for (iVar7 = 0; iVar7 < *(int *)(unaff_r4 + 0x7c); iVar7 = iVar7 + 1) {
              FUN_0c14ae90();
            }
            for (iVar7 = 0; iVar15 = 0, iVar7 < *(int *)(unaff_r4 + 0x88); iVar7 = iVar7 + 1) {
              FUN_0c14ae90();
            }
            for (; iVar15 < *(int *)(unaff_r4 + 0x140); iVar15 = iVar15 + 1) {
              FUN_0c14ae90();
              *(undefined4 *)(*(int *)(unaff_r4 + 0x148) + iVar15 * 8 + 4) = 0;
            }
          }
          else {
            puVar9[10] = (int)puVar9 + iVar7;
            func_0x0c4349f0((int)puVar9 + iVar7,*(undefined4 *)(unaff_r4 + 0x80),
                            *(int *)(unaff_r4 + 0x88) << 4);
            func_0x0c4349f0(puVar9[10] + *(int *)(unaff_r4 + 0x88) * 0x10,
                            *(undefined4 *)(unaff_r4 + 0x74),*(int *)(unaff_r4 + 0x7c) << 4);
          }
          *(short *)((int)puVar9 + 0x32) = (short)*(undefined4 *)(unaff_r4 + 0x7c);
          *(short *)(puVar9 + 0xc) = (short)*(undefined4 *)(unaff_r4 + 0x88);
          *(short *)(puVar9 + 0xd) = (short)*(undefined4 *)(unaff_r4 + 0x8c);
          FUN_0c14ad84();
          FUN_0c14ad84();
        }
        iVar7 = *(int *)(unaff_r4 + 0x138);
        puVar9[0x10] = iVar7;
        if (iVar7 != 0) {
          puVar9[0xf] = (int)puVar9 + iVar19;
          func_0x0c4349f0((int)puVar9 + iVar19,*(undefined4 *)(unaff_r4 + 0x134),iVar7 << 3);
        }
        FUN_0c14ad84();
        unaff_r4[0x134] = 0;
        unaff_r4[0x135] = 0;
        unaff_r4[0x136] = 0;
        unaff_r4[0x137] = 0;
        *(short *)((int)puVar9 + 0x36) = (short)*(undefined4 *)(unaff_r7 + 0x1c);
        if ((int)((uint)unaff_r4[0x6e] << 0x1e) < 0) {
          FUN_0c14ae90();
          func_0x0c180db6(unaff_r4 + 0x174);
        }
        else {
          *(byte *)((int)puVar9 + 0x1a) = *(byte *)((int)puVar9 + 0x1a) | 4;
          puVar9[0x12] = *(undefined4 *)(unaff_r4 + 0x16c);
          puVar9[0x13] = *(undefined4 *)(unaff_r4 + 0x170);
          iVar7 = FUN_0c14e1ae();
          puVar9[0x16] = iVar7;
          if (iVar7 == 0) {
            puVar9[0x16] = *(undefined4 *)(unaff_r4 + 0x174);
          }
          puVar9[0x15] = *(undefined4 *)(unaff_r4 + 0x178);
          puVar9[0x17] = *(undefined4 *)(unaff_r4 + 0x18c);
          puVar9[0x14] = *(undefined4 *)(unaff_r4 + 400);
        }
        if (*(byte **)(unaff_r4 + 0xcc) != unaff_r4 + 0xd0) {
          FUN_0c14ad84();
        }
        iVar7 = *(int *)(unaff_r4 + 0x140);
        puVar9[0x11] = iVar7;
        if (iVar7 != 0) {
          puVar9[0xb] = (int)puVar9 + iVar17;
          func_0x0c4349f0((int)puVar9 + iVar17,*(undefined4 *)(unaff_r4 + 0x148),iVar7 << 3);
        }
        FUN_0c14ad84();
        unaff_r4[0x148] = 0;
        unaff_r4[0x149] = 0;
        unaff_r4[0x14a] = 0;
        unaff_r4[0x14b] = 0;
        bVar2 = *(byte *)((int)puVar9 + 0x19);
        bVar4 = (byte)*(undefined4 *)(unaff_r4 + 0x34) & 1;
        *(byte *)((int)puVar9 + 0x19) = bVar2 & 0xfe | bVar4;
        *(byte *)((int)puVar9 + 0x19) =
             bVar2 & 0xfc | bVar4 | (byte)((*(uint *)(unaff_r4 + 0x38) & 1) << 1);
        *(byte *)(puVar9 + 6) = unaff_r4[0x6e];
        bVar2 = *(byte *)((int)puVar9 + 0x19);
        bVar4 = (byte)((*(uint *)(unaff_r4 + 0x60) & 1) << 2);
        *(byte *)((int)puVar9 + 0x19) = bVar2 & 0xfb | bVar4;
        *(byte *)((int)puVar9 + 0x19) = bVar2 & 0xcb | bVar4 | (byte)((unaff_r4[0x6c] & 3) << 4);
        if (*(int *)(unaff_r4 + 0xb4) < 0) {
          uVar13 = *(uint *)(unaff_r4 + 0xb8);
          if (uVar13 != 0) {
            uVar13 = 1;
          }
        }
        else {
          uVar13 = 1;
        }
        bVar2 = *(byte *)((int)puVar9 + 0x19);
        bVar5 = (byte)((uVar13 & 1) << 3);
        *(byte *)((int)puVar9 + 0x19) = bVar2 & 0xf7 | bVar5;
        bVar4 = (byte)((*(uint *)(unaff_r4 + 0x50) & 1) << 6);
        *(byte *)((int)puVar9 + 0x19) = bVar2 & 0xb7 | bVar5 | bVar4;
        *(byte *)((int)puVar9 + 0x19) =
             bVar2 & 0x37 | bVar5 | bVar4 | (byte)((*(uint *)(unaff_r4 + 0x54) & 1) << 7);
        bVar2 = *(byte *)((int)puVar9 + 0x1a);
        bVar5 = (byte)*(undefined4 *)(unaff_r4 + 0x58) & 1;
        *(byte *)((int)puVar9 + 0x1a) = bVar2 & 0xfe | bVar5;
        bVar4 = (byte)((*(uint *)(unaff_r4 + 0x5c) & 1) << 1);
        *(byte *)((int)puVar9 + 0x1a) = bVar2 & 0xfc | bVar5 | bVar4;
        *(byte *)((int)puVar9 + 0x1a) =
             bVar2 & 0xf4 | bVar5 | bVar4 | (byte)((*(uint *)(unaff_r4 + 0x68) & 1) << 3);
        *(int *)unaff_r5 = *(int *)unaff_r5 + 1;
        puVar9[0xe] = unaff_r5;
        iVar19 = *(int *)(unaff_r5 + 0x18);
        *(undefined1 *)(puVar9 + 1) = 1;
        piVar1 = (int *)(iVar19 + 0x50);
        iVar7 = *piVar1;
        *(undefined4 **)(iVar7 + 4) = puVar9 + 2;
        puVar9[2] = iVar7;
        puVar9[3] = piVar1;
        *(undefined4 **)(iVar19 + 0x50) = puVar9 + 2;
        if (*(int *)(unaff_r4 + 4) != 0) {
          FUN_0c14ac2e(unaff_r4 + 0x18);
        }
        FUN_0c14ad84();
        uVar11 = 0xfffffffe;
        goto LAB_0c168b6e;
      }
      goto LAB_0c167a54;
    }
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -1;
    pbVar14 = *(byte **)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x1c) * 4);
    *(uint *)(unaff_r7 + 0x10) = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x14) + (int)pbVar14 * 2);
    pbVar12 = (byte *)(uint)pbVar14[unaff_r9];
    if ((pbVar12 == (byte *)0x0) || ((byte *)0xf3 < pbVar12)) {
LAB_0c168638:
      FUN_0c14da0e();
      goto LAB_0c16863e;
    }
    pbVar20 = pbVar12;
    if ((byte *)0xb1 < pbVar12) {
      pbVar20 = pbVar12 + 0xf;
    }
    pbVar18 = pbVar14 + *(byte *)((int)pbVar20 * 4 + 0x2c662e55);
    if (*(int *)(unaff_r7 + 0xc) < (int)pbVar18) goto LAB_0c168638;
    pbVar16 = (byte *)(uint)*(byte *)((int)pbVar20 * 4 + 0x2c662e56);
    bVar2 = *(byte *)((int)pbVar20 * 4 + 0x2c662e58);
    if ((bVar2 & 0xfd) == 0xd) {
      pbVar10 = pbVar16;
      pbVar16 = (byte *)(uint)*(ushort *)(pbVar14 + unaff_r9 + 1);
LAB_0c168696:
      pbVar16 = pbVar16 + (int)pbVar10;
    }
    else if (bVar2 == 0xe) {
      pbVar10 = pbVar12 + -0xec;
      goto LAB_0c168696;
    }
    if (*(int *)(unaff_r7 + 0x10) < (int)pbVar16) goto LAB_0c168638;
    pbVar10 = *(byte **)(unaff_r7 + 0x10);
    unaff_r6 = pbVar10 + ((uint)*(byte *)((int)pbVar20 * 4 + 0x2c662e57) - (int)pbVar16);
    if ((int)pbVar8 < (int)unaff_r6) {
      pbVar10 = (byte *)0xfffe;
      if (0xfffe < (int)unaff_r6) goto LAB_0c168638;
      bVar23 = true;
      pbVar8 = unaff_r6;
    }
    if (pbVar12 < (byte *)0x78) {
      if ((byte *)0x68 < pbVar12) {
        pbVar21 = pbVar12 + -0x69;
        bVar24 = (byte *)0xd < pbVar21;
        bVar22 = pbVar21 == (byte *)0xe;
        pbVar20 = pbVar14;
        pbVar16 = pbVar12;
        switch(pbVar21) {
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
         (-1 < (int)((0x3865U >> ((uint)(pbVar12 + -0x23) & 0xff)) << 0x1f))) goto LAB_0c1686e8;
      goto LAB_0c168758;
    }
    if (pbVar12 == (byte *)0xea) {
      if (bVar23) {
        *(byte **)(unaff_r7 + 0x48) = pbVar8;
      }
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
      goto LAB_0c1686f4;
    }
    if (pbVar12 < (byte *)0xeb) {
      if (((uint)(pbVar12 + 0x18) & 0xff) < 2) {
        if (bVar23) {
          *(byte **)(unaff_r7 + 0x48) = pbVar8;
        }
        *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
        pbStack00000000 = unaff_r6;
        iVar7 = sports_control_stop_device();
        if (iVar7 != 0) goto LAB_0c16863e;
        goto LAB_0c1686f4;
      }
    }
    else if (pbVar12 == (byte *)0xeb) {
      if (bVar23) {
        *(byte **)(unaff_r7 + 0x48) = pbVar8;
      }
      param_3 = *(undefined4 *)(unaff_r7 + 0x1c);
      goto code_r0x0c168896;
    }
LAB_0c1686e8:
    if (bVar23) {
      *(byte **)(unaff_r7 + 0x48) = pbVar8;
    }
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
  } while( true );
code_r0x0c1e88e6:
  cVar6 = func_0x0c1e6d2c(pbVar8,pbVar10,unaff_r4[-3]);
  **(char **)(unaff_r7 + 0x18) = cVar6 + *(char *)(*(int *)(unaff_r7 + 0x30) + -3);
  cVar6 = func_0x0c1e6d2c(extraout_s15_00,extraout_s13_00,extraout_s11_00);
  iVar7 = *(int *)(unaff_r7 + 0x18);
  *(char *)(iVar7 + 1) = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(int *)(unaff_r7 + 0x2c) = iVar7;
  uVar25 = func_0x0c1e6d2c(extraout_s14_00,extraout_s12_00,extraout_s10_00);
  pbVar10 = (byte *)((ulonglong)uVar25 >> 0x20);
  pbVar8 = (byte *)((int)uVar25 + *(int *)(unaff_r7 + 0x28));
code_r0x0c1e8944:
  pbVar20 = *(byte **)(unaff_r7 + 0x2c);
  pbVar20[2] = (byte)pbVar8;
  pbVar16 = pbVar12;
code_r0x0c1e88a8:
  pbVar12 = *(byte **)(unaff_r7 + 0x30);
code_r0x0c1e88aa:
  *(byte **)(unaff_r7 + 0x30) = pbVar12 + 3;
  unaff_r4 = unaff_r4 + 3;
  if ((byte *)0xc16870f < unaff_r5 + 2) {
code_r0x0c1e878c:
    iVar7 = (int)unaff_r5 - *(int *)(unaff_r7 + 0x34);
    for (; unaff_r5 != (byte *)0xc168710; unaff_r5 = unaff_r5 + 1) {
      bVar2 = pbVar18[iVar7];
      bVar4 = pbVar18[(int)unaff_r5];
      bVar5 = pbVar16[iVar7];
      *(uint *)(unaff_r7 + 0x34) = (uint)unaff_r5[unaff_r9];
      cVar6 = func_0x0c1e6d2c(bVar5,bVar4,bVar2);
      iVar7 = iVar7 + 1;
      pbVar16[(int)unaff_r5] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x34);
      pbVar10 = extraout_r1;
    }
code_r0x0c1e85ee:
    unaff_r4 = *(byte **)(unaff_r7 + 0x1c);
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar20 = pbVar16 + 0xc168710;
    unaff_r9 = unaff_r9 + *(int *)(unaff_r7 + 0x24);
    if (*(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0xc)) {
      uVar11 = 0;
code_r0x0c1e85f8:
      return CONCAT44(pbVar10,uVar11);
    }
    uVar3 = *(undefined1 *)(unaff_r9 + -1);
    *(byte **)(unaff_r7 + 0x1c) = pbVar20;
    switch(uVar3) {
    case 0:
      for (iVar7 = 0; pbVar16 = pbVar20, iVar7 != 0xc168710; iVar7 = iVar7 + 1) {
        pbVar20[iVar7] = *(byte *)(unaff_r9 + iVar7);
      }
      goto code_r0x0c1e85ee;
    case 1:
      for (pbVar8 = (byte *)0x0; unaff_r6 != pbVar8; pbVar8 = pbVar8 + 1) {
        pbVar20[(int)pbVar8] = pbVar8[unaff_r9];
      }
      pbVar10 = pbVar16 + 0xc16870f;
      for (; pbVar16 = pbVar20, pbVar8 < (byte *)0xc168710; pbVar8 = pbVar8 + 1) {
        pbVar10 = pbVar10 + 1;
        pbVar20[(int)pbVar8] = pbVar8[unaff_r9] + *pbVar10;
      }
      goto code_r0x0c1e85ee;
    case 2:
      if (unaff_r4 == (byte *)0x0) {
        for (iVar7 = 0; pbVar16 = pbVar20, iVar7 != 0xc168710; iVar7 = iVar7 + 1) {
          pbVar20[iVar7] = *(byte *)(unaff_r9 + iVar7);
        }
      }
      else {
        for (iVar7 = 0; pbVar16 = pbVar20, iVar7 != 0xc168710; iVar7 = iVar7 + 1) {
          pbVar10 = (byte *)(uint)unaff_r4[iVar7];
          pbVar20[iVar7] = *(char *)(unaff_r9 + iVar7) + unaff_r4[iVar7];
        }
      }
      goto code_r0x0c1e85ee;
    case 3:
      if (unaff_r4 == (byte *)0x0) {
        for (pbVar8 = (byte *)0x0; unaff_r6 != pbVar8; pbVar8 = pbVar8 + 1) {
          pbVar20[(int)pbVar8] = pbVar8[unaff_r9];
        }
        pbVar10 = pbVar16 + 0xc16870f;
        for (; pbVar16 = pbVar20, pbVar8 < (byte *)0xc168710; pbVar8 = pbVar8 + 1) {
          pbVar10 = pbVar10 + 1;
          pbVar20[(int)pbVar8] = pbVar8[unaff_r9] + (*pbVar10 >> 1);
        }
      }
      else {
        for (pbVar14 = (byte *)0x0; unaff_r6 != pbVar14; pbVar14 = pbVar14 + 1) {
          pbVar10 = (byte *)(uint)unaff_r4[(int)pbVar14];
          pbVar20[(int)pbVar14] = pbVar14[unaff_r9] + (unaff_r4[(int)pbVar14] >> 1);
        }
        pbVar8 = pbVar16 + 0xc16870f;
        for (; pbVar16 = pbVar20, pbVar14 < (byte *)0xc168710; pbVar14 = pbVar14 + 1) {
          pbVar12 = (byte *)(uint)unaff_r4[(int)pbVar14];
          pbVar8 = pbVar8 + 1;
          pbVar10 = (byte *)(uint)*pbVar8;
          pbVar18 = unaff_r4;
code_r0x0c1e86e8:
          pbVar20 = pbVar16;
          unaff_r4 = pbVar18;
          pbVar10 = pbVar10 + (int)pbVar12;
          pbVar20[(int)pbVar14] = pbVar14[unaff_r9] + (char)((uint)pbVar10 >> 1);
        }
      }
      goto code_r0x0c1e85ee;
    case 4:
      goto code_r0x0c1e870a;
    default:
      uVar11 = 0x24;
      goto code_r0x0c1e85f8;
    }
  }
  pbVar10 = (byte *)(uint)*unaff_r4;
  pbVar8 = (byte *)(uint)*pbVar20;
  *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -2);
  *(byte **)(unaff_r7 + 0x18) = pbVar20 + 3;
  unaff_r5 = unaff_r5 + 3;
  *(uint *)(unaff_r7 + 0x28) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -1);
  pbVar12 = pbVar16;
  goto code_r0x0c1e88e6;
code_r0x0c1e870a:
  if (unaff_r4 != (byte *)0x0) goto code_r0x0c1e87ba;
  for (pbVar8 = (byte *)0x0; unaff_r6 != pbVar8; pbVar8 = pbVar8 + 1) {
    pbVar20[(int)pbVar8] = pbVar8[unaff_r9];
  }
  pbVar10 = pbVar16 + 0xc16870f;
  for (; pbVar16 = pbVar20, pbVar8 < (byte *)0xc168710; pbVar8 = pbVar8 + 1) {
    pbVar10 = pbVar10 + 1;
    pbVar20[(int)pbVar8] = pbVar8[unaff_r9] + *pbVar10;
  }
  goto code_r0x0c1e85ee;
code_r0x0c1e87ba:
  iVar7 = 0;
  while (*(int *)(unaff_r7 + 0x34) = iVar7, unaff_r6 != *(byte **)(unaff_r7 + 0x34)) {
    iVar7 = *(int *)(unaff_r7 + 0x34);
    pbVar20[iVar7] =
         *(char *)(unaff_r9 + *(int *)(unaff_r7 + 0x34)) + unaff_r4[*(int *)(unaff_r7 + 0x34)];
    iVar7 = iVar7 + 1;
  }
  pbVar18 = unaff_r4;
  pbVar12 = pbVar20;
  if ((byte *)0x3 < unaff_r6) {
code_r0x0c1e8758:
    *(byte **)(unaff_r7 + 0x2c) = unaff_r6 + unaff_r9;
    *(byte **)(unaff_r7 + 0x30) = pbVar18 + (int)unaff_r6;
    *(byte **)(unaff_r7 + 0x28) = pbVar12;
    pbVar8 = pbVar18;
    pbVar14 = unaff_r6 + (int)pbVar12;
    unaff_r5 = unaff_r6;
    while( true ) {
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 4;
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 4;
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 4;
      pbVar16 = pbVar12;
      if ((byte *)0xc16870f < unaff_r5 + 3) break;
      *(byte **)(unaff_r7 + 4) = pbVar8 + 4;
      unaff_r5 = unaff_r5 + 4;
      *(uint *)(unaff_r7 + 0x18) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -3);
      *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -2);
      *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -1);
      cVar6 = func_0x0c1e6d2c(*(undefined1 *)(*(int *)(unaff_r7 + 0x28) + -4),
                              *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + -4),*pbVar8);
      *pbVar14 = cVar6 + *(char *)(*(int *)(unaff_r7 + 0x2c) + -4);
      cVar6 = func_0x0c1e6d2c(extraout_s15,extraout_s12,extraout_s9);
      pbVar14[1] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x18);
      cVar6 = func_0x0c1e6d2c(extraout_s14,extraout_s11,extraout_s8);
      pbVar14[2] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x14);
      cVar6 = func_0x0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pbVar14[3] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x10);
      pbVar8 = *(byte **)(unaff_r7 + 4);
      pbVar10 = extraout_r1_00;
      pbVar14 = pbVar14 + 4;
    }
    goto code_r0x0c1e878c;
  }
  if (unaff_r6 != (byte *)0x3) {
    unaff_r5 = unaff_r6;
    pbVar16 = pbVar20;
    if (unaff_r6 == (byte *)0x2) {
      pbVar14 = (byte *)0x3;
      *(int *)(unaff_r7 + 0x28) = unaff_r9 + -1;
      while( true ) {
        bVar24 = pbVar14 < (byte *)0xc168711;
        bVar22 = pbVar14 == (byte *)0xc168710;
        unaff_r5 = pbVar20 + 2;
code_r0x0c1e8960:
        unaff_r4 = unaff_r4 + 2;
        if (!bVar24 || bVar22) break;
        pbVar12 = *(byte **)(unaff_r7 + 0x28);
code_r0x0c1e897a:
        pbVar20 = unaff_r5;
        *(byte **)(unaff_r7 + 0x18) = pbVar14;
        bVar2 = *unaff_r4;
        *(uint *)(unaff_r7 + 0x30) = (uint)pbVar12[(int)pbVar14];
        *(uint *)(unaff_r7 + 0x2c) = (uint)pbVar14[unaff_r9];
        cVar6 = func_0x0c1e6d2c(pbVar20[-2],bVar2,unaff_r4[-2],unaff_r4[-1]);
        *pbVar20 = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x30);
        cVar6 = func_0x0c1e6d2c(extraout_s15_01,extraout_s14_01,extraout_s13_01);
        iVar7 = *(int *)(unaff_r7 + 0x18);
        pbVar20[1] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
        pbVar14 = (byte *)(iVar7 + 2);
        pbVar10 = extraout_r1_01;
      }
      unaff_r5 = *(byte **)(unaff_r7 + 8);
    }
    goto code_r0x0c1e878c;
  }
  *(int *)(unaff_r7 + 0x30) = unaff_r9 + 3;
  unaff_r5 = unaff_r6;
  pbVar16 = pbVar20;
  goto code_r0x0c1e88a8;
}


