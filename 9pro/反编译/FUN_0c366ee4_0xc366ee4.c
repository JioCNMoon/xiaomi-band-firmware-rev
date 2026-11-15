//  @ 0xc366ee4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c366ee4(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 extraout_r1;
  uint uVar12;
  int in_r3;
  int unaff_r4;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int unaff_r11;
  undefined8 uVar17;
  undefined8 uVar18;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 auStack_3f0 [1008];
  
  iVar13 = 0;
  iVar15 = 0xf7;
  func_0x0c4349c0(0xf7,0,0x10,in_r3 + 0xb5);
  uRam00000103 = 0;
  puRam000000ff = (undefined4 *)0xffffffff;
  puVar7 = (undefined4 *)func_0x0c14bcd8(0xf7,0xe0);
  if (puVar7 == (undefined4 *)0x0) goto LAB_0c3670a8;
  func_0x0c4349c0(puVar7,0,0xe0);
  uVar2 = uRam2c70fd28;
  uVar10 = uRam2c70fd24;
  uVar4 = uRam2c70fd20;
  *puVar7 = uRam2c70fd1c;
  puVar7[1] = uVar4;
  puVar7[2] = uVar10;
  puVar7[3] = uVar2;
  uVar10 = uRam00000103;
  puVar5 = puRam000000ff;
  uVar4 = uRam000000fb;
  puVar7[4] = iRam000000f7;
  puVar7[5] = uVar4;
  puVar7[6] = puVar5;
  puVar7[7] = uVar10;
  puVar7[0x1b] = 0x40000;
  puVar7[0x12] = puVar7 + 0x12;
  puVar7[0x13] = puVar7 + 0x12;
  puVar7[0x14] = puVar7 + 0x14;
  puVar7[0x15] = puVar7 + 0x14;
  puVar7[0x16] = puVar7 + 0x16;
  puVar7[0x17] = puVar7 + 0x16;
  puVar7[0x28] = puVar7 + 0x28;
  puVar7[0x29] = puVar7 + 0x28;
  puVar7[9] = 0x400;
  puVar7[10] = 0x714;
  puVar7[0xb] = 0x95e;
  puVar7[0xc] = 0x800;
  *(undefined1 *)(puVar7 + 0x1a) = 0;
  puVar7[0xf] = 0x30f;
  iVar8 = func_0x0c14ad1c(puVar7,0x1000);
  puVar7[0xd] = iVar8;
  if (iVar8 == 0) goto LAB_0c367028;
  func_0x0c4349f0(iVar8,0x2c72b980,puVar7[9] << 2);
  iVar15 = puVar7[9];
  iVar8 = func_0x0c14ad1c(puVar7,puVar7[0xb] << 2);
  puVar7[0xe] = iVar8;
  if (iVar8 == 0) goto LAB_0c367028;
  func_0x0c4349f0(iVar8,iVar15 * 4 + 0x2c72b980,puVar7[0xb] << 2);
  iVar8 = iVar15 * 4 + 0x14 + puVar7[0xb] * 4;
  uRam000000c3._4_4_ = *(undefined4 *)(iVar8 + 0x2c72b96c);
  iVar15 = func_0x0c14ad1c(puVar7,uRam000000c3._4_4_);
  if (iVar15 == 0) goto LAB_0c367028;
  func_0x0c4349f0(iVar15,iVar8 + 0x2c72b970,uRam000000c3._4_4_);
  piVar9 = (int *)0x200bdc38;
  iVar8 = iVar13;
  do {
    uVar17 = CONCAT44(puVar7,iVar8);
    if ((int)puVar7[0xb] <= iVar13) {
      iRam200bdc38 = iRam200bdc38 + 1;
      puVar7[0xf] = iRam200bdc38;
LAB_0c367028:
      iVar13 = func_0x0c14afec(puVar7,0x2c71073c,1,0x28);
      if (iVar13 < 0) {
LAB_0c3665fc:
        func_0x0c17e9ec(puVar7);
        puVar7 = (undefined4 *)0x0;
      }
      else {
        *(undefined4 *)(puVar7[0x11] + 0xd4) = 0x2c70ff3c;
        *(undefined4 *)(puVar7[0x11] + 0x8c) = 0x2c71091c;
        *(undefined4 *)(puVar7[0x11] + 0x11c) = 0x2c710720;
        *(undefined **)(puVar7[0x11] + 0x130) = &UNK_0c1d6259;
        *(undefined **)(puVar7[0x11] + 0x178) = &UNK_0c1cab45;
        *(undefined **)(puVar7[0x11] + 0x160) = &UNK_0c1d2d15;
        *(undefined **)(puVar7[0x11] + 400) = &UNK_0c1de8a9;
        puVar7[0x32] = 4;
        puVar7[0x33] = 0x10;
        puVar7[0x34] = 0;
        iVar13 = func_0x0c14ad62(puVar7,0x40);
        puVar7[0x35] = iVar13;
        if (iVar13 == 0) goto LAB_0c3665fc;
        puVar7[0x1c] = 0x40000;
        puVar7[0x1d] = 0xbb;
        puVar7[0x1e] = 0xfffc00bb;
        puVar7[0x20] = 0;
        puVar7[0x21] = 2;
      }
LAB_0c3670a8:
      *(undefined4 **)(unaff_r4 + 0x10) = puVar7;
      iVar8 = func_0x0c14f148(puVar7);
      iVar14 = *(int *)(unaff_r4 + 0x10);
      uVar17 = CONCAT44(iVar8,iVar14);
      *(int *)(unaff_r4 + 0x14) = iVar8;
      if (iVar14 == 0) {
        in_stack_0000000c = 0x2c712980;
        in_stack_00000008 = 0x2c5e8ede;
        in_stack_00000004 = 0x2c712995;
        in_stack_00000000 = 0x2c7129ef;
        iVar13 = 0x1a4;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
        uVar10 = 0x1a4;
        uVar17 = CONCAT44(iVar8,iVar14);
      }
      else {
        if (iVar8 != 0) {
          *(int *)(iVar14 + 0xd8) = unaff_r4;
          *(int *)(*(int *)(unaff_r4 + 0x14) + 0xf8) = unaff_r4;
          *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x6c) = 0x7d000;
          iVar15 = *(int *)(unaff_r4 + 0x10);
          iVar13 = *(int *)(puRam000000cb + 4);
          *(int *)(iVar15 + 0x70) = iVar13;
          if (iVar13 != 0) {
            iVar13 = *(int *)(iVar15 + 0x74) - iVar13;
          }
          iVar8 = 0;
          *(int *)(iVar15 + 0x78) = iVar13;
          *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x18) = *(undefined4 *)(puRam000000cb + 8);
          iVar15 = *(int *)(unaff_r4 + 0x10);
          *(undefined **)(iVar15 + 0xa8) = &UNK_0c3e011d;
          *(undefined **)(iVar15 + 0xac) = &UNK_0c3e0da5;
          *(int *)(iVar15 + 0xb0) = unaff_r4;
          iVar15 = *(int *)(unaff_r4 + 0x10);
          *(undefined **)(iVar15 + 0x98) = &UNK_0c3e1151;
          *(undefined4 *)(iVar15 + 0x9c) = 0;
          *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0xdc) = &UNK_0c3e1351;
          uVar4 = *(undefined4 *)(unaff_r4 + 0x14);
          uVar17 = func_0x0c14bbb4(uVar4);
          iRam000000bf = (int)((ulonglong)uVar17 >> 0x20);
          uRam000000c3._0_4_ = (int)uVar17;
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
          puVar5[0x18] = uVar4;
          puVar5[0x19] = 0;
          puVar5[0x1a] = 0;
          puVar5[0x1b] = 0;
          puVar5[0x1c] = 0;
          puVar5[0x1d] = 0;
          puVar5[0xf] = 0;
          puVar5[0x10] = puVar5 + 0x11;
          *(undefined1 *)(puVar5 + 0x13) = 0;
          puVar5[0x1e] = 0;
          uRam000000e3 = uRam2c7148d4;
          uRam000000e7 = uRam2c7148d8;
          uRam000000eb = uRam2c7148dc;
          uRam000000ef = uRam2c7148e0;
          uRam000000f3 = uRam2c7148e4;
          uRam000000d7 = uRam2c7148e8;
          uRam000000db = uRam2c7148ec;
          uRam000000df = uRam2c7148f0;
          puVar7 = (undefined4 *)0xe3;
LAB_0c366756:
          puVar16 = puVar7 + 1;
          uRam000000c3._4_4_ = func_0x0c14ea5a(uVar4,*puVar7);
          puVar7 = (undefined4 *)puVar5[0x1a];
          if ((undefined4 *)puVar5[0x1b] <= puVar7) {
            uVar17 = CONCAT44((undefined4 *)puVar5[0x1b],puVar5[0x19]);
            uVar12 = ((int)puVar7 - puVar5[0x19] >> 2) + 1;
            if (uVar12 < 0x40000000) goto LAB_0c366966;
            break;
          }
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = uRam000000c3._4_4_;
          }
          puVar5[0x1a] = puVar7 + 1;
LAB_0c366774:
          iVar8 = iVar8 + 1;
          puVar7 = puVar16;
          if (iVar8 == 5) {
            iVar8 = 0;
            puVar7 = (undefined4 *)0xd7;
            do {
              puVar16 = puVar7 + 1;
              uRam000000c3._4_4_ = func_0x0c14ea5a(uVar4,*puVar7);
              puVar7 = (undefined4 *)puVar5[0x1d];
              if (puVar7 < (undefined4 *)puVar5[0x1e]) {
                if (puVar7 != (undefined4 *)0x0) {
                  *puVar7 = uRam000000c3._4_4_;
                }
                puVar5[0x1d] = puVar7 + 1;
              }
              else {
                iVar15 = (int)puVar7 - puVar5[0x1c] >> 2;
                uVar12 = iVar15 + 1;
                if (0x3fffffff < uVar12) goto LAB_0c366962;
                uVar11 = (int)puVar5[0x1e] - puVar5[0x1c];
                if (uVar11 < 0x7ffffff9) {
                  uVar11 = ((int)uVar11 >> 2) << 1;
                  if (uVar11 < uVar12) {
                    uVar11 = uVar12;
                  }
                }
                else {
                  uVar11 = 0x3fffffff;
                }
                func_0x0c187df8(0xf7,uVar11,iVar15,puVar5 + 0x1e);
                if (puRam000000ff != (undefined4 *)0x0) {
                  *puRam000000ff = uRam000000c3._4_4_;
                }
                puRam000000ff = puRam000000ff + 1;
                func_0x0c187582(puVar5 + 0x1c,0xf7);
                func_0x0c18755e(0xf7);
              }
              iVar8 = iVar8 + 1;
              puVar7 = puVar16;
              if (iVar8 == 3) {
                uVar10 = func_0x0c14ea5a(uVar4,0x2c62996e);
                puVar5[0x1f] = uVar10;
                uVar17 = func_0x0c14ea5a(uVar4,0x2c658cbd);
                puVar5[0x20] = (int)uVar17;
                iVar13 = iRam000000bf + 1;
                iVar15 = iVar13;
                if (iVar13 == 0) {
                  iVar15 = (int)uRam000000c3;
                }
                if (iVar13 == 0) {
                  *(undefined4 **)(iVar15 + 0x28) = puVar5;
                }
                FUN_0c35baf8(uVar4,(int)((ulonglong)uVar17 >> 0x20),(int)uRam000000c3,iRam000000bf);
                FUN_0c35e5e0(1,0x2c712a46,0x2c712a2b,0x105);
                uVar10 = *(undefined4 *)(unaff_r4 + 0x14);
                *(undefined1 *)(unaff_r4 + 0x32d) = 1;
                uVar4 = func_0x0c161b94(uVar10,0x2c70e466,&UNK_0c3e027d);
                func_0x0c469b24(uVar10,uVar4,0x2c70caee);
                func_0x0c469b24(uVar10,uVar4,0x2c65e9b8);
                func_0x0c469b24(uVar10,uVar4,0x2c689d58);
                func_0x0c469b24(uVar10,uVar4,0x2c70caf9);
                func_0x0c469afa(uVar10,uVar4,_FUN_0c3669e4,4);
                func_0x0c469b24(uVar10,uVar4,0x2c70cb7f);
                func_0x0c469afa(uVar10,uVar4,0x2c70ee88,7);
                func_0x0c469b24(uVar10,uVar4,0x2c70cb86);
                func_0x0c469b24(uVar10,uVar4,0x2c70e477);
                func_0x0c469b24(uVar10,uVar4,_FUN_0c3669f8);
                func_0x0c469b24(uVar10,uVar4,uRam0c3669fc);
                func_0x0c469afa(uVar10,uVar4,0x2c70f1a8,1);
                func_0x0c469afa(uVar10,uVar4,0x2c70e4f8,0x15);
                func_0x0c469afa(uVar10,uVar4,0x2c70e728,1);
                func_0x0c469b24(uVar10,uVar4,_FUN_0c366a0c);
                func_0x0c469afa(uVar10,uVar4,0x2c70e738,0x1c);
                func_0x0c469b24(uVar10,uVar4,0x2c70cb97);
                func_0x0c469b24(uVar10,uVar4,0x2c77a45f);
                func_0x0c469b24(uVar10,uVar4,0x2c6584c1);
                func_0x0c469b24(uVar10,uVar4,0x2c70cbb1);
                func_0x0c469b24(uVar10,uVar4,0x2c623ffc);
                func_0x0c469b24(uVar10,uVar4,0x2c650531);
                func_0x0c469b24(uVar10,uVar4,0x2c70e266);
                func_0x0c469b24(uVar10,uVar4,0x2c70cbba);
                func_0x0c469b24(uVar10,uVar4,0x2c70cbc1);
                iVar15 = iRam200ad9e8;
                iVar13 = *(int *)(iRam200ad9e8 + 4);
                while (iVar15 != 0x200ad9e4) {
                  in_stack_00000000 = iVar15 + 0x10;
                  FUN_0c35e5e0(3,0x2c712a7e,0x2c712a67,99);
                  (**(code **)(iVar15 + 0xc))(uVar10,uVar4);
                  iVar15 = iVar13;
                  iVar13 = *(int *)(iVar13 + 4);
                }
                iVar14 = *(int *)(unaff_r4 + 0x14);
                FUN_0c35e5e0(1,0x2c712ac3,0x2c712ab1,0x69);
                iVar8 = FUN_0c354984(iVar14,0x2c7187ce,0xad);
                if (iVar8 == 0) {
                  iVar15 = FUN_0c354984(iVar14,0x2c71503e,0x732);
                  if (iVar15 != 0) {
                    in_stack_0000000c = 0x2c712b7f;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712b27;
                    in_stack_00000000 = 0x2c712bbe;
                    iVar13 = 0x70;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                    uVar10 = 0x70;
                    goto LAB_0c366950;
                  }
                  iVar8 = FUN_0c354984(iVar14,0x2c715d03,0x1ae7);
                  if (iVar8 != 0) {
                    in_stack_0000000c = 0x2c712bd4;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712b27;
                    in_stack_00000000 = 0x2c712c0f;
                    iVar13 = 0x79;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                    uVar10 = 0x79;
                    goto LAB_0c366950;
                  }
                  iVar15 = FUN_0c354984(iVar14,0x2c7177ea,0xfe4);
                  if (iVar15 != 0) {
                    in_stack_0000000c = 0x2c712c25;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712b27;
                    in_stack_00000000 = 0x2c712c6a;
                    iVar13 = 0x82;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                    uVar10 = 0x82;
                    goto LAB_0c366950;
                  }
                  iVar8 = FUN_0c354984(iVar14,0x2c714bb7,0x487);
                  if (iVar8 != 0) {
                    in_stack_0000000c = 0x2c712c80;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712b27;
                    in_stack_00000000 = 0x2c712ccd;
                    iVar13 = 0x94;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                    uVar10 = 0x94;
                    goto LAB_0c366950;
                  }
                  iVar14 = FUN_0c354984(iVar14,0x2c715770,0x593);
                  if (iVar14 != 0) {
                    in_stack_0000000c = 0x2c712ce3;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712b27;
                    in_stack_00000000 = 0x2c712d24;
                    iVar13 = 0x9e;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                    uVar10 = 0x9e;
                    goto LAB_0c366950;
                  }
                  iVar8 = *(int *)(unaff_r4 + 0x14);
                  FUN_0c35e5e0(1,0x2c712d47,0x2c712d3a,0xa5);
                  iVar15 = FUN_0c354984(iVar8,0x2c71887b,0x130f1);
                  if (iVar15 != 0) {
                    in_stack_0000000c = 0x2c712d74;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712db3;
                    in_stack_00000000 = 0x2c712dde;
                    iVar13 = 0xba;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712d3a);
                    uVar10 = 0xba;
                    goto LAB_0c366950;
                  }
                  *(undefined1 *)(unaff_r4 + 0x32d) = 0;
                  FUN_0c35e5e0(1,0x2c712df4,0x2c712a2b,0x110);
                  uVar17 = func_0x0c14bbb4(*(undefined4 *)(unaff_r4 + 0x14));
                  uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  uVar4 = (undefined4)uVar17;
                  in_stack_00000000 = 0x2c712e1b;
                  uVar18 = func_0x0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),uVar10,uVar4,uVar10);
                  iVar13 = (int)((ulonglong)uVar18 >> 0x20);
                  *(undefined8 *)(unaff_r4 + 0x370) = uVar18;
                  if (iVar13 != 3) {
                    in_stack_00000000 = 0x2c70a211;
                    uRam000000c3 = func_0x0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),iVar13,uVar4,
                                                   uVar10);
                    in_stack_00000000 = 0x2c712ed6;
                    uVar18 = func_0x0c1520f8(*(undefined4 *)(unaff_r4 + 0x14));
                    uVar3 = uRam000000c3._4_4_;
                    uVar2 = (int)uRam000000c3;
                    iVar13 = (int)((ulonglong)uVar18 >> 0x20);
                    *(undefined8 *)(unaff_r4 + 0x378) = uVar18;
                    if (iVar13 == 3) {
                      in_stack_0000000c = 0x2c712ee5;
                      in_stack_00000008 = 0x2c5e8ede;
                      in_stack_00000004 = 0x2c712e72;
                      in_stack_00000000 = 0x2c712f1c;
                      iVar13 = 0x148;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                      uVar10 = 0x148;
                      goto LAB_0c3665d6;
                    }
                    FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),iVar13,uVar2,uVar3);
                    FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),extraout_r1,uVar4,uVar10);
                    cVar1 = puRam000000cb[1];
                    puRam000000cb = (undefined1 *)(unaff_r4 + 0x360);
                    FUN_0c360cf0(unaff_r4 + 0x360,0x2c70ae31,1);
                    FUN_0c360cf0(puRam000000cb,0x2c712f2f,1);
                    if (cVar1 == '\0') {
                      FUN_0c360cf0(puRam000000cb,0x2c712f33,1);
                    }
                    puRam000000cb = auStack_3f0;
                    iRam000000f7 = 0x400;
                    iVar13 = func_0x0c0909f4(0x2c714bab,puRam000000cb,0xf7);
                    if (iVar13 == 0) {
                      if (iRam000000f7 != 0) {
                        FUN_0c360cf0(unaff_r4 + 0x354,puRam000000cb,1);
                      }
                    }
                    *(int *)(unaff_r11 + 0x128) = unaff_r4;
                    unaff_r4 = func_0x0c09bc3c(uRam000000cf,unaff_r4 + 0x2ec,&UNK_0c3e5a8d);
                    if (unaff_r4 == 0) {
                      *(int *)(*(int *)(unaff_r11 + 0x128) + 0x2ec) = unaff_r11;
                      iVar13 = *(int *)(unaff_r11 + 0x144);
                      *(undefined1 *)(unaff_r11 + 300) = 0;
                      *(undefined **)(iVar13 + 0x134) = &UNK_0c3e33b5;
                      *(int *)(iVar13 + 0x138) = unaff_r11;
                      puVar6 = (undefined1 *)func_0x0c094e58(unaff_r11 + 0x194);
                      if (puVar6 == (undefined1 *)0x0) {
                        unaff_r4 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,
                                                   unaff_r11 + 0x154,&UNK_0c3e88fd);
                        if (unaff_r4 == 0) {
                          *(int *)(unaff_r11 + 0x154) = unaff_r11;
                          iVar13 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,
                                                   unaff_r11 + 0x1d8,&UNK_0c3e5b8d);
                          if (iVar13 == 0) {
                            *(int *)(unaff_r11 + 0x1d8) = unaff_r11;
                            *(undefined4 *)(unaff_r11 + 0x11c) = 1;
                            return;
                          }
                          in_stack_0000000c = 0x2c713068;
                          in_stack_00000008 = 0x2c5e8ede;
                          in_stack_00000004 = 0x2c7127bb;
                          in_stack_00000000 = 0x2c7130b5;
                          iVar13 = 0x162;
                          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                          uVar10 = 0x162;
                        }
                        else {
                          in_stack_0000000c = 0x2c712fee;
                          in_stack_00000008 = 0x2c5e8ede;
                          in_stack_00000004 = 0x2c7127bb;
                          in_stack_00000000 = 0x2c713046;
                          iVar13 = 0x160;
                          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                          uVar10 = 0x160;
                        }
                      }
                      else {
                        in_stack_0000000c = 0x2c712fa1;
                        in_stack_00000008 = 0x2c5e8ede;
                        in_stack_00000004 = 0x2c7127bb;
                        in_stack_00000000 = 0x2c712fcc;
                        iVar13 = 0x15f;
                        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                        uVar10 = 0x15f;
                      }
                    }
                    else {
                      in_stack_0000000c = _FUN_0c366ee4;
                      in_stack_00000008 = 0x2c5e8ede;
                      in_stack_00000004 = 0x2c7127bb;
                      in_stack_00000000 = 0x2c712f7f;
                      iVar13 = 0x148;
                      FUN_0c35e5e0(3,0x2c6aaf8d,uRam0c366ee8);
                      uVar10 = 0x148;
                      puVar6 = (undefined1 *)register0x00000054;
                    }
                    uVar17 = CONCAT44(puVar6,uVar4);
                    uVar4 = 0x2c71240e;
                    goto LAB_0c3665d8;
                  }
                  in_stack_0000000c = 0x2c712e3c;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c712e72;
                  in_stack_00000000 = 0x2c712ec3;
                  iVar13 = 0x145;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                  uVar10 = 0x145;
                  goto LAB_0c3665d6;
                }
                in_stack_0000000c = 0x2c712aec;
                in_stack_00000008 = 0x2c5e8ede;
                in_stack_00000004 = 0x2c712b27;
                in_stack_00000000 = 0x2c712b57;
                iVar13 = 0x6c;
                FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                uVar10 = 0x6c;
                iVar15 = 0x200ad9e4;
LAB_0c366950:
                uVar17 = CONCAT44(iVar14,iVar8);
                uVar4 = 0x2c712b6d;
                goto LAB_0c3665d8;
              }
            } while( true );
          }
          goto LAB_0c366756;
        }
        in_stack_0000000c = FUN_0c36666e;
        in_stack_00000008 = 0x2c5e8ede;
        in_stack_00000004 = 0x2c712995;
        in_stack_00000000 = 0x2c712a18;
        iVar13 = 0x1a5;
        FUN_0c35e5e0(3,_FUN_0c366648,uRam0c366674);
        uVar10 = 0x1a5;
      }
LAB_0c3665d6:
      uVar4 = 0x2c70cf71;
LAB_0c3665d8:
      piVar9 = (int *)func_0x0c064b8a(uVar4,uVar10,0);
    }
    puVar7 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
    iVar8 = (int)uVar17;
    if (-1 < *(int *)(puVar7[0xe] + iVar13 * 4) << 0x1f) {
      *(int *)(puVar7[0xe] + iVar13 * 4) = iVar8 + 4 + iVar15;
      iVar14 = *(int *)(iVar15 + iVar8);
      *piVar9 = iVar13;
      iVar8 = iVar8 + iVar14;
    }
    iVar13 = iVar13 + 1;
  } while( true );
LAB_0c366962:
  uVar17 = func_0x0c064b80();
LAB_0c366966:
  uVar11 = (int)((ulonglong)uVar17 >> 0x20) - (int)uVar17;
  if (uVar11 < 0x7ffffff9) {
    uVar11 = ((int)uVar11 >> 2) << 1;
    if (uVar11 < uVar12) {
      uVar11 = uVar12;
    }
  }
  else {
    uVar11 = 0x3fffffff;
  }
  func_0x0c187df8(0xf7,uVar11);
  if (puRam000000ff != (undefined4 *)0x0) {
    *puRam000000ff = uRam000000c3._4_4_;
  }
  puRam000000ff = puRam000000ff + 1;
  func_0x0c187582(puVar5 + 0x19,0xf7);
  func_0x0c18755e(0xf7);
  goto LAB_0c366774;
}


