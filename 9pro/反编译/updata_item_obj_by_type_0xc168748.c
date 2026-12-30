// updata_item_obj_by_type @ 0xc168748  (thumb)

/* WARNING: Instruction at (ram,0x0c1e88fc) overlaps instruction at (ram,0x0c1e88fa)
    */
/* WARNING: Removing unreachable block (ram,0x0c1e8970) */

undefined8 updata_item_obj_by_type(byte *param_1,undefined4 param_2,uint param_3)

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
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  undefined *puVar15;
  byte *unaff_r4;
  byte *unaff_r5;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  int unaff_r7;
  byte *pbVar19;
  int iVar20;
  int unaff_r9;
  byte *pbVar21;
  int in_r12;
  byte *pbVar22;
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
  
LAB_0c16874c:
  if (-1 < (int)((0x3865U >> (param_3 & 0xff)) << 0x1f)) goto LAB_0c1686e8;
LAB_0c168758:
  if (*(int *)(unaff_r7 + 0x1c) < 1) {
    if (in_r12 != 0) {
      *(byte **)(unaff_r7 + 0x48) = param_1;
    }
    FUN_0c14ad84();
    FUN_0c14ad84();
    iVar7 = *(int *)(unaff_r4 + 0x138);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x48);
    bVar23 = (unaff_r4[0x6e] & 2) == 0;
    if (bVar23) {
      iVar20 = 0x60;
    }
    else {
      iVar20 = 0x48;
    }
    iVar7 = iVar20 + iVar7 * 8;
    if ((bVar23) || (iVar18 = iVar7, *(int *)(unaff_r4 + 0x44) != 0)) {
      iVar18 = iVar7 + (*(int *)(unaff_r4 + 0x88) + *(int *)(unaff_r4 + 0x7c)) * 0x10;
    }
    iVar14 = *(int *)(unaff_r4 + 0x140);
    puVar8 = (undefined4 *)FUN_0c14e194();
    if (puVar8 == (undefined4 *)0x0) {
LAB_0c167a54:
      FUN_0c162168();
      puVar8 = (undefined4 *)0x0;
      uVar10 = 6;
    }
    else {
      *puVar8 = 1;
      iVar14 = (int)puVar8 + iVar18 + iVar14 * 8;
      puVar8[7] = iVar14;
      puVar8[8] = *(undefined4 *)(unaff_r4 + 0x104);
      func_0x0c4349f0(iVar14,*(undefined4 *)(unaff_r4 + 0x100),*(undefined4 *)(unaff_r4 + 0x104));
      FUN_0c14ad84();
      unaff_r4[0x100] = 0;
      unaff_r4[0x101] = 0;
      unaff_r4[0x102] = 0;
      unaff_r4[0x103] = 0;
      puVar8[9] = *(undefined4 *)(unaff_r4 + 0x70);
      if (0 < *(int *)(unaff_r4 + 0x88) + *(int *)(unaff_r4 + 0x7c)) {
        if (((int)((uint)unaff_r4[0x6e] << 0x1e) < 0) && (*(int *)(unaff_r4 + 0x44) == 0)) {
          for (iVar7 = 0; iVar7 < *(int *)(unaff_r4 + 0x7c); iVar7 = iVar7 + 1) {
            FUN_0c14ae90();
          }
          for (iVar7 = 0; iVar14 = 0, iVar7 < *(int *)(unaff_r4 + 0x88); iVar7 = iVar7 + 1) {
            FUN_0c14ae90();
          }
          for (; iVar14 < *(int *)(unaff_r4 + 0x140); iVar14 = iVar14 + 1) {
            FUN_0c14ae90();
            *(undefined4 *)(*(int *)(unaff_r4 + 0x148) + iVar14 * 8 + 4) = 0;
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
        FUN_0c14ad84();
        FUN_0c14ad84();
      }
      iVar7 = *(int *)(unaff_r4 + 0x138);
      puVar8[0x10] = iVar7;
      if (iVar7 != 0) {
        puVar8[0xf] = (int)puVar8 + iVar20;
        func_0x0c4349f0((int)puVar8 + iVar20,*(undefined4 *)(unaff_r4 + 0x134),iVar7 << 3);
      }
      FUN_0c14ad84();
      unaff_r4[0x134] = 0;
      unaff_r4[0x135] = 0;
      unaff_r4[0x136] = 0;
      unaff_r4[0x137] = 0;
      *(short *)((int)puVar8 + 0x36) = (short)*(undefined4 *)(unaff_r7 + 0x1c);
      if ((int)((uint)unaff_r4[0x6e] << 0x1e) < 0) {
        FUN_0c14ae90();
        resource_manager_get_cur_theme_color_group_count(unaff_r4 + 0x174);
      }
      else {
        *(byte *)((int)puVar8 + 0x1a) = *(byte *)((int)puVar8 + 0x1a) | 4;
        puVar8[0x12] = *(undefined4 *)(unaff_r4 + 0x16c);
        puVar8[0x13] = *(undefined4 *)(unaff_r4 + 0x170);
        iVar7 = FUN_0c14e1ae();
        puVar8[0x16] = iVar7;
        if (iVar7 == 0) {
          puVar8[0x16] = *(undefined4 *)(unaff_r4 + 0x174);
        }
        puVar8[0x15] = *(undefined4 *)(unaff_r4 + 0x178);
        puVar8[0x17] = *(undefined4 *)(unaff_r4 + 0x18c);
        puVar8[0x14] = *(undefined4 *)(unaff_r4 + 400);
      }
      if (*(byte **)(unaff_r4 + 0xcc) != unaff_r4 + 0xd0) {
        FUN_0c14ad84();
      }
      iVar7 = *(int *)(unaff_r4 + 0x140);
      puVar8[0x11] = iVar7;
      if (iVar7 != 0) {
        puVar8[0xb] = (int)puVar8 + iVar18;
        func_0x0c4349f0((int)puVar8 + iVar18,*(undefined4 *)(unaff_r4 + 0x148),iVar7 << 3);
      }
      FUN_0c14ad84();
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
        uVar12 = *(uint *)(unaff_r4 + 0xb8);
        if (uVar12 != 0) {
          uVar12 = 1;
        }
      }
      else {
        uVar12 = 1;
      }
      bVar2 = *(byte *)((int)puVar8 + 0x19);
      bVar5 = (byte)((uVar12 & 1) << 3);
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
      *(int *)unaff_r5 = *(int *)unaff_r5 + 1;
      puVar8[0xe] = unaff_r5;
      iVar20 = *(int *)(unaff_r5 + 0x18);
      *(undefined1 *)(puVar8 + 1) = 1;
      piVar1 = (int *)(iVar20 + 0x50);
      iVar7 = *piVar1;
      *(undefined4 **)(iVar7 + 4) = puVar8 + 2;
      puVar8[2] = iVar7;
      puVar8[3] = piVar1;
      *(undefined4 **)(iVar20 + 0x50) = puVar8 + 2;
      if (*(int *)(unaff_r4 + 4) != 0) {
        FUN_0c14ac2e(unaff_r4 + 0x18);
      }
      FUN_0c14ad84();
      uVar10 = 0xfffffffe;
    }
    return CONCAT44(uVar10,puVar8);
  }
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -1;
  pbVar13 = *(byte **)(*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x1c) * 4);
  *(uint *)(unaff_r7 + 0x10) = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x14) + (int)pbVar13 * 2);
  pbVar11 = (byte *)(uint)pbVar13[unaff_r9];
  if ((pbVar11 == (byte *)0x0) || ((byte *)0xf3 < pbVar11)) {
LAB_0c168638:
    FUN_0c14da0e();
LAB_0c16863e:
    FUN_0c14ad84();
    FUN_0c14ad84();
    goto LAB_0c167a54;
  }
  pbVar17 = pbVar11;
  if ((byte *)0xb1 < pbVar11) {
    pbVar17 = pbVar11 + 0xf;
  }
  pbVar19 = pbVar13 + *(byte *)((int)pbVar17 * 4 + 0x2c662e55);
  if (*(int *)(unaff_r7 + 0xc) < (int)pbVar19) goto LAB_0c168638;
  pbVar16 = (byte *)(uint)*(byte *)((int)pbVar17 * 4 + 0x2c662e56);
  bVar2 = *(byte *)((int)pbVar17 * 4 + 0x2c662e58);
  if ((bVar2 & 0xfd) == 0xd) {
    pbVar9 = pbVar16;
    pbVar16 = (byte *)(uint)*(ushort *)(pbVar13 + unaff_r9 + 1);
LAB_0c168696:
    pbVar16 = pbVar16 + (int)pbVar9;
  }
  else if (bVar2 == 0xe) {
    pbVar9 = pbVar11 + -0xec;
    goto LAB_0c168696;
  }
  if (*(int *)(unaff_r7 + 0x10) < (int)pbVar16) goto LAB_0c168638;
  pbVar9 = *(byte **)(unaff_r7 + 0x10);
  pbVar17 = pbVar9 + ((uint)*(byte *)((int)pbVar17 * 4 + 0x2c662e57) - (int)pbVar16);
  if ((int)param_1 < (int)pbVar17) {
    pbVar9 = (byte *)0xfffe;
    if (0xfffe < (int)pbVar17) goto LAB_0c168638;
    in_r12 = 1;
    param_1 = pbVar17;
  }
  if (pbVar11 < (byte *)0x78) {
    if (pbVar11 < (byte *)0x69) {
      param_3 = (uint)(pbVar11 + -0x23) & 0xff;
      if (0xd < param_3) goto LAB_0c1686e8;
      goto LAB_0c16874c;
    }
    pbVar22 = pbVar11 + -0x69;
    bVar24 = (byte *)0xd < pbVar22;
    bVar23 = pbVar22 == (byte *)0xe;
    pbVar16 = pbVar13;
    pbVar21 = pbVar11;
    switch(pbVar22) {
    case (byte *)0x0:
    case (byte *)0x1:
    case (byte *)0x3:
      goto FUN_0c1e88e6;
    case (byte *)0x2:
      goto info_node;
    case (byte *)0x4:
      goto FUN_0c1e88e6;
    case (byte *)0x5:
      goto FUN_0c1e8758;
    case (byte *)0x6:
    case (byte *)0x7:
    case (byte *)0x8:
      goto FUN_0c1e86e8;
    case (byte *)0x9:
    case (byte *)0xb:
      goto FUN_0c1e8944;
    case (byte *)0xa:
      goto FUN_0c1e897a;
    case (byte *)0xc:
    case (byte *)0xd:
    case (byte *)0xe:
      goto FUN_0c1e8960;
    }
  }
  else {
    if (pbVar11 == (byte *)0xea) {
      if (in_r12 != 0) {
        *(byte **)(unaff_r7 + 0x48) = param_1;
      }
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
LAB_0c1685e8:
      iVar7 = sports_control_stop_device();
      if (iVar7 != 0) goto LAB_0c16863e;
      in_r12 = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x50);
      param_1 = *(byte **)(unaff_r7 + 0x48);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x44);
      goto LAB_0c168758;
    }
    if ((byte *)0xea < pbVar11) {
      if (pbVar11 != (byte *)0xeb) goto LAB_0c1686e8;
      if (in_r12 != 0) {
        *(byte **)(unaff_r7 + 0x48) = param_1;
      }
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
      goto LAB_0c1685e8;
    }
    if (((uint)(pbVar11 + 0x18) & 0xff) < 2) {
      if (in_r12 != 0) {
        *(byte **)(unaff_r7 + 0x48) = param_1;
      }
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
      iVar7 = sports_control_stop_device();
      if (iVar7 == 0) goto LAB_0c1685e8;
      goto LAB_0c16863e;
    }
  }
LAB_0c1686e8:
  if (in_r12 != 0) {
    *(byte **)(unaff_r7 + 0x48) = param_1;
  }
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
  goto LAB_0c1685e8;
FUN_0c1e88e6:
  cVar6 = FUN_0c1e6d2c(param_1,pbVar9,unaff_r4[-3]);
  **(char **)(unaff_r7 + 0x18) = cVar6 + *(char *)(*(int *)(unaff_r7 + 0x30) + -3);
  cVar6 = FUN_0c1e6d2c(extraout_s15_00,extraout_s13_00,extraout_s11_00);
  iVar7 = *(int *)(unaff_r7 + 0x18);
  *(char *)(iVar7 + 1) = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(int *)(unaff_r7 + 0x2c) = iVar7;
  uVar25 = FUN_0c1e6d2c(extraout_s14_00,extraout_s12_00,extraout_s10_00);
  pbVar9 = (byte *)((ulonglong)uVar25 >> 0x20);
  param_1 = (byte *)((int)uVar25 + *(int *)(unaff_r7 + 0x28));
FUN_0c1e8944:
  pbVar16 = *(byte **)(unaff_r7 + 0x2c);
  pbVar16[2] = (byte)param_1;
  pbVar21 = pbVar11;
code_r0x0c1e88a8:
  pbVar11 = *(byte **)(unaff_r7 + 0x30);
info_node:
  *(byte **)(unaff_r7 + 0x30) = pbVar11 + 3;
  unaff_r4 = unaff_r4 + 3;
  if (&UNK_0c16870f < unaff_r5 + 2) {
code_r0x0c1e878c:
    iVar7 = (int)unaff_r5 - *(int *)(unaff_r7 + 0x34);
    for (; unaff_r5 != &UNK_0c168710; unaff_r5 = unaff_r5 + 1) {
      bVar2 = pbVar19[iVar7];
      bVar4 = pbVar19[(int)unaff_r5];
      bVar5 = pbVar21[iVar7];
      *(uint *)(unaff_r7 + 0x34) = (uint)unaff_r5[unaff_r9];
      cVar6 = FUN_0c1e6d2c(bVar5,bVar4,bVar2);
      iVar7 = iVar7 + 1;
      pbVar21[(int)unaff_r5] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x34);
      pbVar9 = extraout_r1;
    }
code_r0x0c1e8626:
    unaff_r4 = *(byte **)(unaff_r7 + 0x1c);
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar16 = pbVar21 + 0xc168710;
    unaff_r9 = unaff_r9 + *(int *)(unaff_r7 + 0x24);
    if (*(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0xc)) {
      uVar10 = 0;
code_r0x0c1e85f8:
      return CONCAT44(pbVar9,uVar10);
    }
    uVar3 = *(undefined1 *)(unaff_r9 + -1);
    *(byte **)(unaff_r7 + 0x1c) = pbVar16;
    switch(uVar3) {
    case 0:
      for (puVar15 = (undefined *)0x0; pbVar21 = pbVar16, puVar15 != &UNK_0c168710;
          puVar15 = puVar15 + 1) {
        pbVar16[(int)puVar15] = puVar15[unaff_r9];
      }
      goto code_r0x0c1e8626;
    case 1:
      for (pbVar11 = (byte *)0x0; pbVar17 != pbVar11; pbVar11 = pbVar11 + 1) {
        pbVar16[(int)pbVar11] = pbVar11[unaff_r9];
      }
      pbVar9 = pbVar21 + 0xc16870f;
      for (; pbVar21 = pbVar16, pbVar11 < &UNK_0c168710; pbVar11 = pbVar11 + 1) {
        pbVar9 = pbVar9 + 1;
        pbVar16[(int)pbVar11] = pbVar11[unaff_r9] + *pbVar9;
      }
      goto code_r0x0c1e8626;
    case 2:
      if (unaff_r4 == (byte *)0x0) {
        for (puVar15 = (undefined *)0x0; pbVar21 = pbVar16, puVar15 != &UNK_0c168710;
            puVar15 = puVar15 + 1) {
          pbVar16[(int)puVar15] = puVar15[unaff_r9];
        }
      }
      else {
        for (puVar15 = (undefined *)0x0; pbVar21 = pbVar16, puVar15 != &UNK_0c168710;
            puVar15 = puVar15 + 1) {
          pbVar9 = (byte *)(uint)unaff_r4[(int)puVar15];
          pbVar16[(int)puVar15] = puVar15[unaff_r9] + unaff_r4[(int)puVar15];
        }
      }
      goto code_r0x0c1e8626;
    case 3:
      if (unaff_r4 == (byte *)0x0) {
        for (pbVar11 = (byte *)0x0; pbVar17 != pbVar11; pbVar11 = pbVar11 + 1) {
          pbVar16[(int)pbVar11] = pbVar11[unaff_r9];
        }
        pbVar9 = pbVar21 + 0xc16870f;
        for (; pbVar21 = pbVar16, pbVar11 < &UNK_0c168710; pbVar11 = pbVar11 + 1) {
          pbVar9 = pbVar9 + 1;
          pbVar16[(int)pbVar11] = pbVar11[unaff_r9] + (*pbVar9 >> 1);
        }
      }
      else {
        for (pbVar13 = (byte *)0x0; pbVar17 != pbVar13; pbVar13 = pbVar13 + 1) {
          pbVar9 = (byte *)(uint)unaff_r4[(int)pbVar13];
          pbVar16[(int)pbVar13] = pbVar13[unaff_r9] + (unaff_r4[(int)pbVar13] >> 1);
        }
        param_1 = pbVar21 + 0xc16870f;
        for (; pbVar21 = pbVar16, pbVar13 < &UNK_0c168710; pbVar13 = pbVar13 + 1) {
          pbVar11 = (byte *)(uint)unaff_r4[(int)pbVar13];
          param_1 = param_1 + 1;
          pbVar9 = (byte *)(uint)*param_1;
          pbVar19 = unaff_r4;
FUN_0c1e86e8:
          pbVar16 = pbVar21;
          unaff_r4 = pbVar19;
          pbVar9 = pbVar9 + (int)pbVar11;
          pbVar16[(int)pbVar13] = pbVar13[unaff_r9] + (char)((uint)pbVar9 >> 1);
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
  param_1 = (byte *)(uint)*pbVar16;
  *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -2);
  *(byte **)(unaff_r7 + 0x18) = pbVar16 + 3;
  unaff_r5 = unaff_r5 + 3;
  *(uint *)(unaff_r7 + 0x28) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -1);
  pbVar11 = pbVar21;
  goto FUN_0c1e88e6;
code_r0x0c1e870a:
  if (unaff_r4 != (byte *)0x0) goto code_r0x0c1e87ba;
  for (pbVar11 = (byte *)0x0; pbVar17 != pbVar11; pbVar11 = pbVar11 + 1) {
    pbVar16[(int)pbVar11] = pbVar11[unaff_r9];
  }
  pbVar9 = pbVar21 + 0xc16870f;
  for (; pbVar21 = pbVar16, pbVar11 < &UNK_0c168710; pbVar11 = pbVar11 + 1) {
    pbVar9 = pbVar9 + 1;
    pbVar16[(int)pbVar11] = pbVar11[unaff_r9] + *pbVar9;
  }
  goto code_r0x0c1e8626;
code_r0x0c1e87ba:
  iVar7 = 0;
  while (*(int *)(unaff_r7 + 0x34) = iVar7, pbVar17 != *(byte **)(unaff_r7 + 0x34)) {
    iVar7 = *(int *)(unaff_r7 + 0x34);
    pbVar16[iVar7] =
         *(char *)(unaff_r9 + *(int *)(unaff_r7 + 0x34)) + unaff_r4[*(int *)(unaff_r7 + 0x34)];
    iVar7 = iVar7 + 1;
  }
  pbVar19 = unaff_r4;
  pbVar11 = pbVar16;
  if ((byte *)0x3 < pbVar17) {
FUN_0c1e8758:
    *(byte **)(unaff_r7 + 0x2c) = pbVar17 + unaff_r9;
    *(byte **)(unaff_r7 + 0x30) = pbVar19 + (int)pbVar17;
    *(byte **)(unaff_r7 + 0x28) = pbVar11;
    pbVar13 = pbVar19;
    pbVar16 = pbVar17 + (int)pbVar11;
    unaff_r5 = pbVar17;
    while( true ) {
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 4;
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 4;
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 4;
      pbVar21 = pbVar11;
      if (&UNK_0c16870f < unaff_r5 + 3) break;
      *(byte **)(unaff_r7 + 4) = pbVar13 + 4;
      unaff_r5 = unaff_r5 + 4;
      *(uint *)(unaff_r7 + 0x18) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -3);
      *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -2);
      *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -1);
      cVar6 = FUN_0c1e6d2c(*(undefined1 *)(*(int *)(unaff_r7 + 0x28) + -4),
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + -4),*pbVar13);
      *pbVar16 = cVar6 + *(char *)(*(int *)(unaff_r7 + 0x2c) + -4);
      cVar6 = FUN_0c1e6d2c(extraout_s15,extraout_s12,extraout_s9);
      pbVar16[1] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x18);
      cVar6 = FUN_0c1e6d2c(extraout_s14,extraout_s11,extraout_s8);
      pbVar16[2] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x14);
      cVar6 = FUN_0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pbVar16[3] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x10);
      pbVar13 = *(byte **)(unaff_r7 + 4);
      pbVar9 = extraout_r1_00;
      pbVar16 = pbVar16 + 4;
    }
    goto code_r0x0c1e878c;
  }
  if (pbVar17 != (byte *)0x3) {
    unaff_r5 = pbVar17;
    pbVar21 = pbVar16;
    if (pbVar17 == (byte *)0x2) {
      pbVar13 = (byte *)0x3;
      *(int *)(unaff_r7 + 0x28) = unaff_r9 + -1;
      while( true ) {
        bVar24 = pbVar13 < &UNK_0c168711;
        bVar23 = pbVar13 == &UNK_0c168710;
        unaff_r5 = pbVar16 + 2;
FUN_0c1e8960:
        unaff_r4 = unaff_r4 + 2;
        if (!bVar24 || bVar23) break;
        pbVar11 = *(byte **)(unaff_r7 + 0x28);
FUN_0c1e897a:
        pbVar16 = unaff_r5;
        *(byte **)(unaff_r7 + 0x18) = pbVar13;
        bVar2 = *unaff_r4;
        *(uint *)(unaff_r7 + 0x30) = (uint)pbVar11[(int)pbVar13];
        *(uint *)(unaff_r7 + 0x2c) = (uint)pbVar13[unaff_r9];
        cVar6 = FUN_0c1e6d2c(pbVar16[-2],bVar2,unaff_r4[-2],unaff_r4[-1]);
        *pbVar16 = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x30);
        cVar6 = FUN_0c1e6d2c(extraout_s15_01,extraout_s14_01,extraout_s13_01);
        iVar7 = *(int *)(unaff_r7 + 0x18);
        pbVar16[1] = cVar6 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
        pbVar13 = (byte *)(iVar7 + 2);
        pbVar9 = extraout_r1_01;
      }
      unaff_r5 = *(byte **)(unaff_r7 + 8);
    }
    goto code_r0x0c1e878c;
  }
  *(int *)(unaff_r7 + 0x30) = unaff_r9 + 3;
  unaff_r5 = pbVar17;
  pbVar21 = pbVar16;
  goto code_r0x0c1e88a8;
}


