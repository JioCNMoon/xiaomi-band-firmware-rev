// FUN_0c366ee4 @ 0xc366ee4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c366ee4(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 extraout_r1;
  uint uVar10;
  int in_r3;
  int unaff_r4;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int unaff_r11;
  undefined8 uVar15;
  undefined8 uVar16;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 auStack_3f0 [1008];
  
  iVar11 = 0;
  iVar13 = 0xf7;
  func_0x0c4349c0(0xf7,0,0x10,in_r3 + 0xb5);
  uRam00000103 = 0;
  puRam000000ff = (undefined4 *)0xffffffff;
  puVar5 = (undefined4 *)FUN_0c14bcd8(0xf7,0xe0);
  if (puVar5 == (undefined4 *)0x0) goto LAB_0c3670a8;
  func_0x0c4349c0(puVar5,0,0xe0);
  uVar2 = uRam2c70fd28;
  uVar4 = uRam2c70fd24;
  uVar8 = uRam2c70fd20;
  *puVar5 = uRam2c70fd1c;
  puVar5[1] = uVar8;
  puVar5[2] = uVar4;
  puVar5[3] = uVar2;
  uVar4 = uRam00000103;
  puVar3 = puRam000000ff;
  uVar8 = uRam000000fb;
  puVar5[4] = iRam000000f7;
  puVar5[5] = uVar8;
  puVar5[6] = puVar3;
  puVar5[7] = uVar4;
  puVar5[0x1b] = 0x40000;
  puVar5[0x12] = puVar5 + 0x12;
  puVar5[0x13] = puVar5 + 0x12;
  puVar5[0x14] = puVar5 + 0x14;
  puVar5[0x15] = puVar5 + 0x14;
  puVar5[0x16] = puVar5 + 0x16;
  puVar5[0x17] = puVar5 + 0x16;
  puVar5[0x28] = puVar5 + 0x28;
  puVar5[0x29] = puVar5 + 0x28;
  puVar5[9] = 0x400;
  puVar5[10] = 0x714;
  puVar5[0xb] = 0x95e;
  puVar5[0xc] = 0x800;
  *(undefined1 *)(puVar5 + 0x1a) = 0;
  puVar5[0xf] = 0x30f;
  iVar6 = FUN_0c14ad1c(puVar5,0x1000);
  puVar5[0xd] = iVar6;
  if (iVar6 == 0) goto LAB_0c367028;
  func_0x0c4349f0(iVar6,0x2c72b980,puVar5[9] << 2);
  iVar13 = puVar5[9];
  iVar6 = FUN_0c14ad1c(puVar5,puVar5[0xb] << 2);
  puVar5[0xe] = iVar6;
  if (iVar6 == 0) goto LAB_0c367028;
  func_0x0c4349f0(iVar6,iVar13 * 4 + 0x2c72b980,puVar5[0xb] << 2);
  iVar6 = iVar13 * 4 + 0x14 + puVar5[0xb] * 4;
  uRam000000c3._4_4_ = *(undefined4 *)(iVar6 + 0x2c72b96c);
  iVar13 = FUN_0c14ad1c(puVar5,uRam000000c3._4_4_);
  if (iVar13 == 0) goto LAB_0c367028;
  func_0x0c4349f0(iVar13,iVar6 + 0x2c72b970,uRam000000c3._4_4_);
  piVar7 = (int *)0x200bdc38;
  iVar6 = iVar11;
  do {
    if ((int)puVar5[0xb] <= iVar11) {
      iRam200bdc38 = iRam200bdc38 + 1;
      puVar5[0xf] = iRam200bdc38;
LAB_0c367028:
      iVar11 = FUN_0c14afec(puVar5,0x2c71073c,1,0x28);
      if (iVar11 < 0) {
LAB_0c3665fc:
        FUN_0c17e9ec(puVar5);
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *(undefined4 *)(puVar5[0x11] + 0xd4) = 0x2c70ff3c;
        *(undefined4 *)(puVar5[0x11] + 0x8c) = 0x2c71091c;
        *(undefined4 *)(puVar5[0x11] + 0x11c) = 0x2c710720;
        *(undefined **)(puVar5[0x11] + 0x130) = &UNK_0c1d6259;
        *(undefined **)(puVar5[0x11] + 0x178) = &UNK_0c1cab45;
        *(undefined **)(puVar5[0x11] + 0x160) = &UNK_0c1d2d15;
        *(undefined **)(puVar5[0x11] + 400) = &UNK_0c1de8a9;
        puVar5[0x32] = 4;
        puVar5[0x33] = 0x10;
        puVar5[0x34] = 0;
        iVar11 = FUN_0c14ad62(puVar5,0x40);
        puVar5[0x35] = iVar11;
        if (iVar11 == 0) goto LAB_0c3665fc;
        puVar5[0x1c] = 0x40000;
        puVar5[0x1d] = 0xbb;
        puVar5[0x1e] = 0xfffc00bb;
        puVar5[0x20] = 0;
        puVar5[0x21] = 2;
      }
LAB_0c3670a8:
      *(undefined4 **)(unaff_r4 + 0x10) = puVar5;
      iVar6 = FUN_0c14f148(puVar5);
      iVar12 = *(int *)(unaff_r4 + 0x10);
      uVar15 = CONCAT44(iVar6,iVar12);
      *(int *)(unaff_r4 + 0x14) = iVar6;
      if (iVar12 == 0) {
        in_stack_0000000c = 0x2c712980;
        in_stack_00000008 = 0x2c5e8ede;
        in_stack_00000004 = 0x2c712995;
        in_stack_00000000 = 0x2c7129ef;
        iVar11 = 0x1a4;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
        uVar8 = 0x1a4;
        uVar15 = CONCAT44(iVar6,iVar12);
      }
      else {
        if (iVar6 != 0) {
          *(int *)(iVar12 + 0xd8) = unaff_r4;
          *(int *)(*(int *)(unaff_r4 + 0x14) + 0xf8) = unaff_r4;
          *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x6c) = 0x7d000;
          iVar13 = *(int *)(unaff_r4 + 0x10);
          iVar11 = *(int *)(puRam000000cb + 4);
          *(int *)(iVar13 + 0x70) = iVar11;
          if (iVar11 != 0) {
            iVar11 = *(int *)(iVar13 + 0x74) - iVar11;
          }
          iVar6 = 0;
          *(int *)(iVar13 + 0x78) = iVar11;
          *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x18) = *(undefined4 *)(puRam000000cb + 8);
          iVar13 = *(int *)(unaff_r4 + 0x10);
          *(undefined **)(iVar13 + 0xa8) = &UNK_0c3e011d;
          *(undefined **)(iVar13 + 0xac) = &UNK_0c3e0da5;
          *(int *)(iVar13 + 0xb0) = unaff_r4;
          iVar13 = *(int *)(unaff_r4 + 0x10);
          *(undefined **)(iVar13 + 0x98) = &UNK_0c3e1151;
          *(undefined4 *)(iVar13 + 0x9c) = 0;
          *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0xdc) = &UNK_0c3e1351;
          uVar8 = *(undefined4 *)(unaff_r4 + 0x14);
          uVar15 = FUN_0c14bbb4(uVar8);
          iRam000000bf = (int)((ulonglong)uVar15 >> 0x20);
          uRam000000c3._0_4_ = (int)uVar15;
          puVar3 = (undefined4 *)FUN_0c4916d8(0x84);
          *(undefined1 *)(puVar3 + 6) = 1;
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[5] = 0;
          puVar3[7] = 0;
          puVar3[8] = 0;
          puVar3[9] = 0;
          puVar3[10] = 0;
          puVar3[0xb] = 0;
          puVar3[0xc] = 0;
          puVar3[0xd] = 0;
          puVar3[0xe] = 0;
          puVar3[0x11] = 0;
          puVar3[0x12] = 0;
          puVar3[0x14] = 0;
          puVar3[0x15] = 0;
          puVar3[0x16] = 0;
          puVar3[0x17] = 0;
          puVar3[0x18] = uVar8;
          puVar3[0x19] = 0;
          puVar3[0x1a] = 0;
          puVar3[0x1b] = 0;
          puVar3[0x1c] = 0;
          puVar3[0x1d] = 0;
          puVar3[0xf] = 0;
          puVar3[0x10] = puVar3 + 0x11;
          *(undefined1 *)(puVar3 + 0x13) = 0;
          puVar3[0x1e] = 0;
          uRam000000e3 = uRam2c7148d4;
          uRam000000e7 = uRam2c7148d8;
          uRam000000eb = uRam2c7148dc;
          uRam000000ef = uRam2c7148e0;
          uRam000000f3 = uRam2c7148e4;
          uRam000000d7 = uRam2c7148e8;
          uRam000000db = uRam2c7148ec;
          uRam000000df = uRam2c7148f0;
          puVar5 = (undefined4 *)0xe3;
LAB_0c366756:
          puVar14 = puVar5 + 1;
          uRam000000c3._4_4_ = FUN_0c14ea5a(uVar8,*puVar5);
          puVar5 = (undefined4 *)puVar3[0x1a];
          if ((undefined4 *)puVar3[0x1b] <= puVar5) {
            uVar15 = CONCAT44((undefined4 *)puVar3[0x1b],puVar3[0x19]);
            uVar10 = ((int)puVar5 - puVar3[0x19] >> 2) + 1;
            if (uVar10 < 0x40000000) goto LAB_0c366966;
            break;
          }
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = uRam000000c3._4_4_;
          }
          puVar3[0x1a] = puVar5 + 1;
LAB_0c366774:
          iVar6 = iVar6 + 1;
          puVar5 = puVar14;
          if (iVar6 == 5) {
            iVar6 = 0;
            puVar5 = (undefined4 *)0xd7;
            do {
              puVar14 = puVar5 + 1;
              uRam000000c3._4_4_ = FUN_0c14ea5a(uVar8,*puVar5);
              puVar5 = (undefined4 *)puVar3[0x1d];
              if (puVar5 < (undefined4 *)puVar3[0x1e]) {
                if (puVar5 != (undefined4 *)0x0) {
                  *puVar5 = uRam000000c3._4_4_;
                }
                puVar3[0x1d] = puVar5 + 1;
              }
              else {
                iVar13 = (int)puVar5 - puVar3[0x1c] >> 2;
                uVar10 = iVar13 + 1;
                if (0x3fffffff < uVar10) goto LAB_0c366962;
                uVar9 = (int)puVar3[0x1e] - puVar3[0x1c];
                if (uVar9 < 0x7ffffff9) {
                  uVar9 = ((int)uVar9 >> 2) << 1;
                  if (uVar9 < uVar10) {
                    uVar9 = uVar10;
                  }
                }
                else {
                  uVar9 = 0x3fffffff;
                }
                FUN_0c187df8(0xf7,uVar9,iVar13,puVar3 + 0x1e);
                if (puRam000000ff != (undefined4 *)0x0) {
                  *puRam000000ff = uRam000000c3._4_4_;
                }
                puRam000000ff = puRam000000ff + 1;
                FUN_0c187582(puVar3 + 0x1c,0xf7);
                FUN_0c18755e(0xf7);
              }
              iVar6 = iVar6 + 1;
              puVar5 = puVar14;
              if (iVar6 == 3) {
                uVar4 = FUN_0c14ea5a(uVar8,0x2c62996e);
                puVar3[0x1f] = uVar4;
                uVar15 = FUN_0c14ea5a(uVar8,0x2c658cbd);
                puVar3[0x20] = (int)uVar15;
                iVar11 = iRam000000bf + 1;
                iVar13 = iVar11;
                if (iVar11 == 0) {
                  iVar13 = (int)uRam000000c3;
                }
                if (iVar11 == 0) {
                  *(undefined4 **)(iVar13 + 0x28) = puVar3;
                }
                FUN_0c35baf8(uVar8,(int)((ulonglong)uVar15 >> 0x20),(int)uRam000000c3,iRam000000bf);
                FUN_0c35e5e0(1,0x2c712a46,0x2c712a2b,0x105);
                uVar4 = *(undefined4 *)(unaff_r4 + 0x14);
                *(undefined1 *)(unaff_r4 + 0x32d) = 1;
                uVar8 = handle_other_sport(uVar4,0x2c70e466,&UNK_0c3e027d);
                FUN_0c469b24(uVar4,uVar8,0x2c70caee);
                FUN_0c469b24(uVar4,uVar8,0x2c65e9b8);
                FUN_0c469b24(uVar4,uVar8,0x2c689d58);
                FUN_0c469b24(uVar4,uVar8,0x2c70caf9);
                FUN_0c469afa(uVar4,uVar8,_FUN_0c3669e4,4);
                FUN_0c469b24(uVar4,uVar8,0x2c70cb7f);
                FUN_0c469afa(uVar4,uVar8,0x2c70ee88,7);
                FUN_0c469b24(uVar4,uVar8,0x2c70cb86);
                FUN_0c469b24(uVar4,uVar8,0x2c70e477);
                FUN_0c469b24(uVar4,uVar8,_FUN_0c3669f8);
                FUN_0c469b24(uVar4,uVar8,0x2c62547a);
                FUN_0c469afa(uVar4,uVar8,0x2c70f1a8,1);
                FUN_0c469afa(uVar4,uVar8,0x2c70e4f8,0x15);
                FUN_0c469afa(uVar4,uVar8,0x2c70e728,1);
                FUN_0c469b24(uVar4,uVar8,_FUN_0c366a0c);
                FUN_0c469afa(uVar4,uVar8,0x2c70e738,0x1c);
                FUN_0c469b24(uVar4,uVar8,0x2c70cb97);
                FUN_0c469b24(uVar4,uVar8,0x2c77a45f);
                FUN_0c469b24(uVar4,uVar8,0x2c6584c1);
                FUN_0c469b24(uVar4,uVar8,0x2c70cbb1);
                FUN_0c469b24(uVar4,uVar8,0x2c623ffc);
                FUN_0c469b24(uVar4,uVar8,0x2c650531);
                FUN_0c469b24(uVar4,uVar8,0x2c70e266);
                FUN_0c469b24(uVar4,uVar8,0x2c70cbba);
                FUN_0c469b24(uVar4,uVar8,0x2c70cbc1);
                iVar13 = iRam200ad9e8;
                iVar11 = *(int *)(iRam200ad9e8 + 4);
                while (iVar13 != 0x200ad9e4) {
                  in_stack_00000000 = iVar13 + 0x10;
                  FUN_0c35e5e0(3,0x2c712a7e,0x2c712a67,99);
                  (**(code **)(iVar13 + 0xc))(uVar4,uVar8);
                  iVar13 = iVar11;
                  iVar11 = *(int *)(iVar11 + 4);
                }
                puVar5 = *(undefined4 **)(unaff_r4 + 0x14);
                FUN_0c35e5e0(1,0x2c712ac3,0x2c712ab1,0x69);
                iVar6 = FUN_0c354984(puVar5,0x2c7187ce,0xad);
                if (iVar6 == 0) {
                  iVar13 = FUN_0c354984(puVar5,0x2c71503e,0x732);
                  if (iVar13 != 0) {
                    in_stack_0000000c = 0x2c712b7f;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712b27;
                    in_stack_00000000 = 0x2c712bbe;
                    iVar11 = 0x70;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                    uVar8 = 0x70;
                    goto LAB_0c366950;
                  }
                  iVar6 = FUN_0c354984(puVar5,0x2c715d03,0x1ae7);
                  if (iVar6 != 0) {
                    in_stack_0000000c = 0x2c712bd4;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712b27;
                    in_stack_00000000 = 0x2c712c0f;
                    iVar11 = 0x79;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                    uVar8 = 0x79;
                    goto LAB_0c366950;
                  }
                  iVar13 = FUN_0c354984(puVar5,0x2c7177ea,0xfe4);
                  if (iVar13 != 0) {
                    in_stack_0000000c = 0x2c712c25;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712b27;
                    in_stack_00000000 = 0x2c712c6a;
                    iVar11 = 0x82;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                    uVar8 = 0x82;
                    goto LAB_0c366950;
                  }
                  iVar6 = FUN_0c354984(puVar5,0x2c714bb7,0x487);
                  if (iVar6 != 0) {
                    in_stack_0000000c = 0x2c712c80;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712b27;
                    in_stack_00000000 = 0x2c712ccd;
                    iVar11 = 0x94;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                    uVar8 = 0x94;
                    goto LAB_0c366950;
                  }
                  puVar5 = (undefined4 *)FUN_0c354984(puVar5,0x2c715770,0x593);
                  if (puVar5 != (undefined4 *)0x0) {
                    in_stack_0000000c = 0x2c712ce3;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712b27;
                    in_stack_00000000 = 0x2c712d24;
                    iVar11 = 0x9e;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                    uVar8 = 0x9e;
                    goto LAB_0c366950;
                  }
                  iVar6 = *(int *)(unaff_r4 + 0x14);
                  FUN_0c35e5e0(1,0x2c712d47,0x2c712d3a,0xa5);
                  iVar13 = FUN_0c354984(iVar6,0x2c71887b,0x130f1);
                  if (iVar13 != 0) {
                    in_stack_0000000c = 0x2c712d74;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712db3;
                    in_stack_00000000 = 0x2c712dde;
                    iVar11 = 0xba;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712d3a);
                    uVar8 = 0xba;
                    goto LAB_0c366950;
                  }
                  *(undefined1 *)(unaff_r4 + 0x32d) = 0;
                  FUN_0c35e5e0(1,0x2c712df4,0x2c712a2b,0x110);
                  uVar15 = FUN_0c14bbb4(*(undefined4 *)(unaff_r4 + 0x14));
                  uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
                  iVar6 = (int)uVar15;
                  in_stack_00000000 = 0x2c712e1b;
                  uVar16 = FUN_0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),uVar8,iVar6,uVar8);
                  iVar11 = (int)((ulonglong)uVar16 >> 0x20);
                  *(undefined8 *)(unaff_r4 + 0x370) = uVar16;
                  if (iVar11 != 3) {
                    in_stack_00000000 = 0x2c70a211;
                    uRam000000c3 = FUN_0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),iVar11,iVar6,uVar8)
                    ;
                    in_stack_00000000 = 0x2c712ed6;
                    uVar16 = FUN_0c1520f8(*(undefined4 *)(unaff_r4 + 0x14));
                    uVar2 = uRam000000c3._4_4_;
                    uVar4 = (int)uRam000000c3;
                    iVar11 = (int)((ulonglong)uVar16 >> 0x20);
                    *(undefined8 *)(unaff_r4 + 0x378) = uVar16;
                    if (iVar11 == 3) {
                      in_stack_0000000c = 0x2c712ee5;
                      in_stack_00000008 = 0x2c5e8ede;
                      in_stack_00000004 = 0x2c712e72;
                      in_stack_00000000 = 0x2c712f1c;
                      iVar11 = 0x148;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                      uVar8 = 0x148;
                      goto LAB_0c3665d6;
                    }
                    FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),iVar11,uVar4,uVar2);
                    FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),extraout_r1,iVar6,uVar8);
                    cVar1 = puRam000000cb[1];
                    puRam000000cb = (undefined1 *)(unaff_r4 + 0x360);
                    FUN_0c360cf0(unaff_r4 + 0x360,0x2c70ae31,1);
                    FUN_0c360cf0(puRam000000cb,0x2c712f2f,1);
                    if (cVar1 == '\0') {
                      FUN_0c360cf0(puRam000000cb,0x2c712f33,1);
                    }
                    puRam000000cb = auStack_3f0;
                    iRam000000f7 = 0x400;
                    iVar11 = FUN_0c0909f4(0x2c714bab,puRam000000cb,0xf7);
                    if ((iVar11 == 0) && (iRam000000f7 != 0)) {
                      FUN_0c360cf0(unaff_r4 + 0x354,puRam000000cb,1);
                    }
                    *(int *)(unaff_r11 + 0x128) = unaff_r4;
                    unaff_r4 = FUN_0c09bc3c(uRam000000cf,unaff_r4 + 0x2ec,&UNK_0c3e5a8d);
                    if (unaff_r4 == 0) {
                      *(int *)(*(int *)(unaff_r11 + 0x128) + 0x2ec) = unaff_r11;
                      iVar11 = *(int *)(unaff_r11 + 0x144);
                      *(undefined1 *)(unaff_r11 + 300) = 0;
                      *(undefined **)(iVar11 + 0x134) = &UNK_0c3e33b5;
                      *(int *)(iVar11 + 0x138) = unaff_r11;
                      puVar5 = (undefined4 *)FUN_0c094e58(unaff_r11 + 0x194);
                      if (puVar5 == (undefined4 *)0x0) {
                        unaff_r4 = FUN_0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x154
                                                ,&UNK_0c3e88fd);
                        if (unaff_r4 == 0) {
                          *(int *)(unaff_r11 + 0x154) = unaff_r11;
                          iVar11 = FUN_0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x1d8
                                                ,&UNK_0c3e5b8d);
                          if (iVar11 == 0) {
                            *(int *)(unaff_r11 + 0x1d8) = unaff_r11;
                            *(undefined4 *)(unaff_r11 + 0x11c) = 1;
                            return;
                          }
                          in_stack_0000000c = 0x2c713068;
                          in_stack_00000008 = 0x2c5e8ede;
                          in_stack_00000004 = 0x2c7127bb;
                          in_stack_00000000 = 0x2c7130b5;
                          iVar11 = 0x162;
                          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                          uVar8 = 0x162;
                          uVar4 = FUN_0c36664e;
                        }
                        else {
                          in_stack_0000000c = 0x2c712fee;
                          in_stack_00000008 = 0x2c5e8ede;
                          in_stack_00000004 = 0x2c7127bb;
                          in_stack_00000000 = 0x2c713046;
                          iVar11 = 0x160;
                          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                          uVar8 = 0x160;
                          uVar4 = FUN_0c36664e;
                        }
                      }
                      else {
                        in_stack_0000000c = 0x2c712fa1;
                        in_stack_00000008 = 0x2c5e8ede;
                        in_stack_00000004 = 0x2c7127bb;
                        in_stack_00000000 = 0x2c712fcc;
                        iVar11 = 0x15f;
                        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                        uVar8 = 0x15f;
                        uVar4 = FUN_0c36664e;
                      }
                    }
                    else {
                      in_stack_0000000c = _FUN_0c366ee4;
                      in_stack_00000008 = 0x2c5e8ede;
                      in_stack_00000004 = 0x2c7127bb;
                      in_stack_00000000 = 0x2c712f7f;
                      iVar11 = 0x148;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                      uVar8 = 0x148;
                      uVar4 = FUN_0c36664e;
                      puVar5 = (undefined4 *)register0x00000054;
                    }
                    goto LAB_0c3665d8;
                  }
                  in_stack_0000000c = 0x2c712e3c;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c712e72;
                  in_stack_00000000 = 0x2c712ec3;
                  iVar11 = 0x145;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                  uVar8 = 0x145;
                  goto LAB_0c3665d6;
                }
                in_stack_0000000c = 0x2c712aec;
                in_stack_00000008 = 0x2c5e8ede;
                in_stack_00000004 = 0x2c712b27;
                in_stack_00000000 = 0x2c712b57;
                iVar11 = 0x6c;
                FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                uVar8 = 0x6c;
                iVar13 = 0x200ad9e4;
LAB_0c366950:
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
        iVar11 = 0x1a5;
        FUN_0c35e5e0(3,_FUN_0c366648,uRam0c366674);
        uVar8 = 0x1a5;
      }
LAB_0c3665d6:
      iVar6 = (int)uVar15;
      uVar4 = 0x2c70cf71;
      puVar5 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
LAB_0c3665d8:
      piVar7 = (int *)FUN_0c064b8a(uVar4,uVar8,0);
    }
    if (-1 < *(int *)(puVar5[0xe] + iVar11 * 4) << 0x1f) {
      *(int *)(puVar5[0xe] + iVar11 * 4) = iVar6 + 4 + iVar13;
      iVar12 = *(int *)(iVar13 + iVar6);
      *piVar7 = iVar11;
      iVar6 = iVar6 + iVar12;
    }
    iVar11 = iVar11 + 1;
  } while( true );
LAB_0c366962:
  uVar15 = FUN_0c064b80();
LAB_0c366966:
  uVar9 = (int)((ulonglong)uVar15 >> 0x20) - (int)uVar15;
  if (uVar9 < 0x7ffffff9) {
    uVar9 = ((int)uVar9 >> 2) << 1;
    if (uVar9 < uVar10) {
      uVar9 = uVar10;
    }
  }
  else {
    uVar9 = 0x3fffffff;
  }
  FUN_0c187df8(0xf7,uVar9);
  if (puRam000000ff != (undefined4 *)0x0) {
    *puRam000000ff = uRam000000c3._4_4_;
  }
  puRam000000ff = puRam000000ff + 1;
  FUN_0c187582(puVar3 + 0x19,0xf7);
  FUN_0c18755e(0xf7);
  goto LAB_0c366774;
}


