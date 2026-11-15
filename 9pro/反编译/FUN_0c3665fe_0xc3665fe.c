//  @ 0xc3665fe  (thumb)

void FUN_0c3665fe(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 extraout_r1;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int unaff_r4;
  int iVar14;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar15;
  undefined4 *puVar16;
  int unaff_r11;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 auStack_3f0 [1008];
  
code_r0x0c3665fe:
  func_0x0c17e9ec(param_1);
  param_1 = 0;
  do {
    *(int *)(unaff_r4 + 0x10) = param_1;
    iVar7 = func_0x0c14f148(param_1);
    iVar14 = *(int *)(unaff_r4 + 0x10);
    uVar18 = CONCAT44(iVar7,iVar14);
    *(int *)(unaff_r4 + 0x14) = iVar7;
    if (iVar14 == 0) {
      in_stack_0000000c = 0x2c712980;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712995;
      in_stack_00000000 = 0x2c7129ef;
      iVar13 = 0x1a4;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
      uVar8 = 0x1a4;
      uVar18 = CONCAT44(iVar7,iVar14);
    }
    else {
      if (iVar7 != 0) {
        *(int *)(iVar14 + 0xd8) = unaff_r4;
        *(int *)(*(int *)(unaff_r4 + 0x14) + 0xf8) = unaff_r4;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x6c) = 0x7d000;
        iVar7 = *(int *)(unaff_r4 + 0x10);
        iVar14 = *(int *)(*(int *)(unaff_r7 + 0x10) + 4);
        *(int *)(iVar7 + 0x70) = iVar14;
        if (iVar14 != 0) {
          iVar14 = *(int *)(iVar7 + 0x74) - iVar14;
        }
        iVar13 = 0;
        *(int *)(iVar7 + 0x78) = iVar14;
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
        uVar15 = *(undefined4 *)(unaff_r4 + 0x14);
        uVar18 = func_0x0c14bbb4(uVar15);
        *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(unaff_r7 + 8) = (int)uVar18;
        puVar4 = (undefined4 *)func_0x0c4916d8(0x84);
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
        uVar5 = uRam2c7148e0;
        uVar2 = uRam2c7148dc;
        uVar8 = uRam2c7148d8;
        *(undefined4 *)(unaff_r7 + 0x28) = uRam2c7148d4;
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uRam2c7148e4;
        uVar2 = uRam2c7148f0;
        uVar8 = uRam2c7148ec;
        *(undefined4 *)(unaff_r7 + 0x1c) = uRam2c7148e8;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
        puVar9 = (undefined4 *)(unaff_r7 + 0x28);
LAB_0c366756:
        puVar16 = puVar9 + 1;
        uVar8 = func_0x0c14ea5a(uVar15,*puVar9);
        puVar11 = (undefined4 *)puVar4[0x1a];
        puVar9 = (undefined4 *)puVar4[0x1b];
        *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
        if (puVar9 <= puVar11) {
          uVar18 = CONCAT44(puVar9,puVar4[0x19]);
          uVar12 = ((int)puVar11 - puVar4[0x19] >> 2) + 1;
          if (uVar12 < 0x40000000) goto LAB_0c366966;
          break;
        }
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = uVar8;
        }
        puVar4[0x1a] = puVar11 + 1;
LAB_0c366774:
        iVar13 = iVar13 + 1;
        puVar9 = puVar16;
        if (iVar13 == 5) {
          iVar13 = 0;
          puVar9 = (undefined4 *)(unaff_r7 + 0x1c);
          do {
            puVar16 = puVar9 + 1;
            uVar8 = func_0x0c14ea5a(uVar15,*puVar9);
            puVar11 = (undefined4 *)puVar4[0x1d];
            puVar9 = (undefined4 *)puVar4[0x1e];
            *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
            if (puVar11 < puVar9) {
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = uVar8;
              }
              puVar4[0x1d] = puVar11 + 1;
            }
            else {
              iVar7 = (int)puVar11 - puVar4[0x1c] >> 2;
              uVar12 = iVar7 + 1;
              if (0x3fffffff < uVar12) goto LAB_0c366962;
              uVar10 = (int)puVar9 - puVar4[0x1c];
              if (uVar10 < 0x7ffffff9) {
                uVar10 = ((int)uVar10 >> 2) << 1;
                if (uVar10 < uVar12) {
                  uVar10 = uVar12;
                }
              }
              else {
                uVar10 = 0x3fffffff;
              }
              func_0x0c187df8(unaff_r7 + 0x3c,uVar10,iVar7,puVar4 + 0x1e);
              if (*(undefined4 **)(unaff_r7 + 0x44) != (undefined4 *)0x0) {
                **(undefined4 **)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0xc);
              }
              *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 4;
              func_0x0c187582(puVar4 + 0x1c,unaff_r7 + 0x3c);
              func_0x0c18755e(unaff_r7 + 0x3c);
            }
            iVar13 = iVar13 + 1;
            puVar9 = puVar16;
            if (iVar13 == 3) {
              uVar8 = func_0x0c14ea5a(uVar15,0x2c62996e);
              puVar4[0x1f] = uVar8;
              uVar18 = func_0x0c14ea5a(uVar15,0x2c658cbd);
              puVar4[0x20] = (int)uVar18;
              iVar7 = *(int *)(unaff_r7 + 4) + 1;
              bVar17 = iVar7 == 0;
              if (bVar17) {
                iVar7 = *(int *)(unaff_r7 + 8);
              }
              if (bVar17) {
                *(undefined4 **)(iVar7 + 0x28) = puVar4;
              }
              FUN_0c35baf8(uVar15,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(unaff_r7 + 8),
                           *(undefined4 *)(unaff_r7 + 4));
              FUN_0c35e5e0(1,0x2c712a46,0x2c712a2b,0x105);
              uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
              *(undefined1 *)(unaff_r4 + 0x32d) = 1;
              uVar8 = func_0x0c161b94(uVar2,0x2c70e466,&UNK_0c3e027d);
              func_0x0c469b24(uVar2,uVar8,0x2c70caee);
              func_0x0c469b24(uVar2,uVar8,0x2c65e9b8);
              func_0x0c469b24(uVar2,uVar8,0x2c689d58);
              func_0x0c469b24(uVar2,uVar8,0x2c70caf9);
              func_0x0c469afa(uVar2,uVar8,0x2c70f588,4);
              func_0x0c469b24(uVar2,uVar8,0x2c70cb7f);
              func_0x0c469afa(uVar2,uVar8,0x2c70ee88,7);
              func_0x0c469b24(uVar2,uVar8,0x2c70cb86);
              func_0x0c469b24(uVar2,uVar8,0x2c70e477);
              func_0x0c469b24(uVar2,uVar8,0x2c70cb8f);
              func_0x0c469b24(uVar2,uVar8,0x2c62547a);
              func_0x0c469afa(uVar2,uVar8,0x2c70f1a8,1);
              func_0x0c469afa(uVar2,uVar8,0x2c70e4f8,0x15);
              func_0x0c469afa(uVar2,uVar8,0x2c70e728,1);
              func_0x0c469b24(uVar2,uVar8,0x2c6aeb95);
              func_0x0c469afa(uVar2,uVar8,0x2c70e738,0x1c);
              func_0x0c469b24(uVar2,uVar8,0x2c70cb97);
              func_0x0c469b24(uVar2,uVar8,0x2c77a45f);
              func_0x0c469b24(uVar2,uVar8,0x2c6584c1);
              func_0x0c469b24(uVar2,uVar8,0x2c70cbb1);
              func_0x0c469b24(uVar2,uVar8,0x2c623ffc);
              func_0x0c469b24(uVar2,uVar8,0x2c650531);
              func_0x0c469b24(uVar2,uVar8,0x2c70e266);
              func_0x0c469b24(uVar2,uVar8,0x2c70cbba);
              func_0x0c469b24(uVar2,uVar8,0x2c70cbc1);
              iVar7 = iRam200ad9e8;
              iVar14 = *(int *)(iRam200ad9e8 + 4);
              while (iVar7 != 0x200ad9e4) {
                in_stack_00000000 = iVar7 + 0x10;
                FUN_0c35e5e0(3,0x2c712a7e,0x2c712a67,99);
                (**(code **)(iVar7 + 0xc))(uVar2,uVar8);
                iVar7 = iVar14;
                iVar14 = *(int *)(iVar14 + 4);
              }
              iVar14 = *(int *)(unaff_r4 + 0x14);
              FUN_0c35e5e0(1,0x2c712ac3,0x2c712ab1,0x69);
              iVar7 = FUN_0c354984(iVar14,0x2c7187ce,0xad);
              if (iVar7 == 0) {
                unaff_r8 = FUN_0c354984(iVar14,0x2c71503e,0x732);
                if (unaff_r8 != 0) {
                  in_stack_0000000c = 0x2c712b7f;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c712b27;
                  in_stack_00000000 = 0x2c712bbe;
                  iVar13 = 0x70;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                  uVar8 = 0x70;
                  goto LAB_0c366950;
                }
                iVar7 = FUN_0c354984(iVar14,0x2c715d03,0x1ae7);
                if (iVar7 != 0) {
                  in_stack_0000000c = 0x2c712bd4;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c712b27;
                  in_stack_00000000 = 0x2c712c0f;
                  iVar13 = 0x79;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                  uVar8 = 0x79;
                  goto LAB_0c366950;
                }
                unaff_r8 = FUN_0c354984(iVar14,0x2c7177ea,0xfe4);
                if (unaff_r8 != 0) {
                  in_stack_0000000c = 0x2c712c25;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c712b27;
                  in_stack_00000000 = 0x2c712c6a;
                  iVar13 = 0x82;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                  uVar8 = 0x82;
                  goto LAB_0c366950;
                }
                iVar7 = FUN_0c354984(iVar14,0x2c714bb7,0x487);
                if (iVar7 != 0) {
                  in_stack_0000000c = 0x2c712c80;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c712b27;
                  in_stack_00000000 = 0x2c712ccd;
                  iVar13 = 0x94;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
                  uVar8 = 0x94;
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
                  uVar8 = 0x9e;
                  goto LAB_0c366950;
                }
                iVar7 = *(int *)(unaff_r4 + 0x14);
                FUN_0c35e5e0(1,0x2c712d47,0x2c712d3a,0xa5);
                unaff_r8 = FUN_0c354984(iVar7,0x2c71887b,0x130f1);
                if (unaff_r8 != 0) {
                  in_stack_0000000c = 0x2c712d74;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c712db3;
                  in_stack_00000000 = 0x2c712dde;
                  iVar13 = 0xba;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712d3a);
                  uVar8 = 0xba;
                  goto LAB_0c366950;
                }
                *(undefined1 *)(unaff_r4 + 0x32d) = 0;
                FUN_0c35e5e0(1,0x2c712df4,0x2c712a2b,0x110);
                uVar18 = func_0x0c14bbb4(*(undefined4 *)(unaff_r4 + 0x14));
                uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
                uVar2 = (undefined4)uVar18;
                in_stack_00000000 = 0x2c712e1b;
                uVar19 = func_0x0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),uVar8,uVar2,uVar8);
                iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                *(undefined8 *)(unaff_r4 + 0x370) = uVar19;
                if (iVar7 != 3) {
                  in_stack_00000000 = 0x2c70a211;
                  uVar19 = func_0x0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),iVar7,uVar2,uVar8);
                  in_stack_00000000 = 0x2c712ed6;
                  uVar5 = *(undefined4 *)(unaff_r4 + 0x14);
                  *(undefined8 *)(unaff_r7 + 8) = uVar19;
                  uVar19 = func_0x0c1520f8(uVar5);
                  iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                  uVar5 = *(undefined4 *)(unaff_r7 + 8);
                  uVar15 = *(undefined4 *)(unaff_r7 + 0xc);
                  *(undefined8 *)(unaff_r4 + 0x378) = uVar19;
                  if (iVar7 == 3) {
                    in_stack_0000000c = 0x2c712ee5;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c712e72;
                    in_stack_00000000 = 0x2c712f1c;
                    iVar13 = 0x148;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                    uVar8 = 0x148;
                    goto LAB_0c3665d6;
                  }
                  FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),iVar7,uVar5,uVar15);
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
                  if ((iVar7 == 0) && (*(int *)(unaff_r7 + 0x3c) != 0)) {
                    FUN_0c360cf0(unaff_r4 + 0x354,*(undefined4 *)(unaff_r7 + 0x10),1);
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
                    puVar6 = (undefined1 *)func_0x0c094e58(unaff_r11 + 0x194);
                    if (puVar6 == (undefined1 *)0x0) {
                      unaff_r4 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,
                                                 unaff_r11 + 0x154,&UNK_0c3e88fd);
                      if (unaff_r4 == 0) {
                        *(int *)(unaff_r11 + 0x154) = unaff_r11;
                        iVar7 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x1d8
                                                ,&UNK_0c3e5b8d);
                        if (iVar7 == 0) {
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
                        uVar8 = 0x162;
                      }
                      else {
                        in_stack_0000000c = 0x2c712fee;
                        in_stack_00000008 = 0x2c5e8ede;
                        in_stack_00000004 = 0x2c7127bb;
                        in_stack_00000000 = 0x2c713046;
                        iVar13 = 0x160;
                        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                        uVar8 = 0x160;
                      }
                    }
                    else {
                      in_stack_0000000c = 0x2c712fa1;
                      in_stack_00000008 = 0x2c5e8ede;
                      in_stack_00000004 = 0x2c7127bb;
                      in_stack_00000000 = 0x2c712fcc;
                      iVar13 = 0x15f;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                      uVar8 = 0x15f;
                    }
                  }
                  else {
                    in_stack_0000000c = 0x2c712f38;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c7127bb;
                    in_stack_00000000 = 0x2c712f7f;
                    iVar13 = 0x148;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                    uVar8 = 0x148;
                    puVar6 = (undefined1 *)register0x00000054;
                  }
                  uVar18 = CONCAT44(puVar6,uVar2);
                  uVar2 = 0x2c71240e;
                  goto LAB_0c3665d8;
                }
                in_stack_0000000c = 0x2c712e3c;
                in_stack_00000008 = 0x2c5e8ede;
                in_stack_00000004 = 0x2c712e72;
                in_stack_00000000 = 0x2c712ec3;
                iVar13 = 0x145;
                FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                uVar8 = 0x145;
                goto LAB_0c3665d6;
              }
              in_stack_0000000c = 0x2c712aec;
              in_stack_00000008 = 0x2c5e8ede;
              in_stack_00000004 = 0x2c712b27;
              in_stack_00000000 = 0x2c712b57;
              iVar13 = 0x6c;
              FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
              uVar8 = 0x6c;
              unaff_r8 = 0x200ad9e4;
LAB_0c366950:
              uVar18 = CONCAT44(iVar14,iVar7);
              uVar2 = 0x2c712b6d;
              goto LAB_0c3665d8;
            }
          } while( true );
        }
        goto LAB_0c366756;
      }
      in_stack_0000000c = 0x2c712a02;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712995;
      in_stack_00000000 = 0x2c712a18;
      iVar13 = 0x1a5;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
      uVar8 = 0x1a5;
    }
LAB_0c3665d6:
    uVar2 = 0x2c70cf71;
LAB_0c3665d8:
    param_1 = (int)((ulonglong)uVar18 >> 0x20);
    iVar7 = (int)uVar18;
    piVar3 = (int *)func_0x0c064b8a(uVar2,uVar8,0);
    do {
      if (-1 < *(int *)(*(int *)(param_1 + 0x38) + iVar13 * 4) << 0x1f) {
        *(int *)(*(int *)(param_1 + 0x38) + iVar13 * 4) = iVar7 + 4 + unaff_r8;
        iVar14 = *(int *)(unaff_r8 + iVar7);
        *piVar3 = iVar13;
        iVar7 = iVar7 + iVar14;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(param_1 + 0x2c));
    iRam200bdc38 = iRam200bdc38 + 1;
    *(int *)(param_1 + 0x3c) = iRam200bdc38;
    iVar7 = func_0x0c14afec(param_1,0x2c71073c,1,0x28);
    if (iVar7 < 0) goto code_r0x0c3665fe;
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xd4) = 0x2c70ff3c;
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x8c) = 0x2c71091c;
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x11c) = 0x2c710720;
    *(undefined **)(*(int *)(param_1 + 0x44) + 0x130) = &UNK_0c1d6259;
    *(undefined **)(*(int *)(param_1 + 0x44) + 0x178) = &UNK_0c1cab45;
    *(undefined **)(*(int *)(param_1 + 0x44) + 0x160) = &UNK_0c1d2d15;
    *(undefined **)(*(int *)(param_1 + 0x44) + 400) = &UNK_0c1de8a9;
    *(undefined4 *)(param_1 + 200) = 4;
    *(undefined4 *)(param_1 + 0xcc) = 0x10;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    iVar7 = func_0x0c14ad62(param_1,0x40);
    *(int *)(param_1 + 0xd4) = iVar7;
    if (iVar7 == 0) goto code_r0x0c3665fe;
    *(undefined4 *)(param_1 + 0x70) = 0x40000;
    *(int *)(param_1 + 0x74) = unaff_r7;
    *(int *)(param_1 + 0x78) = unaff_r7 + -0x40000;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 2;
  } while( true );
LAB_0c366962:
  uVar18 = func_0x0c064b80();
LAB_0c366966:
  uVar10 = (int)((ulonglong)uVar18 >> 0x20) - (int)uVar18;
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
  func_0x0c187582(puVar4 + 0x19,unaff_r7 + 0x3c);
  func_0x0c18755e(unaff_r7 + 0x3c);
  goto LAB_0c366774;
}


