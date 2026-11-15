//  @ 0xc36664e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36664e(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 extraout_r1;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int unaff_r11;
  undefined8 uVar19;
  undefined8 uVar20;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 auStack_3f0 [1008];
  
  iVar7 = iRam00000101;
  iVar11 = iRam00000109;
LAB_0c366680:
  *(int *)(iVar11 + 0xd8) = iVar7;
  *(int *)(*(int *)(iVar7 + 0x14) + 0xf8) = iVar7;
  *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x6c) = 0x7d000;
  iVar11 = *(int *)(iVar7 + 0x10);
  iVar13 = *(int *)(puRam0000011d + 4);
  *(int *)(iVar11 + 0x70) = iVar13;
  if (iVar13 != 0) {
    iVar13 = *(int *)(iVar11 + 0x74) - iVar13;
  }
  iVar16 = 0;
  *(int *)(iVar11 + 0x78) = iVar13;
  *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x18) = *(undefined4 *)(puRam0000011d + 8);
  iVar11 = *(int *)(iVar7 + 0x10);
  *(undefined **)(iVar11 + 0xa8) = &UNK_0c3e011d;
  *(undefined **)(iVar11 + 0xac) = &UNK_0c3e0da5;
  *(int *)(iVar11 + 0xb0) = iVar7;
  iVar11 = *(int *)(iVar7 + 0x10);
  *(undefined **)(iVar11 + 0x98) = &UNK_0c3e1151;
  *(undefined4 *)(iVar11 + 0x9c) = 0;
  *(undefined **)(*(int *)(iVar7 + 0x10) + 0xdc) = &UNK_0c3e1351;
  uVar17 = *(undefined4 *)(iVar7 + 0x14);
  uVar19 = func_0x0c14bbb4(uVar17);
  iRam00000111 = (int)((ulonglong)uVar19 >> 0x20);
  uRam00000115._0_4_ = (int)uVar19;
  puVar5 = (undefined4 *)func_0x0c4916d8(0x84);
  *(undefined1 *)(puVar5 + 6) = 1;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[0xc] = 0;
  puVar5[0xd] = 0;
  puVar5[0xe] = 0;
  puVar5[0x11] = 0;
  puVar5[0x12] = 0;
  puVar5[0x14] = 0;
  puVar5[0x15] = 0;
  puVar5[0x16] = 0;
  puVar5[0x17] = 0;
  puVar5[0x18] = uVar17;
  puVar5[0x19] = 0;
  puVar5[0x1a] = 0;
  puVar5[0x1b] = 0;
  puVar5[0x1c] = 0;
  puVar5[0x1d] = 0;
  puVar5[0xf] = 0;
  puVar5[0x10] = puVar5 + 0x11;
  *(undefined1 *)(puVar5 + 0x13) = 0;
  puVar5[0x1e] = 0;
  uRam00000135 = uRam2c7148d4;
  uRam00000139 = uRam2c7148d8;
  uRam0000013d = uRam2c7148dc;
  uRam00000141 = uRam2c7148e0;
  uRam00000145 = uRam2c7148e4;
  uRam00000129 = uRam2c7148e8;
  uRam0000012d = uRam2c7148ec;
  uRam00000131 = uRam2c7148f0;
  puVar12 = (undefined4 *)0x135;
LAB_0c366756:
  puVar18 = puVar12 + 1;
  uRam00000115._4_4_ = func_0x0c14ea5a(uVar17,*puVar12);
  puVar12 = (undefined4 *)puVar5[0x1a];
  if ((undefined4 *)puVar5[0x1b] <= puVar12) {
    uVar19 = CONCAT44((undefined4 *)puVar5[0x1b],puVar5[0x19]);
    uVar15 = ((int)puVar12 - puVar5[0x19] >> 2) + 1;
    if (uVar15 < 0x40000000) goto LAB_0c366966;
    goto LAB_0c366962;
  }
  if (puVar12 != (undefined4 *)0x0) {
    *puVar12 = uRam00000115._4_4_;
  }
  puVar5[0x1a] = puVar12 + 1;
LAB_0c366774:
  iVar16 = iVar16 + 1;
  puVar12 = puVar18;
  if (iVar16 != 5) goto LAB_0c366756;
  iVar16 = 0;
  puVar12 = (undefined4 *)0x129;
  do {
    puVar18 = puVar12 + 1;
    uRam00000115._4_4_ = func_0x0c14ea5a(uVar17,*puVar12);
    puVar12 = (undefined4 *)puVar5[0x1d];
    if (puVar12 < (undefined4 *)puVar5[0x1e]) {
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = uRam00000115._4_4_;
      }
      puVar5[0x1d] = puVar12 + 1;
    }
    else {
      iVar11 = (int)puVar12 - puVar5[0x1c] >> 2;
      uVar15 = iVar11 + 1;
      if (0x3fffffff < uVar15) goto LAB_0c366962;
      uVar9 = (int)puVar5[0x1e] - puVar5[0x1c];
      if (uVar9 < 0x7ffffff9) {
        uVar9 = ((int)uVar9 >> 2) << 1;
        if (uVar9 < uVar15) {
          uVar9 = uVar15;
        }
      }
      else {
        uVar9 = 0x3fffffff;
      }
      func_0x0c187df8(0x149,uVar9,iVar11,puVar5 + 0x1e);
      if (puRam00000151 != (undefined4 *)0x0) {
        *puRam00000151 = uRam00000115._4_4_;
      }
      puRam00000151 = puRam00000151 + 1;
      func_0x0c187582(puVar5 + 0x1c,0x149);
      func_0x0c18755e(0x149);
    }
    iVar16 = iVar16 + 1;
    puVar12 = puVar18;
  } while (iVar16 != 3);
  uVar6 = func_0x0c14ea5a(uVar17,0x2c62996e);
  puVar5[0x1f] = uVar6;
  uVar19 = func_0x0c14ea5a(uVar17,0x2c658cbd);
  puVar5[0x20] = (int)uVar19;
  iVar13 = iRam00000111 + 1;
  iVar11 = iVar13;
  if (iVar13 == 0) {
    iVar11 = (int)uRam00000115;
  }
  if (iVar13 == 0) {
    *(undefined4 **)(iVar11 + 0x28) = puVar5;
  }
  FUN_0c35baf8(uVar17,(int)((ulonglong)uVar19 >> 0x20),(int)uRam00000115,iRam00000111);
  FUN_0c35e5e0(1,0x2c712a46,0x2c712a2b,0x105);
  uVar6 = *(undefined4 *)(iVar7 + 0x14);
  *(undefined1 *)(iVar7 + 0x32d) = 1;
  uVar17 = func_0x0c161b94(uVar6,0x2c70e466,&UNK_0c3e027d);
  func_0x0c469b24(uVar6,uVar17,0x2c70caee);
  func_0x0c469b24(uVar6,uVar17,0x2c65e9b8);
  func_0x0c469b24(uVar6,uVar17,0x2c689d58);
  func_0x0c469b24(uVar6,uVar17,0x2c70caf9);
  func_0x0c469afa(uVar6,uVar17,0x2c70f588,4);
  func_0x0c469b24(uVar6,uVar17,0x2c70cb7f);
  func_0x0c469afa(uVar6,uVar17,0x2c70ee88,7);
  func_0x0c469b24(uVar6,uVar17,0x2c70cb86);
  func_0x0c469b24(uVar6,uVar17,0x2c70e477);
  func_0x0c469b24(uVar6,uVar17,0x2c70cb8f);
  func_0x0c469b24(uVar6,uVar17,0x2c62547a);
  func_0x0c469afa(uVar6,uVar17,0x2c70f1a8,1);
  func_0x0c469afa(uVar6,uVar17,0x2c70e4f8,0x15);
  func_0x0c469afa(uVar6,uVar17,0x2c70e728,1);
  func_0x0c469b24(uVar6,uVar17,0x2c6aeb95);
  func_0x0c469afa(uVar6,uVar17,0x2c70e738,0x1c);
  func_0x0c469b24(uVar6,uVar17,0x2c70cb97);
  func_0x0c469b24(uVar6,uVar17,0x2c77a45f);
  func_0x0c469b24(uVar6,uVar17,0x2c6584c1);
  func_0x0c469b24(uVar6,uVar17,0x2c70cbb1);
  func_0x0c469b24(uVar6,uVar17,0x2c623ffc);
  func_0x0c469b24(uVar6,uVar17,0x2c650531);
  func_0x0c469b24(uVar6,uVar17,0x2c70e266);
  func_0x0c469b24(uVar6,uVar17,0x2c70cbba);
  func_0x0c469b24(uVar6,uVar17,0x2c70cbc1);
  iVar11 = iRam200ad9e8;
  iVar13 = *(int *)(iRam200ad9e8 + 4);
  while (iVar11 != 0x200ad9e4) {
    in_stack_00000000 = iVar11 + 0x10;
    FUN_0c35e5e0(3,0x2c712a7e,0x2c712a67,99);
    (**(code **)(iVar11 + 0xc))(uVar6,uVar17);
    iVar11 = iVar13;
    iVar13 = *(int *)(iVar13 + 4);
  }
  iVar13 = *(int *)(iVar7 + 0x14);
  FUN_0c35e5e0(1,0x2c712ac3,0x2c712ab1,0x69);
  iVar11 = FUN_0c354984(iVar13,0x2c7187ce,0xad);
  if (iVar11 == 0) {
    iVar16 = FUN_0c354984(iVar13,0x2c71503e,0x732);
    if (iVar16 != 0) {
      in_stack_0000000c = 0x2c712b7f;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712bbe;
      iVar14 = 0x70;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar6 = 0x70;
      goto LAB_0c366950;
    }
    iVar11 = FUN_0c354984(iVar13,0x2c715d03,0x1ae7);
    if (iVar11 != 0) {
      in_stack_0000000c = 0x2c712bd4;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712c0f;
      iVar14 = 0x79;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar6 = 0x79;
      goto LAB_0c366950;
    }
    iVar16 = FUN_0c354984(iVar13,0x2c7177ea,0xfe4);
    if (iVar16 != 0) {
      in_stack_0000000c = 0x2c712c25;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712c6a;
      iVar14 = 0x82;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar6 = 0x82;
      goto LAB_0c366950;
    }
    iVar11 = FUN_0c354984(iVar13,0x2c714bb7,0x487);
    if (iVar11 != 0) {
      in_stack_0000000c = 0x2c712c80;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712ccd;
      iVar14 = 0x94;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar6 = 0x94;
      goto LAB_0c366950;
    }
    iVar13 = FUN_0c354984(iVar13,0x2c715770,0x593);
    if (iVar13 != 0) {
      in_stack_0000000c = 0x2c712ce3;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712d24;
      iVar14 = 0x9e;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar6 = 0x9e;
      goto LAB_0c366950;
    }
    iVar11 = *(int *)(iVar7 + 0x14);
    FUN_0c35e5e0(1,0x2c712d47,0x2c712d3a,0xa5);
    iVar16 = FUN_0c354984(iVar11,0x2c71887b,0x130f1);
    if (iVar16 != 0) {
      in_stack_0000000c = 0x2c712d74;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712db3;
      in_stack_00000000 = 0x2c712dde;
      iVar14 = 0xba;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712d3a);
      uVar6 = 0xba;
      goto LAB_0c366950;
    }
    *(undefined1 *)(iVar7 + 0x32d) = 0;
    FUN_0c35e5e0(1,0x2c712df4,0x2c712a2b,0x110);
    uVar19 = func_0x0c14bbb4(*(undefined4 *)(iVar7 + 0x14));
    uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar17 = (undefined4)uVar19;
    in_stack_00000000 = 0x2c712e1b;
    uVar20 = func_0x0c1520f8(*(undefined4 *)(iVar7 + 0x14),uVar6,uVar17,uVar6);
    iVar11 = (int)((ulonglong)uVar20 >> 0x20);
    *(undefined8 *)(iVar7 + 0x370) = uVar20;
    if (iVar11 == 3) {
      in_stack_0000000c = 0x2c712e3c;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712e72;
      in_stack_00000000 = 0x2c712ec3;
      iVar14 = 0x145;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
      uVar6 = 0x145;
      goto LAB_0c3665d6;
    }
    in_stack_00000000 = 0x2c70a211;
    uRam00000115 = func_0x0c1520f8(*(undefined4 *)(iVar7 + 0x14),iVar11,uVar17,uVar6);
    in_stack_00000000 = 0x2c712ed6;
    uVar20 = func_0x0c1520f8(*(undefined4 *)(iVar7 + 0x14));
    uVar3 = uRam00000115._4_4_;
    uVar2 = (int)uRam00000115;
    iVar11 = (int)((ulonglong)uVar20 >> 0x20);
    *(undefined8 *)(iVar7 + 0x378) = uVar20;
    if (iVar11 == 3) {
      in_stack_0000000c = 0x2c712ee5;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712e72;
      in_stack_00000000 = 0x2c712f1c;
      iVar14 = 0x148;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
      uVar6 = 0x148;
      goto LAB_0c3665d6;
    }
    FUN_0c35baf8(*(undefined4 *)(iVar7 + 0x14),iVar11,uVar2,uVar3);
    FUN_0c35baf8(*(undefined4 *)(iVar7 + 0x14),extraout_r1,uVar17,uVar6);
    cVar1 = puRam0000011d[1];
    puRam0000011d = (undefined1 *)(iVar7 + 0x360);
    FUN_0c360cf0(iVar7 + 0x360,0x2c70ae31,1);
    FUN_0c360cf0(puRam0000011d,0x2c712f2f,1);
    if (cVar1 == '\0') {
      FUN_0c360cf0(puRam0000011d,0x2c712f33,1);
    }
    puRam0000011d = auStack_3f0;
    iRam00000149 = 0x400;
    iVar11 = func_0x0c0909f4(0x2c714bab,puRam0000011d,0x149);
    if (iVar11 == 0) {
      if (iRam00000149 != 0) {
        FUN_0c360cf0(iVar7 + 0x354,puRam0000011d,1);
      }
    }
    *(int *)(unaff_r11 + 0x128) = iVar7;
    iVar7 = func_0x0c09bc3c(uRam00000121,iVar7 + 0x2ec,&UNK_0c3e5a8d);
    if (iVar7 == 0) {
      *(int *)(*(int *)(unaff_r11 + 0x128) + 0x2ec) = unaff_r11;
      iVar11 = *(int *)(unaff_r11 + 0x144);
      *(undefined1 *)(unaff_r11 + 300) = 0;
      *(undefined **)(iVar11 + 0x134) = &UNK_0c3e33b5;
      *(int *)(iVar11 + 0x138) = unaff_r11;
      puVar8 = (undefined1 *)func_0x0c094e58(unaff_r11 + 0x194);
      if (puVar8 == (undefined1 *)0x0) {
        iVar7 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x154,&UNK_0c3e88fd);
        if (iVar7 == 0) {
          *(int *)(unaff_r11 + 0x154) = unaff_r11;
          iVar11 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x1d8,
                                   &UNK_0c3e5b8d);
          if (iVar11 == 0) {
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
          uVar6 = 0x162;
        }
        else {
          in_stack_0000000c = 0x2c712fee;
          in_stack_00000008 = 0x2c5e8ede;
          in_stack_00000004 = 0x2c7127bb;
          in_stack_00000000 = 0x2c713046;
          iVar14 = 0x160;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
          uVar6 = 0x160;
        }
      }
      else {
        in_stack_0000000c = 0x2c712fa1;
        in_stack_00000008 = 0x2c5e8ede;
        in_stack_00000004 = 0x2c7127bb;
        in_stack_00000000 = 0x2c712fcc;
        iVar14 = 0x15f;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
        uVar6 = 0x15f;
      }
    }
    else {
      in_stack_0000000c = 0x2c712f38;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c7127bb;
      in_stack_00000000 = 0x2c712f7f;
      iVar14 = 0x148;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
      uVar6 = 0x148;
      puVar8 = (undefined1 *)register0x00000054;
    }
    uVar19 = CONCAT44(puVar8,uVar17);
    uVar17 = 0x2c71240e;
  }
  else {
    in_stack_0000000c = 0x2c712aec;
    in_stack_00000008 = 0x2c5e8ede;
    in_stack_00000004 = 0x2c712b27;
    in_stack_00000000 = 0x2c712b57;
    iVar14 = 0x6c;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
    uVar6 = 0x6c;
    iVar16 = 0x200ad9e4;
LAB_0c366950:
    uVar19 = CONCAT44(iVar13,iVar11);
    uVar17 = 0x2c712b6d;
  }
  do {
    iVar11 = (int)((ulonglong)uVar19 >> 0x20);
    iVar13 = (int)uVar19;
    piVar4 = (int *)func_0x0c064b8a(uVar17,uVar6,0);
    do {
      if (-1 < *(int *)(*(int *)(iVar11 + 0x38) + iVar14 * 4) << 0x1f) {
        *(int *)(*(int *)(iVar11 + 0x38) + iVar14 * 4) = iVar13 + 4 + iVar16;
        iVar10 = *(int *)(iVar16 + iVar13);
        *piVar4 = iVar14;
        iVar13 = iVar13 + iVar10;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(iVar11 + 0x2c));
    iRam200bdc38 = iRam200bdc38 + 1;
    *(int *)(iVar11 + 0x3c) = iRam200bdc38;
    iVar13 = func_0x0c14afec(iVar11,0x2c71073c,1,0x28);
    if (iVar13 < 0) {
LAB_0c3665fc:
      func_0x0c17e9ec(iVar11);
      iVar11 = 0;
    }
    else {
      *(undefined4 *)(*(int *)(iVar11 + 0x44) + 0xd4) = 0x2c70ff3c;
      *(undefined4 *)(*(int *)(iVar11 + 0x44) + 0x8c) = 0x2c71091c;
      *(undefined4 *)(*(int *)(iVar11 + 0x44) + 0x11c) = 0x2c710720;
      *(undefined **)(*(int *)(iVar11 + 0x44) + 0x130) = &UNK_0c1d6259;
      *(undefined **)(*(int *)(iVar11 + 0x44) + 0x178) = &UNK_0c1cab45;
      *(undefined **)(*(int *)(iVar11 + 0x44) + 0x160) = &UNK_0c1d2d15;
      *(undefined **)(*(int *)(iVar11 + 0x44) + 400) = &UNK_0c1de8a9;
      *(undefined4 *)(iVar11 + 200) = 4;
      *(undefined4 *)(iVar11 + 0xcc) = 0x10;
      *(undefined4 *)(iVar11 + 0xd0) = 0;
      iVar13 = func_0x0c14ad62(iVar11,0x40);
      *(int *)(iVar11 + 0xd4) = iVar13;
      if (iVar13 == 0) goto LAB_0c3665fc;
      *(undefined4 *)(iVar11 + 0x70) = 0x40000;
      *(undefined4 *)(iVar11 + 0x74) = 0x10d;
      *(undefined4 *)(iVar11 + 0x78) = 0xfffc010d;
      *(undefined4 *)(iVar11 + 0x80) = 0;
      *(undefined4 *)(iVar11 + 0x84) = 2;
    }
    *(int *)(iVar7 + 0x10) = iVar11;
    iVar13 = func_0x0c14f148(iVar11);
    iVar11 = *(int *)(iVar7 + 0x10);
    uVar19 = CONCAT44(iVar13,iVar11);
    *(int *)(iVar7 + 0x14) = iVar13;
    if (iVar11 == 0) {
      in_stack_0000000c = 0x2c712980;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712995;
      in_stack_00000000 = 0x2c7129ef;
      iVar14 = 0x1a4;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
      uVar6 = 0x1a4;
      uVar19 = CONCAT44(iVar13,iVar11);
    }
    else {
      if (iVar13 != 0) goto LAB_0c366680;
      in_stack_0000000c = 0x2c712a02;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712995;
      in_stack_00000000 = 0x2c712a18;
      iVar14 = 0x1a5;
      FUN_0c35e5e0(3,_FUN_0c366648,0x2c712961);
      uVar6 = 0x1a5;
    }
LAB_0c3665d6:
    uVar17 = 0x2c70cf71;
  } while( true );
LAB_0c366962:
  uVar19 = func_0x0c064b80();
LAB_0c366966:
  uVar9 = (int)((ulonglong)uVar19 >> 0x20) - (int)uVar19;
  if (uVar9 < 0x7ffffff9) {
    uVar9 = ((int)uVar9 >> 2) << 1;
    if (uVar9 < uVar15) {
      uVar9 = uVar15;
    }
  }
  else {
    uVar9 = 0x3fffffff;
  }
  func_0x0c187df8(0x149,uVar9);
  if (puRam00000151 != (undefined4 *)0x0) {
    *puRam00000151 = uRam00000115._4_4_;
  }
  puRam00000151 = puRam00000151 + 1;
  func_0x0c187582(puVar5 + 0x19,0x149);
  func_0x0c18755e(0x149);
  goto LAB_0c366774;
}


