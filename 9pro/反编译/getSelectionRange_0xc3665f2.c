// getSelectionRange @ 0xc3665f2  (thumb)

void getSelectionRange(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                      undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 extraout_r1;
  undefined4 *puVar11;
  uint uVar12;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar13;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar14;
  undefined4 *puVar15;
  int unaff_r11;
  bool bVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_3f0 [1008];
  
  uVar17 = CONCAT44(unaff_r5,unaff_r6);
  do {
    *param_1 = param_4;
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(int)uVar17 + param_3);
    do {
      iVar7 = (int)((ulonglong)uVar17 >> 0x20);
      param_4 = param_4 + 1;
      if (*(int *)(iVar7 + 0x2c) <= param_4) {
        iRam200bdc38 = iRam200bdc38 + 1;
        *(int *)(iVar7 + 0x3c) = iRam200bdc38;
        iVar6 = func_0x0c14afec(iVar7,0x2c71073c,1,0x28);
        if (iVar6 < 0) {
LAB_0c3665fc:
          func_0x0c17e9ec(iVar7);
          iVar7 = 0;
        }
        else {
          *(undefined4 *)(*(int *)(iVar7 + 0x44) + 0xd4) = 0x2c70ff3c;
          *(undefined4 *)(*(int *)(iVar7 + 0x44) + 0x8c) = 0x2c71091c;
          *(undefined4 *)(*(int *)(iVar7 + 0x44) + 0x11c) = 0x2c710720;
          *(undefined **)(*(int *)(iVar7 + 0x44) + 0x130) = &UNK_0c1d6259;
          *(undefined **)(*(int *)(iVar7 + 0x44) + 0x178) = &UNK_0c1cab45;
          *(undefined **)(*(int *)(iVar7 + 0x44) + 0x160) = &UNK_0c1d2d15;
          *(undefined **)(*(int *)(iVar7 + 0x44) + 400) = &UNK_0c1de8a9;
          *(undefined4 *)(iVar7 + 200) = 4;
          *(undefined4 *)(iVar7 + 0xcc) = 0x10;
          *(undefined4 *)(iVar7 + 0xd0) = 0;
          iVar6 = func_0x0c14ad62(iVar7,0x40);
          *(int *)(iVar7 + 0xd4) = iVar6;
          if (iVar6 == 0) goto LAB_0c3665fc;
          *(undefined4 *)(iVar7 + 0x70) = 0x40000;
          *(int *)(iVar7 + 0x74) = unaff_r7;
          *(int *)(iVar7 + 0x78) = unaff_r7 + -0x40000;
          *(undefined4 *)(iVar7 + 0x80) = 0;
          *(undefined4 *)(iVar7 + 0x84) = 2;
        }
        *(int *)(unaff_r4 + 0x10) = iVar7;
        iVar7 = func_0x0c14f148(iVar7);
        iVar6 = *(int *)(unaff_r4 + 0x10);
        uVar17 = CONCAT44(iVar7,iVar6);
        *(int *)(unaff_r4 + 0x14) = iVar7;
        if (iVar6 == 0) {
          param_8 = 0x2c712980;
          param_7 = 0x2c5e8ede;
          param_6 = 0x2c712995;
          param_5 = 0x2c7129ef;
          param_4 = 0x1a4;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
          uVar8 = 0x1a4;
          uVar17 = CONCAT44(iVar7,iVar6);
        }
        else {
          if (iVar7 != 0) {
            *(int *)(iVar6 + 0xd8) = unaff_r4;
            *(int *)(*(int *)(unaff_r4 + 0x14) + 0xf8) = unaff_r4;
            *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x6c) = 0x7d000;
            iVar7 = *(int *)(unaff_r4 + 0x10);
            iVar6 = *(int *)(*(int *)(unaff_r7 + 0x10) + 4);
            *(int *)(iVar7 + 0x70) = iVar6;
            if (iVar6 != 0) {
              iVar6 = *(int *)(iVar7 + 0x74) - iVar6;
            }
            iVar13 = 0;
            *(int *)(iVar7 + 0x78) = iVar6;
            *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x18) =
                 *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 8);
            iVar7 = *(int *)(unaff_r4 + 0x10);
            *(undefined **)(iVar7 + 0xa8) = &UNK_0c3e011d;
            *(undefined **)(iVar7 + 0xac) = &UNK_0c3e0da5;
            *(int *)(iVar7 + 0xb0) = unaff_r4;
            iVar7 = *(int *)(unaff_r4 + 0x10);
            *(undefined **)(iVar7 + 0x98) = &UNK_0c3e1151;
            *(undefined4 *)(iVar7 + 0x9c) = 0;
            *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0xdc) = &UNK_0c3e1351;
            uVar14 = *(undefined4 *)(unaff_r4 + 0x14);
            uVar17 = func_0x0c14bbb4(uVar14);
            *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar17 >> 0x20);
            *(int *)(unaff_r7 + 8) = (int)uVar17;
            puVar3 = (undefined4 *)func_0x0c4916d8(0x84);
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
            puVar3[0x18] = uVar14;
            puVar3[0x19] = 0;
            puVar3[0x1a] = 0;
            puVar3[0x1b] = 0;
            puVar3[0x1c] = 0;
            puVar3[0x1d] = 0;
            puVar3[0xf] = 0;
            puVar3[0x10] = puVar3 + 0x11;
            *(undefined1 *)(puVar3 + 0x13) = 0;
            puVar3[0x1e] = 0;
            uVar4 = uRam2c7148e0;
            uVar8 = uRam2c7148dc;
            uVar2 = uRam2c7148d8;
            *(undefined4 *)(unaff_r7 + 0x28) = uRam2c7148d4;
            *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uRam2c7148e4;
            uVar8 = uRam2c7148f0;
            uVar2 = uRam2c7148ec;
            *(undefined4 *)(unaff_r7 + 0x1c) = uRam2c7148e8;
            *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
            *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
            puVar9 = (undefined4 *)(unaff_r7 + 0x28);
LAB_0c366756:
            puVar15 = puVar9 + 1;
            uVar2 = func_0x0c14ea5a(uVar14,*puVar9);
            puVar11 = (undefined4 *)puVar3[0x1a];
            puVar9 = (undefined4 *)puVar3[0x1b];
            *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
            if (puVar9 <= puVar11) {
              uVar17 = CONCAT44(puVar9,puVar3[0x19]);
              uVar12 = ((int)puVar11 - puVar3[0x19] >> 2) + 1;
              if (uVar12 < 0x40000000) goto LAB_0c366966;
              goto LAB_0c366962;
            }
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = uVar2;
            }
            puVar3[0x1a] = puVar11 + 1;
LAB_0c366774:
            iVar13 = iVar13 + 1;
            puVar9 = puVar15;
            if (iVar13 == 5) {
              iVar13 = 0;
              puVar9 = (undefined4 *)(unaff_r7 + 0x1c);
              do {
                puVar15 = puVar9 + 1;
                uVar2 = func_0x0c14ea5a(uVar14,*puVar9);
                puVar11 = (undefined4 *)puVar3[0x1d];
                puVar9 = (undefined4 *)puVar3[0x1e];
                *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
                if (puVar11 < puVar9) {
                  if (puVar11 != (undefined4 *)0x0) {
                    *puVar11 = uVar2;
                  }
                  puVar3[0x1d] = puVar11 + 1;
                }
                else {
                  iVar7 = (int)puVar11 - puVar3[0x1c] >> 2;
                  uVar12 = iVar7 + 1;
                  if (0x3fffffff < uVar12) goto LAB_0c366962;
                  uVar10 = (int)puVar9 - puVar3[0x1c];
                  if (uVar10 < 0x7ffffff9) {
                    uVar10 = ((int)uVar10 >> 2) << 1;
                    if (uVar10 < uVar12) {
                      uVar10 = uVar12;
                    }
                  }
                  else {
                    uVar10 = 0x3fffffff;
                  }
                  func_0x0c187df8(unaff_r7 + 0x3c,uVar10,iVar7,puVar3 + 0x1e);
                  if (*(undefined4 **)(unaff_r7 + 0x44) != (undefined4 *)0x0) {
                    **(undefined4 **)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0xc);
                  }
                  *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 4;
                  func_0x0c187582(puVar3 + 0x1c,unaff_r7 + 0x3c);
                  func_0x0c18755e(unaff_r7 + 0x3c);
                }
                iVar13 = iVar13 + 1;
                puVar9 = puVar15;
                if (iVar13 == 3) {
                  uVar2 = func_0x0c14ea5a(uVar14,0x2c62996e);
                  puVar3[0x1f] = uVar2;
                  uVar17 = func_0x0c14ea5a(uVar14,0x2c658cbd);
                  puVar3[0x20] = (int)uVar17;
                  iVar7 = *(int *)(unaff_r7 + 4) + 1;
                  bVar16 = iVar7 == 0;
                  if (bVar16) {
                    iVar7 = *(int *)(unaff_r7 + 8);
                  }
                  if (bVar16) {
                    *(undefined4 **)(iVar7 + 0x28) = puVar3;
                  }
                  FUN_0c35baf8(uVar14,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(unaff_r7 + 8)
                               ,*(undefined4 *)(unaff_r7 + 4));
                  FUN_0c35e5e0(1,0x2c712a46,0x2c712a2b,0x105);
                  uVar8 = *(undefined4 *)(unaff_r4 + 0x14);
                  *(undefined1 *)(unaff_r4 + 0x32d) = 1;
                  uVar2 = func_0x0c161b94(uVar8,0x2c70e466,&UNK_0c3e027d);
                  func_0x0c469b24(uVar8,uVar2,0x2c70caee);
                  func_0x0c469b24(uVar8,uVar2,0x2c65e9b8);
                  func_0x0c469b24(uVar8,uVar2,0x2c689d58);
                  func_0x0c469b24(uVar8,uVar2,0x2c70caf9);
                  func_0x0c469afa(uVar8,uVar2,0x2c70f588,4);
                  func_0x0c469b24(uVar8,uVar2,0x2c70cb7f);
                  func_0x0c469afa(uVar8,uVar2,0x2c70ee88,7);
                  func_0x0c469b24(uVar8,uVar2,0x2c70cb86);
                  func_0x0c469b24(uVar8,uVar2,0x2c70e477);
                  func_0x0c469b24(uVar8,uVar2,0x2c70cb8f);
                  func_0x0c469b24(uVar8,uVar2,0x2c62547a);
                  func_0x0c469afa(uVar8,uVar2,0x2c70f1a8,1);
                  func_0x0c469afa(uVar8,uVar2,0x2c70e4f8,0x15);
                  func_0x0c469afa(uVar8,uVar2,0x2c70e728,1);
                  func_0x0c469b24(uVar8,uVar2,0x2c6aeb95);
                  func_0x0c469afa(uVar8,uVar2,0x2c70e738,0x1c);
                  func_0x0c469b24(uVar8,uVar2,0x2c70cb97);
                  func_0x0c469b24(uVar8,uVar2,0x2c77a45f);
                  func_0x0c469b24(uVar8,uVar2,0x2c6584c1);
                  func_0x0c469b24(uVar8,uVar2,0x2c70cbb1);
                  func_0x0c469b24(uVar8,uVar2,0x2c623ffc);
                  func_0x0c469b24(uVar8,uVar2,0x2c650531);
                  func_0x0c469b24(uVar8,uVar2,0x2c70e266);
                  func_0x0c469b24(uVar8,uVar2,0x2c70cbba);
                  func_0x0c469b24(uVar8,uVar2,0x2c70cbc1);
                  iVar7 = iRam200ad9e8;
                  iVar6 = *(int *)(iRam200ad9e8 + 4);
                  while (iVar7 != 0x200ad9e4) {
                    param_5 = iVar7 + 0x10;
                    FUN_0c35e5e0(3,0x2c712a7e,0x2c712a67,99);
                    (**(code **)(iVar7 + 0xc))(uVar8,uVar2);
                    iVar7 = iVar6;
                    iVar6 = *(int *)(iVar6 + 4);
                  }
                  iVar6 = *(int *)(unaff_r4 + 0x14);
                  FUN_0c35e5e0(1,0x2c712ac3,0x2c712ab1,0x69);
                  iVar7 = FUN_0c354984(iVar6,0x2c7187ce,0xad);
                  if (iVar7 == 0) {
                    unaff_r8 = FUN_0c354984(iVar6,0x2c71503e,0x732);
                    if (unaff_r8 != 0) {
                      param_8 = 0x2c712b7f;
                      param_7 = 0x2c5e8ede;
                      param_6 = 0x2c712b27;
                      param_5 = 0x2c712bbe;
                      param_4 = 0x70;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                      uVar8 = 0x70;
                      goto LAB_0c366950;
                    }
                    iVar7 = FUN_0c354984(iVar6,0x2c715d03,0x1ae7);
                    if (iVar7 != 0) {
                      param_8 = 0x2c712bd4;
                      param_7 = 0x2c5e8ede;
                      param_6 = 0x2c712b27;
                      param_5 = 0x2c712c0f;
                      param_4 = 0x79;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                      uVar8 = 0x79;
                      goto LAB_0c366950;
                    }
                    unaff_r8 = FUN_0c354984(iVar6,0x2c7177ea,0xfe4);
                    if (unaff_r8 != 0) {
                      param_8 = 0x2c712c25;
                      param_7 = 0x2c5e8ede;
                      param_6 = 0x2c712b27;
                      param_5 = 0x2c712c6a;
                      param_4 = 0x82;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                      uVar8 = 0x82;
                      goto LAB_0c366950;
                    }
                    iVar7 = FUN_0c354984(iVar6,0x2c714bb7,0x487);
                    if (iVar7 != 0) {
                      param_8 = 0x2c712c80;
                      param_7 = 0x2c5e8ede;
                      param_6 = 0x2c712b27;
                      param_5 = 0x2c712ccd;
                      param_4 = 0x94;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                      uVar8 = 0x94;
                      goto LAB_0c366950;
                    }
                    iVar6 = FUN_0c354984(iVar6,0x2c715770,0x593);
                    if (iVar6 != 0) {
                      param_8 = 0x2c712ce3;
                      param_7 = 0x2c5e8ede;
                      param_6 = 0x2c712b27;
                      param_5 = 0x2c712d24;
                      param_4 = 0x9e;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                      uVar8 = 0x9e;
                      goto LAB_0c366950;
                    }
                    iVar7 = *(int *)(unaff_r4 + 0x14);
                    FUN_0c35e5e0(1,0x2c712d47,0x2c712d3a,0xa5);
                    unaff_r8 = FUN_0c354984(iVar7,0x2c71887b,0x130f1);
                    if (unaff_r8 != 0) {
                      param_8 = 0x2c712d74;
                      param_7 = 0x2c5e8ede;
                      param_6 = 0x2c712db3;
                      param_5 = 0x2c712dde;
                      param_4 = 0xba;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712d3a);
                      uVar8 = 0xba;
                      goto LAB_0c366950;
                    }
                    *(undefined1 *)(unaff_r4 + 0x32d) = 0;
                    FUN_0c35e5e0(1,0x2c712df4,0x2c712a2b,0x110);
                    uVar17 = func_0x0c14bbb4(*(undefined4 *)(unaff_r4 + 0x14));
                    uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
                    uVar2 = (undefined4)uVar17;
                    param_5 = 0x2c712e1b;
                    uVar18 = func_0x0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),uVar8,uVar2,uVar8);
                    iVar7 = (int)((ulonglong)uVar18 >> 0x20);
                    *(undefined8 *)(unaff_r4 + 0x370) = uVar18;
                    if (iVar7 != 3) {
                      param_5 = 0x2c70a211;
                      uVar18 = func_0x0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),iVar7,uVar2,uVar8);
                      param_5 = 0x2c712ed6;
                      uVar4 = *(undefined4 *)(unaff_r4 + 0x14);
                      *(undefined8 *)(unaff_r7 + 8) = uVar18;
                      uVar18 = func_0x0c1520f8(uVar4);
                      iVar7 = (int)((ulonglong)uVar18 >> 0x20);
                      uVar4 = *(undefined4 *)(unaff_r7 + 8);
                      uVar14 = *(undefined4 *)(unaff_r7 + 0xc);
                      *(undefined8 *)(unaff_r4 + 0x378) = uVar18;
                      if (iVar7 == 3) {
                        param_8 = 0x2c712ee5;
                        param_7 = 0x2c5e8ede;
                        param_6 = 0x2c712e72;
                        param_5 = 0x2c712f1c;
                        param_4 = 0x148;
                        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                        uVar8 = 0x148;
                        goto LAB_0c3665d6;
                      }
                      FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),iVar7,uVar4,uVar14);
                      FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),extraout_r1,uVar2,uVar8);
                      cVar1 = *(char *)(*(int *)(unaff_r7 + 0x10) + 1);
                      *(int *)(unaff_r7 + 0x10) = unaff_r4 + 0x360;
                      FUN_0c360cf0(unaff_r4 + 0x360,0x2c70ae31,1);
                      FUN_0c360cf0(*(undefined4 *)(unaff_r7 + 0x10),0x2c712f2f,1);
                      if (cVar1 == '\0') {
                        FUN_0c360cf0(*(undefined4 *)(unaff_r7 + 0x10),0x2c712f33,1);
                      }
                      *(undefined4 *)(unaff_r7 + 0x3c) = 0x400;
                      *(undefined1 **)(unaff_r7 + 0x10) = auStack_3f0;
                      iVar7 = func_0x0c0909f4(0x2c714bab,auStack_3f0,unaff_r7 + 0x3c);
                      if (iVar7 == 0) {
                        if (*(int *)(unaff_r7 + 0x3c) != 0) {
                          FUN_0c360cf0(unaff_r4 + 0x354,*(undefined4 *)(unaff_r7 + 0x10),1);
                        }
                      }
                      *(int *)(unaff_r11 + 0x128) = unaff_r4;
                      unaff_r4 = func_0x0c09bc3c(*(undefined4 *)(unaff_r7 + 0x14),unaff_r4 + 0x2ec,
                                                 &UNK_0c3e5a8d);
                      if (unaff_r4 == 0) {
                        *(int *)(*(int *)(unaff_r11 + 0x128) + 0x2ec) = unaff_r11;
                        iVar7 = *(int *)(unaff_r11 + 0x144);
                        *(undefined1 *)(unaff_r11 + 300) = 0;
                        *(undefined **)(iVar7 + 0x134) = &UNK_0c3e33b5;
                        *(int *)(iVar7 + 0x138) = unaff_r11;
                        puVar5 = (undefined1 *)func_0x0c094e58(unaff_r11 + 0x194);
                        if (puVar5 == (undefined1 *)0x0) {
                          unaff_r4 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,
                                                     unaff_r11 + 0x154,&UNK_0c3e88fd);
                          if (unaff_r4 == 0) {
                            *(int *)(unaff_r11 + 0x154) = unaff_r11;
                            iVar7 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,
                                                    unaff_r11 + 0x1d8,&UNK_0c3e5b8d);
                            if (iVar7 == 0) {
                              *(int *)(unaff_r11 + 0x1d8) = unaff_r11;
                              *(undefined4 *)(unaff_r11 + 0x11c) = 1;
                              return;
                            }
                            param_8 = 0x2c713068;
                            param_7 = 0x2c5e8ede;
                            param_6 = 0x2c7127bb;
                            param_5 = 0x2c7130b5;
                            param_4 = 0x162;
                            FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                            uVar8 = 0x162;
                          }
                          else {
                            param_8 = 0x2c712fee;
                            param_7 = 0x2c5e8ede;
                            param_6 = 0x2c7127bb;
                            param_5 = 0x2c713046;
                            param_4 = 0x160;
                            FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                            uVar8 = 0x160;
                          }
                        }
                        else {
                          param_8 = 0x2c712fa1;
                          param_7 = 0x2c5e8ede;
                          param_6 = 0x2c7127bb;
                          param_5 = 0x2c712fcc;
                          param_4 = 0x15f;
                          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                          uVar8 = 0x15f;
                        }
                      }
                      else {
                        param_8 = 0x2c712f38;
                        param_7 = 0x2c5e8ede;
                        param_6 = 0x2c7127bb;
                        param_5 = 0x2c712f7f;
                        param_4 = 0x148;
                        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                        uVar8 = 0x148;
                        puVar5 = (undefined1 *)register0x00000054;
                      }
                      uVar17 = CONCAT44(puVar5,uVar2);
                      uVar2 = 0x2c71240e;
                      goto LAB_0c3665d8;
                    }
                    param_8 = 0x2c712e3c;
                    param_7 = 0x2c5e8ede;
                    param_6 = 0x2c712e72;
                    param_5 = 0x2c712ec3;
                    param_4 = 0x145;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                    uVar8 = 0x145;
                    goto LAB_0c3665d6;
                  }
                  param_8 = 0x2c712aec;
                  param_7 = 0x2c5e8ede;
                  param_6 = 0x2c712b27;
                  param_5 = 0x2c712b57;
                  param_4 = 0x6c;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                  uVar8 = 0x6c;
                  unaff_r8 = 0x200ad9e4;
LAB_0c366950:
                  uVar17 = CONCAT44(iVar6,iVar7);
                  uVar2 = 0x2c712b6d;
                  goto LAB_0c3665d8;
                }
              } while( true );
            }
            goto LAB_0c366756;
          }
          param_8 = 0x2c712a02;
          param_7 = 0x2c5e8ede;
          param_6 = 0x2c712995;
          param_5 = 0x2c712a18;
          param_4 = 0x1a5;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
          uVar8 = 0x1a5;
        }
LAB_0c3665d6:
        uVar2 = 0x2c70cf71;
LAB_0c3665d8:
        param_1 = (int *)func_0x0c064b8a(uVar2,uVar8,0);
      }
      iVar7 = *(int *)((int)((ulonglong)uVar17 >> 0x20) + 0x38);
    } while (*(int *)(iVar7 + param_4 * 4) << 0x1f < 0);
    *(int *)(iVar7 + param_4 * 4) = (int)uVar17 + 4 + unaff_r8;
    param_3 = *(int *)(unaff_r8 + (int)uVar17);
  } while( true );
LAB_0c366962:
  uVar17 = func_0x0c064b80();
LAB_0c366966:
  uVar10 = (int)((ulonglong)uVar17 >> 0x20) - (int)uVar17;
  if (uVar10 < 0x7ffffff9) {
    uVar10 = ((int)uVar10 >> 2) << 1;
    if (uVar10 < uVar12) {
      uVar10 = uVar12;
    }
  }
  else {
    uVar10 = 0x3fffffff;
  }
  func_0x0c187df8(unaff_r7 + 0x3c,uVar10);
  if (*(undefined4 **)(unaff_r7 + 0x44) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0xc);
  }
  *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 4;
  func_0x0c187582(puVar3 + 0x19,unaff_r7 + 0x3c);
  func_0x0c18755e(unaff_r7 + 0x3c);
  goto LAB_0c366774;
}


