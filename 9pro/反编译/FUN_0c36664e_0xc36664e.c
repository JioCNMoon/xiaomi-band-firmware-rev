// FUN_0c36664e @ 0xc36664e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36664e(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_r1;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int unaff_r11;
  undefined8 uVar17;
  undefined8 uVar18;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 auStack_3f0 [1008];
  
  iVar6 = iRam00000101;
  iVar9 = iRam00000109;
LAB_0c366680:
  *(int *)(iVar9 + 0xd8) = iVar6;
  *(int *)(*(int *)(iVar6 + 0x14) + 0xf8) = iVar6;
  *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x6c) = 0x7d000;
  iVar9 = *(int *)(iVar6 + 0x10);
  iVar11 = *(int *)(puRam0000011d + 4);
  *(int *)(iVar9 + 0x70) = iVar11;
  if (iVar11 != 0) {
    iVar11 = *(int *)(iVar9 + 0x74) - iVar11;
  }
  iVar14 = 0;
  *(int *)(iVar9 + 0x78) = iVar11;
  *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x18) = *(undefined4 *)(puRam0000011d + 8);
  iVar9 = *(int *)(iVar6 + 0x10);
  *(undefined **)(iVar9 + 0xa8) = &UNK_0c3e011d;
  *(undefined **)(iVar9 + 0xac) = &UNK_0c3e0da5;
  *(int *)(iVar9 + 0xb0) = iVar6;
  iVar9 = *(int *)(iVar6 + 0x10);
  *(undefined **)(iVar9 + 0x98) = &UNK_0c3e1151;
  *(undefined4 *)(iVar9 + 0x9c) = 0;
  *(undefined **)(*(int *)(iVar6 + 0x10) + 0xdc) = &UNK_0c3e1351;
  uVar15 = *(undefined4 *)(iVar6 + 0x14);
  uVar17 = FUN_0c14bbb4(uVar15);
  iRam00000111 = (int)((ulonglong)uVar17 >> 0x20);
  uRam00000115._0_4_ = (int)uVar17;
  puVar4 = (undefined4 *)FUN_0c4916d8(0x84);
  *(undefined1 *)(puVar4 + 6) = 1;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0;
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x12] = 0;
  puVar4[0x14] = 0;
  puVar4[0x15] = 0;
  puVar4[0x16] = 0;
  puVar4[0x17] = 0;
  puVar4[0x18] = uVar15;
  puVar4[0x19] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1b] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x1d] = 0;
  puVar4[0xf] = 0;
  puVar4[0x10] = puVar4 + 0x11;
  *(undefined1 *)(puVar4 + 0x13) = 0;
  puVar4[0x1e] = 0;
  uRam00000135 = uRam2c7148d4;
  uRam00000139 = uRam2c7148d8;
  uRam0000013d = uRam2c7148dc;
  uRam00000141 = uRam2c7148e0;
  uRam00000145 = uRam2c7148e4;
  uRam00000129 = uRam2c7148e8;
  uRam0000012d = uRam2c7148ec;
  uRam00000131 = uRam2c7148f0;
  puVar10 = (undefined4 *)0x135;
LAB_0c366756:
  puVar16 = puVar10 + 1;
  uRam00000115._4_4_ = FUN_0c14ea5a(uVar15,*puVar10);
  puVar10 = (undefined4 *)puVar4[0x1a];
  if ((undefined4 *)puVar4[0x1b] <= puVar10) {
    uVar17 = CONCAT44((undefined4 *)puVar4[0x1b],puVar4[0x19]);
    uVar12 = ((int)puVar10 - puVar4[0x19] >> 2) + 1;
    if (uVar12 < 0x40000000) goto LAB_0c366966;
    goto LAB_0c366962;
  }
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = uRam00000115._4_4_;
  }
  puVar4[0x1a] = puVar10 + 1;
LAB_0c366774:
  iVar14 = iVar14 + 1;
  puVar10 = puVar16;
  if (iVar14 != 5) goto LAB_0c366756;
  iVar14 = 0;
  puVar10 = (undefined4 *)0x129;
  do {
    puVar16 = puVar10 + 1;
    uRam00000115._4_4_ = FUN_0c14ea5a(uVar15,*puVar10);
    puVar10 = (undefined4 *)puVar4[0x1d];
    if (puVar10 < (undefined4 *)puVar4[0x1e]) {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = uRam00000115._4_4_;
      }
      puVar4[0x1d] = puVar10 + 1;
    }
    else {
      iVar9 = (int)puVar10 - puVar4[0x1c] >> 2;
      uVar12 = iVar9 + 1;
      if (0x3fffffff < uVar12) goto LAB_0c366962;
      uVar7 = (int)puVar4[0x1e] - puVar4[0x1c];
      if (uVar7 < 0x7ffffff9) {
        uVar7 = ((int)uVar7 >> 2) << 1;
        if (uVar7 < uVar12) {
          uVar7 = uVar12;
        }
      }
      else {
        uVar7 = 0x3fffffff;
      }
      FUN_0c187df8(0x149,uVar7,iVar9,puVar4 + 0x1e);
      if (puRam00000151 != (undefined4 *)0x0) {
        *puRam00000151 = uRam00000115._4_4_;
      }
      puRam00000151 = puRam00000151 + 1;
      FUN_0c187582(puVar4 + 0x1c,0x149);
      FUN_0c18755e(0x149);
    }
    iVar14 = iVar14 + 1;
    puVar10 = puVar16;
  } while (iVar14 != 3);
  uVar5 = FUN_0c14ea5a(uVar15,0x2c62996e);
  puVar4[0x1f] = uVar5;
  uVar17 = FUN_0c14ea5a(uVar15,0x2c658cbd);
  puVar4[0x20] = (int)uVar17;
  iVar11 = iRam00000111 + 1;
  iVar9 = iVar11;
  if (iVar11 == 0) {
    iVar9 = (int)uRam00000115;
  }
  if (iVar11 == 0) {
    *(undefined4 **)(iVar9 + 0x28) = puVar4;
  }
  FUN_0c35baf8(uVar15,(int)((ulonglong)uVar17 >> 0x20),(int)uRam00000115,iRam00000111);
  FUN_0c35e5e0(1,0x2c712a46,0x2c712a2b,0x105);
  uVar5 = *(undefined4 *)(iVar6 + 0x14);
  *(undefined1 *)(iVar6 + 0x32d) = 1;
  uVar15 = handle_other_sport(uVar5,0x2c70e466,&UNK_0c3e027d);
  FUN_0c469b24(uVar5,uVar15,0x2c70caee);
  FUN_0c469b24(uVar5,uVar15,0x2c65e9b8);
  FUN_0c469b24(uVar5,uVar15,0x2c689d58);
  FUN_0c469b24(uVar5,uVar15,0x2c70caf9);
  FUN_0c469afa(uVar5,uVar15,_FUN_0c3669e4,4);
  FUN_0c469b24(uVar5,uVar15,0x2c70cb7f);
  FUN_0c469afa(uVar5,uVar15,0x2c70ee88,7);
  FUN_0c469b24(uVar5,uVar15,0x2c70cb86);
  FUN_0c469b24(uVar5,uVar15,0x2c70e477);
  FUN_0c469b24(uVar5,uVar15,_FUN_0c3669f8);
  FUN_0c469b24(uVar5,uVar15,0x2c62547a);
  FUN_0c469afa(uVar5,uVar15,0x2c70f1a8,1);
  FUN_0c469afa(uVar5,uVar15,0x2c70e4f8,0x15);
  FUN_0c469afa(uVar5,uVar15,0x2c70e728,1);
  FUN_0c469b24(uVar5,uVar15,_FUN_0c366a0c);
  FUN_0c469afa(uVar5,uVar15,0x2c70e738,0x1c);
  FUN_0c469b24(uVar5,uVar15,0x2c70cb97);
  FUN_0c469b24(uVar5,uVar15,0x2c77a45f);
  FUN_0c469b24(uVar5,uVar15,0x2c6584c1);
  FUN_0c469b24(uVar5,uVar15,0x2c70cbb1);
  FUN_0c469b24(uVar5,uVar15,0x2c623ffc);
  FUN_0c469b24(uVar5,uVar15,0x2c650531);
  FUN_0c469b24(uVar5,uVar15,0x2c70e266);
  FUN_0c469b24(uVar5,uVar15,0x2c70cbba);
  FUN_0c469b24(uVar5,uVar15,0x2c70cbc1);
  iVar9 = iRam200ad9e8;
  iVar11 = *(int *)(iRam200ad9e8 + 4);
  while (iVar9 != 0x200ad9e4) {
    in_stack_00000000 = iVar9 + 0x10;
    FUN_0c35e5e0(3,0x2c712a7e,0x2c712a67,99);
    (**(code **)(iVar9 + 0xc))(uVar5,uVar15);
    iVar9 = iVar11;
    iVar11 = *(int *)(iVar11 + 4);
  }
  puVar13 = *(undefined1 **)(iVar6 + 0x14);
  FUN_0c35e5e0(1,0x2c712ac3,0x2c712ab1,0x69);
  iVar9 = FUN_0c354984(puVar13,0x2c7187ce,0xad);
  if (iVar9 == 0) {
    iVar11 = FUN_0c354984(puVar13,0x2c71503e,0x732);
    if (iVar11 != 0) {
      in_stack_0000000c = 0x2c712b7f;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712bbe;
      iVar14 = 0x70;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar15 = 0x70;
      goto LAB_0c366950;
    }
    iVar9 = FUN_0c354984(puVar13,0x2c715d03,0x1ae7);
    if (iVar9 != 0) {
      in_stack_0000000c = 0x2c712bd4;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712c0f;
      iVar14 = 0x79;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar15 = 0x79;
      goto LAB_0c366950;
    }
    iVar11 = FUN_0c354984(puVar13,0x2c7177ea,0xfe4);
    if (iVar11 != 0) {
      in_stack_0000000c = 0x2c712c25;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712c6a;
      iVar14 = 0x82;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar15 = 0x82;
      goto LAB_0c366950;
    }
    iVar9 = FUN_0c354984(puVar13,0x2c714bb7,0x487);
    if (iVar9 != 0) {
      in_stack_0000000c = 0x2c712c80;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712ccd;
      iVar14 = 0x94;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar15 = 0x94;
      goto LAB_0c366950;
    }
    puVar13 = (undefined1 *)FUN_0c354984(puVar13,0x2c715770,0x593);
    if (puVar13 != (undefined1 *)0x0) {
      in_stack_0000000c = 0x2c712ce3;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712d24;
      iVar14 = 0x9e;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar15 = 0x9e;
      goto LAB_0c366950;
    }
    iVar9 = *(int *)(iVar6 + 0x14);
    FUN_0c35e5e0(1,0x2c712d47,0x2c712d3a,0xa5);
    iVar11 = FUN_0c354984(iVar9,0x2c71887b,0x130f1);
    if (iVar11 != 0) {
      in_stack_0000000c = 0x2c712d74;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712db3;
      in_stack_00000000 = 0x2c712dde;
      iVar14 = 0xba;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712d3a);
      uVar15 = 0xba;
      goto LAB_0c366950;
    }
    *(undefined1 *)(iVar6 + 0x32d) = 0;
    FUN_0c35e5e0(1,0x2c712df4,0x2c712a2b,0x110);
    uVar17 = FUN_0c14bbb4(*(undefined4 *)(iVar6 + 0x14));
    uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar9 = (int)uVar17;
    in_stack_00000000 = 0x2c712e1b;
    uVar18 = FUN_0c1520f8(*(undefined4 *)(iVar6 + 0x14),uVar15,iVar9,uVar15);
    iVar14 = (int)((ulonglong)uVar18 >> 0x20);
    *(undefined8 *)(iVar6 + 0x370) = uVar18;
    if (iVar14 == 3) {
      in_stack_0000000c = 0x2c712e3c;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712e72;
      in_stack_00000000 = 0x2c712ec3;
      iVar14 = 0x145;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
      uVar15 = 0x145;
      goto LAB_0c3665d6;
    }
    in_stack_00000000 = 0x2c70a211;
    uRam00000115 = FUN_0c1520f8(*(undefined4 *)(iVar6 + 0x14),iVar14,iVar9,uVar15);
    in_stack_00000000 = 0x2c712ed6;
    uVar18 = FUN_0c1520f8(*(undefined4 *)(iVar6 + 0x14));
    uVar2 = uRam00000115._4_4_;
    uVar5 = (int)uRam00000115;
    iVar14 = (int)((ulonglong)uVar18 >> 0x20);
    *(undefined8 *)(iVar6 + 0x378) = uVar18;
    if (iVar14 == 3) {
      in_stack_0000000c = 0x2c712ee5;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712e72;
      in_stack_00000000 = 0x2c712f1c;
      iVar14 = 0x148;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
      uVar15 = 0x148;
      goto LAB_0c3665d6;
    }
    FUN_0c35baf8(*(undefined4 *)(iVar6 + 0x14),iVar14,uVar5,uVar2);
    FUN_0c35baf8(*(undefined4 *)(iVar6 + 0x14),extraout_r1,iVar9,uVar15);
    cVar1 = puRam0000011d[1];
    puRam0000011d = (undefined1 *)(iVar6 + 0x360);
    FUN_0c360cf0(iVar6 + 0x360,0x2c70ae31,1);
    FUN_0c360cf0(puRam0000011d,0x2c712f2f,1);
    if (cVar1 == '\0') {
      FUN_0c360cf0(puRam0000011d,0x2c712f33,1);
    }
    puRam0000011d = auStack_3f0;
    iRam00000149 = 0x400;
    iVar14 = FUN_0c0909f4(0x2c714bab,puRam0000011d,0x149);
    if ((iVar14 == 0) && (iRam00000149 != 0)) {
      FUN_0c360cf0(iVar6 + 0x354,puRam0000011d,1);
    }
    *(int *)(unaff_r11 + 0x128) = iVar6;
    iVar6 = FUN_0c09bc3c(uRam00000121,iVar6 + 0x2ec,&UNK_0c3e5a8d);
    if (iVar6 == 0) {
      *(int *)(*(int *)(unaff_r11 + 0x128) + 0x2ec) = unaff_r11;
      iVar14 = *(int *)(unaff_r11 + 0x144);
      *(undefined1 *)(unaff_r11 + 300) = 0;
      *(undefined **)(iVar14 + 0x134) = &UNK_0c3e33b5;
      *(int *)(iVar14 + 0x138) = unaff_r11;
      puVar13 = (undefined1 *)FUN_0c094e58(unaff_r11 + 0x194);
      if (puVar13 == (undefined1 *)0x0) {
        iVar6 = FUN_0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x154,&UNK_0c3e88fd);
        if (iVar6 == 0) {
          *(int *)(unaff_r11 + 0x154) = unaff_r11;
          iVar14 = FUN_0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x1d8,&UNK_0c3e5b8d);
          if (iVar14 == 0) {
            *(int *)(unaff_r11 + 0x1d8) = unaff_r11;
            *(undefined4 *)(unaff_r11 + 0x11c) = 1;
            return;
          }
          in_stack_0000000c = 0x2c713068;
          in_stack_00000008 = 0x2c5e8ede;
          in_stack_00000004 = 0x2c7127bb;
          in_stack_00000000 = 0x2c7130b5;
          iVar14 = 0x162;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
          uVar15 = 0x162;
          uVar5 = uRam0c366654;
        }
        else {
          in_stack_0000000c = 0x2c712fee;
          in_stack_00000008 = 0x2c5e8ede;
          in_stack_00000004 = 0x2c7127bb;
          in_stack_00000000 = 0x2c713046;
          iVar14 = 0x160;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
          uVar15 = 0x160;
          uVar5 = uRam0c366654;
        }
      }
      else {
        in_stack_0000000c = 0x2c712fa1;
        in_stack_00000008 = 0x2c5e8ede;
        in_stack_00000004 = 0x2c7127bb;
        in_stack_00000000 = 0x2c712fcc;
        iVar14 = 0x15f;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
        uVar15 = 0x15f;
        uVar5 = uRam0c366654;
      }
    }
    else {
      in_stack_0000000c = _FUN_0c366ee4;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c7127bb;
      in_stack_00000000 = 0x2c712f7f;
      iVar14 = 0x148;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
      uVar15 = 0x148;
      uVar5 = uRam0c366654;
      puVar13 = (undefined1 *)register0x00000054;
    }
  }
  else {
    in_stack_0000000c = 0x2c712aec;
    in_stack_00000008 = 0x2c5e8ede;
    in_stack_00000004 = 0x2c712b27;
    in_stack_00000000 = 0x2c712b57;
    iVar14 = 0x6c;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
    uVar15 = 0x6c;
    iVar11 = 0x200ad9e4;
LAB_0c366950:
    uVar5 = 0x2c712b6d;
  }
  do {
    piVar3 = (int *)FUN_0c064b8a(uVar5,uVar15,0);
    do {
      if (-1 < *(int *)(*(int *)(puVar13 + 0x38) + iVar14 * 4) << 0x1f) {
        *(int *)(*(int *)(puVar13 + 0x38) + iVar14 * 4) = iVar9 + 4 + iVar11;
        iVar8 = *(int *)(iVar11 + iVar9);
        *piVar3 = iVar14;
        iVar9 = iVar9 + iVar8;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(puVar13 + 0x2c));
    iRam200bdc38 = iRam200bdc38 + 1;
    *(int *)(puVar13 + 0x3c) = iRam200bdc38;
    iVar9 = FUN_0c14afec(puVar13,0x2c71073c,1,0x28);
    if (iVar9 < 0) {
LAB_0c3665fc:
      FUN_0c17e9ec(puVar13);
      puVar13 = (undefined1 *)0x0;
    }
    else {
      *(undefined4 *)(*(int *)(puVar13 + 0x44) + 0xd4) = 0x2c70ff3c;
      *(undefined4 *)(*(int *)(puVar13 + 0x44) + 0x8c) = 0x2c71091c;
      *(undefined4 *)(*(int *)(puVar13 + 0x44) + 0x11c) = 0x2c710720;
      *(undefined **)(*(int *)(puVar13 + 0x44) + 0x130) = &UNK_0c1d6259;
      *(undefined **)(*(int *)(puVar13 + 0x44) + 0x178) = &UNK_0c1cab45;
      *(undefined **)(*(int *)(puVar13 + 0x44) + 0x160) = &UNK_0c1d2d15;
      *(undefined **)(*(int *)(puVar13 + 0x44) + 400) = &UNK_0c1de8a9;
      *(undefined4 *)(puVar13 + 200) = 4;
      *(undefined4 *)(puVar13 + 0xcc) = 0x10;
      *(undefined4 *)(puVar13 + 0xd0) = 0;
      iVar9 = FUN_0c14ad62(puVar13,0x40);
      *(int *)(puVar13 + 0xd4) = iVar9;
      if (iVar9 == 0) goto LAB_0c3665fc;
      *(undefined4 *)(puVar13 + 0x70) = 0x40000;
      *(undefined4 *)(puVar13 + 0x74) = 0x10d;
      *(undefined4 *)(puVar13 + 0x78) = 0xfffc010d;
      *(undefined4 *)(puVar13 + 0x80) = 0;
      *(undefined4 *)(puVar13 + 0x84) = 2;
    }
    *(undefined1 **)(iVar6 + 0x10) = puVar13;
    iVar8 = FUN_0c14f148(puVar13);
    iVar9 = *(int *)(iVar6 + 0x10);
    uVar17 = CONCAT44(iVar8,iVar9);
    *(int *)(iVar6 + 0x14) = iVar8;
    if (iVar9 == 0) {
      in_stack_0000000c = 0x2c712980;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712995;
      in_stack_00000000 = 0x2c7129ef;
      iVar14 = 0x1a4;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
      uVar15 = 0x1a4;
      uVar17 = CONCAT44(iVar8,iVar9);
    }
    else {
      if (iVar8 != 0) goto LAB_0c366680;
      in_stack_0000000c = 0x2c712a02;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712995;
      in_stack_00000000 = 0x2c712a18;
      iVar14 = 0x1a5;
      FUN_0c35e5e0(3,_FUN_0c366648,0x2c712961);
      uVar15 = 0x1a5;
    }
LAB_0c3665d6:
    iVar9 = (int)uVar17;
    uVar5 = 0x2c70cf71;
    puVar13 = (undefined1 *)((ulonglong)uVar17 >> 0x20);
  } while( true );
LAB_0c366962:
  uVar17 = FUN_0c064b80();
LAB_0c366966:
  uVar7 = (int)((ulonglong)uVar17 >> 0x20) - (int)uVar17;
  if (uVar7 < 0x7ffffff9) {
    uVar7 = ((int)uVar7 >> 2) << 1;
    if (uVar7 < uVar12) {
      uVar7 = uVar12;
    }
  }
  else {
    uVar7 = 0x3fffffff;
  }
  FUN_0c187df8(0x149,uVar7);
  if (puRam00000151 != (undefined4 *)0x0) {
    *puRam00000151 = uRam00000115._4_4_;
  }
  puRam00000151 = puRam00000151 + 1;
  FUN_0c187582(puVar4 + 0x19,0x149);
  FUN_0c18755e(0x149);
  goto LAB_0c366774;
}


