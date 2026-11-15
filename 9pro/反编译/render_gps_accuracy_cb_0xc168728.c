// render_gps_accuracy_cb @ 0xc168728  (thumb)

/* WARNING: Instruction at (ram,0x0c1e88fc) overlaps instruction at (ram,0x0c1e88fa)
    */
/* WARNING: Removing unreachable block (ram,0x0c1e8970) */

undefined8 render_gps_accuracy_cb(byte *param_1,undefined2 param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  uint uVar11;
  byte *pbVar12;
  byte *unaff_r4;
  int unaff_r5;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  int unaff_r7;
  byte *unaff_r8;
  int iVar17;
  int unaff_r9;
  int iVar18;
  byte *unaff_r10;
  byte *pbVar19;
  int in_r12;
  byte *pbVar20;
  bool bVar21;
  bool bVar22;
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
  undefined8 uVar23;
  
  *(undefined2 *)(unaff_r5 + 0x36) = param_2;
  *(undefined2 *)(unaff_r5 + 0x36) = param_2;
  *(undefined2 *)(unaff_r5 + 0x36) = param_2;
  pbVar13 = (byte *)(uint)*(ushort *)(param_1 + 10);
LAB_0c16874c:
  if (-1 < (int)((0x3865U >> (param_3 & 0xff)) << 0x1f)) goto LAB_0c1686e8;
LAB_0c168758:
  if (*(int *)(unaff_r7 + 0x1c) < 1) {
    if (in_r12 != 0) {
      *(byte **)(unaff_r7 + 0x48) = param_1;
    }
    FUN_0c14ad84(pbVar13,*(undefined4 *)(unaff_r7 + 0x14));
    FUN_0c14ad84(pbVar13,*(undefined4 *)(unaff_r7 + 0x18));
    iVar7 = *(int *)(unaff_r4 + 0x138);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x48);
    bVar21 = (unaff_r4[0x6e] & 2) == 0;
    if (bVar21) {
      iVar17 = 0x60;
    }
    else {
      iVar17 = 0x48;
    }
    iVar7 = iVar17 + iVar7 * 8;
    if ((bVar21) || (iVar16 = iVar7, *(int *)(unaff_r4 + 0x44) != 0)) {
      iVar16 = iVar7 + (*(int *)(unaff_r4 + 0x88) + *(int *)(unaff_r4 + 0x7c)) * 0x10;
    }
    iVar18 = iVar16 + *(int *)(unaff_r4 + 0x140) * 8;
    puVar8 = (undefined4 *)FUN_0c14e194(pbVar13,*(int *)(unaff_r4 + 0x104) + iVar18);
    if (puVar8 == (undefined4 *)0x0) {
LAB_0c167a54:
      on_signal(pbVar13);
      puVar8 = (undefined4 *)0x0;
      uVar10 = 6;
    }
    else {
      *puVar8 = 1;
      iVar18 = (int)puVar8 + iVar18;
      puVar8[7] = iVar18;
      puVar8[8] = *(undefined4 *)(unaff_r4 + 0x104);
      func_0x0c4349f0(iVar18,*(undefined4 *)(unaff_r4 + 0x100),*(undefined4 *)(unaff_r4 + 0x104));
      FUN_0c14ad84(pbVar13,*(undefined4 *)(unaff_r4 + 0x100));
      unaff_r4[0x100] = 0;
      unaff_r4[0x101] = 0;
      unaff_r4[0x102] = 0;
      unaff_r4[0x103] = 0;
      puVar8[9] = *(undefined4 *)(unaff_r4 + 0x70);
      if (0 < *(int *)(unaff_r4 + 0x88) + *(int *)(unaff_r4 + 0x7c)) {
        if (((int)((uint)unaff_r4[0x6e] << 0x1e) < 0) && (*(int *)(unaff_r4 + 0x44) == 0)) {
          for (iVar7 = 0; iVar7 < *(int *)(unaff_r4 + 0x7c); iVar7 = iVar7 + 1) {
            FUN_0c14ae90(pbVar13,*(undefined4 *)(*(int *)(unaff_r4 + 0x74) + iVar7 * 0x10));
          }
          for (iVar7 = 0; iVar18 = 0, iVar7 < *(int *)(unaff_r4 + 0x88); iVar7 = iVar7 + 1) {
            FUN_0c14ae90(pbVar13,*(undefined4 *)(*(int *)(unaff_r4 + 0x80) + iVar7 * 0x10));
          }
          for (; iVar18 < *(int *)(unaff_r4 + 0x140); iVar18 = iVar18 + 1) {
            FUN_0c14ae90(pbVar13,*(undefined4 *)(*(int *)(unaff_r4 + 0x148) + iVar18 * 8 + 4));
            *(undefined4 *)(*(int *)(unaff_r4 + 0x148) + iVar18 * 8 + 4) = 0;
          }
        }
        else {
          puVar8[10] = (int)puVar8 + iVar7;
          func_0x0c4349f0((int)puVar8 + iVar7,*(undefined4 *)(unaff_r4 + 0x80),
                          *(int *)(unaff_r4 + 0x88) << 4);
          func_0x0c4349f0(puVar8[10] + *(int *)(unaff_r4 + 0x88) * 0x10,
                          *(undefined4 *)(unaff_r4 + 0x74),*(int *)(unaff_r4 + 0x7c) << 4);
        }
        *(short *)((int)puVar8 + 0x32) = (short)*(undefined4 *)(unaff_r4 + 0x7c);
        *(short *)(puVar8 + 0xc) = (short)*(undefined4 *)(unaff_r4 + 0x88);
        *(short *)(puVar8 + 0xd) = (short)*(undefined4 *)(unaff_r4 + 0x8c);
        FUN_0c14ad84(pbVar13,*(undefined4 *)(unaff_r4 + 0x80));
        FUN_0c14ad84(pbVar13,*(undefined4 *)(unaff_r4 + 0x74));
      }
      iVar7 = *(int *)(unaff_r4 + 0x138);
      puVar8[0x10] = iVar7;
      if (iVar7 != 0) {
        puVar8[0xf] = (int)puVar8 + iVar17;
        func_0x0c4349f0((int)puVar8 + iVar17,*(undefined4 *)(unaff_r4 + 0x134),iVar7 << 3);
      }
      FUN_0c14ad84(pbVar13,*(undefined4 *)(unaff_r4 + 0x134));
      unaff_r4[0x134] = 0;
      unaff_r4[0x135] = 0;
      unaff_r4[0x136] = 0;
      unaff_r4[0x137] = 0;
      *(short *)((int)puVar8 + 0x36) = (short)*(undefined4 *)(unaff_r7 + 0x1c);
      if ((int)((uint)unaff_r4[0x6e] << 0x1e) < 0) {
        FUN_0c14ae90(pbVar13,*(undefined4 *)(unaff_r4 + 0x16c));
        func_0x0c180db6(unaff_r4 + 0x174);
      }
      else {
        *(byte *)((int)puVar8 + 0x1a) = *(byte *)((int)puVar8 + 0x1a) | 4;
        puVar8[0x12] = *(undefined4 *)(unaff_r4 + 0x16c);
        puVar8[0x13] = *(undefined4 *)(unaff_r4 + 0x170);
        iVar7 = FUN_0c14e1ae(pbVar13,*(undefined4 *)(unaff_r4 + 0x174),
                             *(undefined4 *)(unaff_r4 + 0x178));
        puVar8[0x16] = iVar7;
        if (iVar7 == 0) {
          puVar8[0x16] = *(undefined4 *)(unaff_r4 + 0x174);
        }
        puVar8[0x15] = *(undefined4 *)(unaff_r4 + 0x178);
        puVar8[0x17] = *(undefined4 *)(unaff_r4 + 0x18c);
        puVar8[0x14] = *(undefined4 *)(unaff_r4 + 400);
      }
      if (*(byte **)(unaff_r4 + 0xcc) != unaff_r4 + 0xd0) {
        FUN_0c14ad84(pbVar13);
      }
      iVar7 = *(int *)(unaff_r4 + 0x140);
      puVar8[0x11] = iVar7;
      if (iVar7 != 0) {
        puVar8[0xb] = (int)puVar8 + iVar16;
        func_0x0c4349f0((int)puVar8 + iVar16,*(undefined4 *)(unaff_r4 + 0x148),iVar7 << 3);
      }
      FUN_0c14ad84(pbVar13,*(undefined4 *)(unaff_r4 + 0x148));
      unaff_r4[0x148] = 0;
      unaff_r4[0x149] = 0;
      unaff_r4[0x14a] = 0;
      unaff_r4[0x14b] = 0;
      bVar2 = *(byte *)((int)puVar8 + 0x19);
      bVar4 = (byte)*(undefined4 *)(unaff_r4 + 0x34) & 1;
      *(byte *)((int)puVar8 + 0x19) = bVar2 & 0xfe | bVar4;
      *(byte *)((int)puVar8 + 0x19) =
           bVar2 & 0xfc | bVar4 | (byte)((*(uint *)(unaff_r4 + 0x38) & 1) << 1);
      *(byte *)(puVar8 + 6) = unaff_r4[0x6e];
      bVar2 = *(byte *)((int)puVar8 + 0x19);
      bVar4 = (byte)((*(uint *)(unaff_r4 + 0x60) & 1) << 2);
      *(byte *)((int)puVar8 + 0x19) = bVar2 & 0xfb | bVar4;
      *(byte *)((int)puVar8 + 0x19) = bVar2 & 0xcb | bVar4 | (byte)((unaff_r4[0x6c] & 3) << 4);
      if (*(int *)(unaff_r4 + 0xb4) < 0) {
        uVar11 = *(uint *)(unaff_r4 + 0xb8);
        if (uVar11 != 0) {
          uVar11 = 1;
        }
      }
      else {
        uVar11 = 1;
      }
      bVar2 = *(byte *)((int)puVar8 + 0x19);
      bVar5 = (byte)((uVar11 & 1) << 3);
      *(byte *)((int)puVar8 + 0x19) = bVar2 & 0xf7 | bVar5;
      bVar4 = (byte)((*(uint *)(unaff_r4 + 0x50) & 1) << 6);
      *(byte *)((int)puVar8 + 0x19) = bVar2 & 0xb7 | bVar5 | bVar4;
      *(byte *)((int)puVar8 + 0x19) =
           bVar2 & 0x37 | bVar5 | bVar4 | (byte)((*(uint *)(unaff_r4 + 0x54) & 1) << 7);
      bVar2 = *(byte *)((int)puVar8 + 0x1a);
      bVar5 = (byte)*(undefined4 *)(unaff_r4 + 0x58) & 1;
      *(byte *)((int)puVar8 + 0x1a) = bVar2 & 0xfe | bVar5;
      bVar4 = (byte)((*(uint *)(unaff_r4 + 0x5c) & 1) << 1);
      *(byte *)((int)puVar8 + 0x1a) = bVar2 & 0xfc | bVar5 | bVar4;
      *(byte *)((int)puVar8 + 0x1a) =
           bVar2 & 0xf4 | bVar5 | bVar4 | (byte)((*(uint *)(unaff_r4 + 0x68) & 1) << 3);
      *(int *)pbVar13 = *(int *)pbVar13 + 1;
      puVar8[0xe] = pbVar13;
      iVar17 = *(int *)(pbVar13 + 0x18);
      *(undefined1 *)(puVar8 + 1) = 1;
      piVar1 = (int *)(iVar17 + 0x50);
      iVar7 = *piVar1;
      *(undefined4 **)(iVar7 + 4) = puVar8 + 2;
      puVar8[2] = iVar7;
      puVar8[3] = piVar1;
      *(undefined4 **)(iVar17 + 0x50) = puVar8 + 2;
      if (*(int *)(unaff_r4 + 4) != 0) {
        FUN_0c14ac2e(unaff_r4 + 0x18);
      }
      FUN_0c14ad84(pbVar13);
      uVar10 = 0xfffffffe;
    }
    return CONCAT44(uVar10,puVar8);
  }
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -1;
  pbVar12 = *(byte **)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x1c) * 4);
  *(uint *)(unaff_r7 + 0x10) = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x14) + (int)pbVar12 * 2);
  unaff_r10 = (byte *)(uint)pbVar12[unaff_r9];
  if ((unaff_r10 == (byte *)0x0) || ((byte *)0xf3 < unaff_r10)) {
    uVar10 = 0x2c662de6;
LAB_0c168638:
    FUN_0c14da0e(pbVar13,uVar10);
LAB_0c16863e:
    FUN_0c14ad84(pbVar13,*(undefined4 *)(unaff_r7 + 0x4c));
    FUN_0c14ad84(pbVar13,*(undefined4 *)(unaff_r7 + 0x50));
    goto LAB_0c167a54;
  }
  pbVar15 = unaff_r10;
  if ((byte *)0xb1 < unaff_r10) {
    pbVar15 = unaff_r10 + 0xf;
  }
  unaff_r8 = pbVar12 + *(byte *)((int)pbVar15 * 4 + 0x2c662e55);
  if (*(int *)(unaff_r7 + 0xc) < (int)unaff_r8) {
    uVar10 = 0x2c66269a;
    goto LAB_0c168638;
  }
  pbVar14 = (byte *)(uint)*(byte *)((int)pbVar15 * 4 + 0x2c662e56);
  bVar2 = *(byte *)((int)pbVar15 * 4 + 0x2c662e58);
  if ((bVar2 & 0xfd) == 0xd) {
    pbVar9 = pbVar14;
    pbVar14 = (byte *)(uint)*(ushort *)(pbVar12 + unaff_r9 + 1);
LAB_0c168696:
    pbVar14 = pbVar14 + (int)pbVar9;
  }
  else if (bVar2 == 0xe) {
    pbVar9 = unaff_r10 + -0xec;
    goto LAB_0c168696;
  }
  if (*(int *)(unaff_r7 + 0x10) < (int)pbVar14) {
    uVar10 = 0x2c662e04;
    goto LAB_0c168638;
  }
  pbVar9 = *(byte **)(unaff_r7 + 0x10);
  pbVar15 = pbVar9 + ((uint)*(byte *)((int)pbVar15 * 4 + 0x2c662e57) - (int)pbVar14);
  if ((int)param_1 < (int)pbVar15) {
    pbVar9 = (byte *)0xfffe;
    if (0xfffe < (int)pbVar15) {
      uVar10 = 0x2c6626c2;
      goto LAB_0c168638;
    }
    in_r12 = 1;
    param_1 = pbVar15;
  }
  if (unaff_r10 < (byte *)0x78) {
    if (unaff_r10 < (byte *)0x69) {
      param_3 = (uint)(unaff_r10 + -0x23) & 0xff;
      if (0xd < param_3) goto LAB_0c1686e8;
      goto LAB_0c16874c;
    }
    pbVar20 = unaff_r10 + -0x69;
    bVar22 = (byte *)0xd < pbVar20;
    bVar21 = pbVar20 == (byte *)0xe;
    pbVar14 = pbVar12;
    pbVar19 = unaff_r10;
    switch(pbVar20) {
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
  }
  else {
    if (unaff_r10 == (byte *)0xea) {
      if (in_r12 != 0) {
        *(byte **)(unaff_r7 + 0x48) = param_1;
      }
      unaff_r10 = (byte *)0xea;
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
      unaff_r8 = pbVar12 + (char)pbVar12[unaff_r9 + 1] + 1;
LAB_0c1686f4:
      iVar7 = sports_control_stop_device(pbVar13,unaff_r7 + 0x44,unaff_r8,unaff_r10);
      if (iVar7 != 0) goto LAB_0c16863e;
      in_r12 = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x50);
      param_1 = *(byte **)(unaff_r7 + 0x48);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x44);
      goto LAB_0c168758;
    }
    if ((byte *)0xea < unaff_r10) {
      if (unaff_r10 != (byte *)0xeb) goto LAB_0c1686e8;
      if (in_r12 != 0) {
        *(byte **)(unaff_r7 + 0x48) = param_1;
      }
      unaff_r10 = (byte *)0xeb;
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
      unaff_r8 = pbVar12 + *(short *)(pbVar12 + unaff_r9 + 1) + 1;
      goto LAB_0c1686f4;
    }
    if (((uint)(unaff_r10 + 0x18) & 0xff) < 2) {
      if (in_r12 != 0) {
        *(byte **)(unaff_r7 + 0x48) = param_1;
      }
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
      iVar7 = sports_control_stop_device
                        (pbVar13,unaff_r7 + 0x44,pbVar12 + (char)pbVar12[unaff_r9 + 1] + 1,unaff_r10
                        );
      if (iVar7 == 0) goto LAB_0c1686f4;
      goto LAB_0c16863e;
    }
  }
LAB_0c1686e8:
  if (in_r12 != 0) {
    *(byte **)(unaff_r7 + 0x48) = param_1;
  }
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
  goto LAB_0c1686f4;
code_r0x0c1e88e6:
  cVar6 = func_0x0c1e6d2c(param_1,pbVar9,unaff_r4[-3]);
  **(char **)(unaff_r7 + 0x18) = cVar6 + *(char *)(*(int *)(unaff_r7 + 0x30) + -3);
  cVar6 = func_0x0c1e6d2c(extraout_s15_00,extraout_s13_00,extraout_s11_00);
  iVar7 = *(int *)(unaff_r7 + 0x18);
  *(char *)(iVar7 + 1) = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(int *)(unaff_r7 + 0x2c) = iVar7;
  uVar23 = func_0x0c1e6d2c(extraout_s14_00,extraout_s12_00,extraout_s10_00);
  pbVar9 = (byte *)((ulonglong)uVar23 >> 0x20);
  param_1 = (byte *)((int)uVar23 + *(int *)(unaff_r7 + 0x28));
code_r0x0c1e8944:
  pbVar14 = *(byte **)(unaff_r7 + 0x2c);
  pbVar14[2] = (byte)param_1;
  pbVar19 = unaff_r10;
code_r0x0c1e88a8:
  unaff_r10 = *(byte **)(unaff_r7 + 0x30);
code_r0x0c1e88aa:
  *(byte **)(unaff_r7 + 0x30) = unaff_r10 + 3;
  unaff_r4 = unaff_r4 + 3;
  if ((byte *)0xc16870f < pbVar13 + 2) {
code_r0x0c1e878c:
    iVar7 = (int)pbVar13 - *(int *)(unaff_r7 + 0x34);
    for (; pbVar13 != (byte *)0xc168710; pbVar13 = pbVar13 + 1) {
      bVar2 = unaff_r8[iVar7];
      bVar4 = unaff_r8[(int)pbVar13];
      bVar5 = pbVar19[iVar7];
      *(uint *)(unaff_r7 + 0x34) = (uint)pbVar13[unaff_r9];
      cVar6 = func_0x0c1e6d2c(bVar5,bVar4,bVar2);
      iVar7 = iVar7 + 1;
      pbVar19[(int)pbVar13] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x34);
      pbVar9 = extraout_r1;
    }
code_r0x0c1e8626:
    unaff_r4 = *(byte **)(unaff_r7 + 0x1c);
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar14 = pbVar19 + 0xc168710;
    unaff_r9 = unaff_r9 + *(int *)(unaff_r7 + 0x24);
    if (*(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0xc)) {
      uVar10 = 0;
code_r0x0c1e85f8:
      return CONCAT44(pbVar9,uVar10);
    }
    uVar3 = *(undefined1 *)(unaff_r9 + -1);
    *(byte **)(unaff_r7 + 0x1c) = pbVar14;
    switch(uVar3) {
    case 0:
      for (iVar7 = 0; pbVar19 = pbVar14, iVar7 != 0xc168710; iVar7 = iVar7 + 1) {
        pbVar14[iVar7] = *(byte *)(unaff_r9 + iVar7);
      }
      goto code_r0x0c1e8626;
    case 1:
      for (pbVar13 = (byte *)0x0; pbVar15 != pbVar13; pbVar13 = pbVar13 + 1) {
        pbVar14[(int)pbVar13] = pbVar13[unaff_r9];
      }
      pbVar9 = pbVar19 + 0xc16870f;
      for (; pbVar19 = pbVar14, pbVar13 < (byte *)0xc168710; pbVar13 = pbVar13 + 1) {
        pbVar9 = pbVar9 + 1;
        pbVar14[(int)pbVar13] = pbVar13[unaff_r9] + *pbVar9;
      }
      goto code_r0x0c1e8626;
    case 2:
      if (unaff_r4 == (byte *)0x0) {
        for (iVar7 = 0; pbVar19 = pbVar14, iVar7 != 0xc168710; iVar7 = iVar7 + 1) {
          pbVar14[iVar7] = *(byte *)(unaff_r9 + iVar7);
        }
      }
      else {
        for (iVar7 = 0; pbVar19 = pbVar14, iVar7 != 0xc168710; iVar7 = iVar7 + 1) {
          pbVar9 = (byte *)(uint)unaff_r4[iVar7];
          pbVar14[iVar7] = *(char *)(unaff_r9 + iVar7) + unaff_r4[iVar7];
        }
      }
      goto code_r0x0c1e8626;
    case 3:
      if (unaff_r4 == (byte *)0x0) {
        for (pbVar13 = (byte *)0x0; pbVar15 != pbVar13; pbVar13 = pbVar13 + 1) {
          pbVar14[(int)pbVar13] = pbVar13[unaff_r9];
        }
        pbVar9 = pbVar19 + 0xc16870f;
        for (; pbVar19 = pbVar14, pbVar13 < (byte *)0xc168710; pbVar13 = pbVar13 + 1) {
          pbVar9 = pbVar9 + 1;
          pbVar14[(int)pbVar13] = pbVar13[unaff_r9] + (*pbVar9 >> 1);
        }
      }
      else {
        for (pbVar12 = (byte *)0x0; pbVar15 != pbVar12; pbVar12 = pbVar12 + 1) {
          pbVar9 = (byte *)(uint)unaff_r4[(int)pbVar12];
          pbVar14[(int)pbVar12] = pbVar12[unaff_r9] + (unaff_r4[(int)pbVar12] >> 1);
        }
        param_1 = pbVar19 + 0xc16870f;
        for (; pbVar19 = pbVar14, pbVar12 < (byte *)0xc168710; pbVar12 = pbVar12 + 1) {
          unaff_r10 = (byte *)(uint)unaff_r4[(int)pbVar12];
          param_1 = param_1 + 1;
          pbVar9 = (byte *)(uint)*param_1;
          unaff_r8 = unaff_r4;
code_r0x0c1e86e8:
          pbVar14 = pbVar19;
          unaff_r4 = unaff_r8;
          pbVar9 = pbVar9 + (int)unaff_r10;
          pbVar14[(int)pbVar12] = pbVar12[unaff_r9] + (char)((uint)pbVar9 >> 1);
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
  pbVar9 = (byte *)(uint)*unaff_r4;
  param_1 = (byte *)(uint)*pbVar14;
  *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -2);
  *(byte **)(unaff_r7 + 0x18) = pbVar14 + 3;
  pbVar13 = pbVar13 + 3;
  *(uint *)(unaff_r7 + 0x28) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -1);
  unaff_r10 = pbVar19;
  goto code_r0x0c1e88e6;
code_r0x0c1e870a:
  if (unaff_r4 != (byte *)0x0) goto code_r0x0c1e87ba;
  for (pbVar13 = (byte *)0x0; pbVar15 != pbVar13; pbVar13 = pbVar13 + 1) {
    pbVar14[(int)pbVar13] = pbVar13[unaff_r9];
  }
  pbVar9 = pbVar19 + 0xc16870f;
  for (; pbVar19 = pbVar14, pbVar13 < (byte *)0xc168710; pbVar13 = pbVar13 + 1) {
    pbVar9 = pbVar9 + 1;
    pbVar14[(int)pbVar13] = pbVar13[unaff_r9] + *pbVar9;
  }
  goto code_r0x0c1e8626;
code_r0x0c1e87ba:
  iVar7 = 0;
  while (*(int *)(unaff_r7 + 0x34) = iVar7, pbVar15 != *(byte **)(unaff_r7 + 0x34)) {
    iVar7 = *(int *)(unaff_r7 + 0x34);
    pbVar14[iVar7] =
         *(char *)(unaff_r9 + *(int *)(unaff_r7 + 0x34)) + unaff_r4[*(int *)(unaff_r7 + 0x34)];
    iVar7 = iVar7 + 1;
  }
  unaff_r8 = unaff_r4;
  unaff_r10 = pbVar14;
  if ((byte *)0x3 < pbVar15) {
code_r0x0c1e8758:
    *(byte **)(unaff_r7 + 0x2c) = pbVar15 + unaff_r9;
    *(byte **)(unaff_r7 + 0x30) = unaff_r8 + (int)pbVar15;
    *(byte **)(unaff_r7 + 0x28) = unaff_r10;
    pbVar12 = unaff_r8;
    pbVar14 = pbVar15 + (int)unaff_r10;
    pbVar13 = pbVar15;
    while( true ) {
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 4;
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 4;
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 4;
      pbVar19 = unaff_r10;
      if ((byte *)0xc16870f < pbVar13 + 3) break;
      *(byte **)(unaff_r7 + 4) = pbVar12 + 4;
      pbVar13 = pbVar13 + 4;
      *(uint *)(unaff_r7 + 0x18) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -3);
      *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -2);
      *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -1);
      cVar6 = func_0x0c1e6d2c(*(undefined1 *)(*(int *)(unaff_r7 + 0x28) + -4),
                              *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + -4),*pbVar12);
      *pbVar14 = cVar6 + *(char *)(*(int *)(unaff_r7 + 0x2c) + -4);
      cVar6 = func_0x0c1e6d2c(extraout_s15,extraout_s12,extraout_s9);
      pbVar14[1] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x18);
      cVar6 = func_0x0c1e6d2c(extraout_s14,extraout_s11,extraout_s8);
      pbVar14[2] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x14);
      cVar6 = func_0x0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pbVar14[3] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x10);
      pbVar12 = *(byte **)(unaff_r7 + 4);
      pbVar9 = extraout_r1_00;
      pbVar14 = pbVar14 + 4;
    }
    goto code_r0x0c1e878c;
  }
  if (pbVar15 != (byte *)0x3) {
    pbVar13 = pbVar15;
    pbVar19 = pbVar14;
    if (pbVar15 == (byte *)0x2) {
      pbVar12 = (byte *)0x3;
      *(int *)(unaff_r7 + 0x28) = unaff_r9 + -1;
      while( true ) {
        bVar22 = pbVar12 < (byte *)0xc168711;
        bVar21 = pbVar12 == (byte *)0xc168710;
        pbVar13 = pbVar14 + 2;
code_r0x0c1e8960:
        unaff_r4 = unaff_r4 + 2;
        if (!bVar22 || bVar21) break;
        unaff_r10 = *(byte **)(unaff_r7 + 0x28);
code_r0x0c1e897a:
        pbVar14 = pbVar13;
        *(byte **)(unaff_r7 + 0x18) = pbVar12;
        bVar2 = *unaff_r4;
        *(uint *)(unaff_r7 + 0x30) = (uint)unaff_r10[(int)pbVar12];
        *(uint *)(unaff_r7 + 0x2c) = (uint)pbVar12[unaff_r9];
        cVar6 = func_0x0c1e6d2c(pbVar14[-2],bVar2,unaff_r4[-2],unaff_r4[-1]);
        *pbVar14 = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x30);
        cVar6 = func_0x0c1e6d2c(extraout_s15_01,extraout_s14_01,extraout_s13_01);
        iVar7 = *(int *)(unaff_r7 + 0x18);
        pbVar14[1] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
        pbVar12 = (byte *)(iVar7 + 2);
        pbVar9 = extraout_r1_01;
      }
      pbVar13 = *(byte **)(unaff_r7 + 8);
    }
    goto code_r0x0c1e878c;
  }
  *(int *)(unaff_r7 + 0x30) = unaff_r9 + 3;
  pbVar13 = pbVar15;
  pbVar19 = pbVar14;
  goto code_r0x0c1e88a8;
}


