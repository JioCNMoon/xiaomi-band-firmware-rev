//  @ 0xc366884  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c366884(void)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 extraout_r1;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar16;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar17;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 *puVar18;
  int unaff_r11;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 auStack_3f0 [1008];
  
code_r0x0c366884:
  func_0x0c469afa(unaff_r6,unaff_r5,0x2c70e728,unaff_r8);
  func_0x0c469b24(unaff_r6,unaff_r5,0x2c6aeb95);
  func_0x0c469afa(unaff_r6,unaff_r5,0x2c70e738,0x1c);
  func_0x0c469b24(unaff_r6,unaff_r5,0x2c70cb97);
  func_0x0c469b24(unaff_r6,unaff_r5,0x2c77a45f);
  func_0x0c469b24(unaff_r6,unaff_r5,0x2c6584c1);
  func_0x0c469b24(unaff_r6,unaff_r5,0x2c70cbb1);
  func_0x0c469b24(unaff_r6,unaff_r5,0x2c623ffc);
  func_0x0c469b24(unaff_r6,unaff_r5,0x2c650531);
  func_0x0c469b24(unaff_r6,unaff_r5,0x2c70e266);
  func_0x0c469b24(unaff_r6,unaff_r5,0x2c70cbba);
  func_0x0c469b24(unaff_r6,unaff_r5,0x2c70cbc1);
  iVar12 = *(int *)(unaff_r10 + 4);
  iVar4 = *(int *)(*(int *)(unaff_r10 + 4) + 4);
  while (iVar12 != unaff_r10) {
    in_stack_00000000 = iVar12 + 0x10;
    FUN_0c35e5e0(3,0x2c712a7e,0x2c712a67,99);
    (**(code **)(iVar12 + 0xc))(unaff_r6,unaff_r5);
    iVar12 = iVar4;
    iVar4 = *(int *)(iVar4 + 4);
  }
  iVar16 = *(int *)(unaff_r4 + 0x14);
  FUN_0c35e5e0(1,0x2c712ac3,0x2c712ab1,0x69);
  iVar4 = FUN_0c354984(iVar16,0x2c7187ce,0xad);
  if (iVar4 == 0) {
    iVar12 = FUN_0c354984(iVar16,0x2c71503e,0x732);
    if (iVar12 == 0) {
      iVar4 = FUN_0c354984(iVar16,0x2c715d03,0x1ae7);
      if (iVar4 == 0) {
        iVar12 = FUN_0c354984(iVar16,0x2c7177ea,0xfe4);
        if (iVar12 == 0) {
          iVar4 = FUN_0c354984(iVar16,0x2c714bb7,0x487);
          if (iVar4 == 0) {
            iVar16 = FUN_0c354984(iVar16,0x2c715770,0x593);
            if (iVar16 == 0) {
              iVar4 = *(int *)(unaff_r4 + 0x14);
              FUN_0c35e5e0(1,0x2c712d47,0x2c712d3a,0xa5);
              iVar12 = FUN_0c354984(iVar4,0x2c71887b,0x130f1);
              if (iVar12 == 0) {
                *(undefined1 *)(unaff_r4 + 0x32d) = 0;
                FUN_0c35e5e0(1,0x2c712df4,0x2c712a2b,0x110);
                uVar20 = func_0x0c14bbb4(*(undefined4 *)(unaff_r4 + 0x14));
                uVar9 = (undefined4)((ulonglong)uVar20 >> 0x20);
                uVar5 = (undefined4)uVar20;
                in_stack_00000000 = 0x2c712e1b;
                uVar21 = func_0x0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),uVar9,uVar5,uVar9);
                iVar4 = (int)((ulonglong)uVar21 >> 0x20);
                *(undefined8 *)(unaff_r4 + 0x370) = uVar21;
                if (iVar4 == 3) {
                  in_stack_0000000c = 0x2c712e3c;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c712e72;
                  in_stack_00000000 = 0x2c712ec3;
                  iVar14 = 0x145;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                  uVar9 = 0x145;
                  goto LAB_0c3665d6;
                }
                in_stack_00000000 = 0x2c70a211;
                uVar21 = func_0x0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),iVar4,uVar5,uVar9);
                in_stack_00000000 = 0x2c712ed6;
                uVar6 = *(undefined4 *)(unaff_r4 + 0x14);
                *(undefined8 *)(unaff_r7 + 8) = uVar21;
                uVar21 = func_0x0c1520f8(uVar6);
                iVar4 = (int)((ulonglong)uVar21 >> 0x20);
                uVar6 = *(undefined4 *)(unaff_r7 + 8);
                uVar17 = *(undefined4 *)(unaff_r7 + 0xc);
                *(undefined8 *)(unaff_r4 + 0x378) = uVar21;
                if (iVar4 == 3) {
                  in_stack_0000000c = 0x2c712ee5;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c712e72;
                  in_stack_00000000 = 0x2c712f1c;
                  iVar14 = 0x148;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                  uVar9 = 0x148;
                  goto LAB_0c3665d6;
                }
                FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),iVar4,uVar6,uVar17);
                FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),extraout_r1,uVar5,uVar9);
                cVar1 = *(char *)(*(int *)(unaff_r7 + 0x10) + 1);
                *(int *)(unaff_r7 + 0x10) = unaff_r4 + 0x360;
                FUN_0c360cf0(unaff_r4 + 0x360,0x2c70ae31,1);
                FUN_0c360cf0(*(undefined4 *)(unaff_r7 + 0x10),0x2c712f2f,1);
                if (cVar1 == '\0') {
                  FUN_0c360cf0(*(undefined4 *)(unaff_r7 + 0x10),0x2c712f33,1);
                }
                *(undefined4 *)(unaff_r7 + 0x3c) = 0x400;
                *(undefined1 **)(unaff_r7 + 0x10) = auStack_3f0;
                iVar4 = func_0x0c0909f4(0x2c714bab,auStack_3f0,unaff_r7 + 0x3c);
                if (iVar4 == 0) {
                  if (*(int *)(unaff_r7 + 0x3c) != 0) {
                    FUN_0c360cf0(unaff_r4 + 0x354,*(undefined4 *)(unaff_r7 + 0x10),1);
                  }
                }
                *(int *)(unaff_r11 + 0x128) = unaff_r4;
                unaff_r4 = func_0x0c09bc3c(*(undefined4 *)(unaff_r7 + 0x14),unaff_r4 + 0x2ec,
                                           &UNK_0c3e5a8d);
                if (unaff_r4 == 0) {
                  *(int *)(*(int *)(unaff_r11 + 0x128) + 0x2ec) = unaff_r11;
                  iVar4 = *(int *)(unaff_r11 + 0x144);
                  *(undefined1 *)(unaff_r11 + 300) = 0;
                  *(undefined **)(iVar4 + 0x134) = &UNK_0c3e33b5;
                  *(int *)(iVar4 + 0x138) = unaff_r11;
                  puVar7 = (undefined1 *)func_0x0c094e58(unaff_r11 + 0x194);
                  if (puVar7 == (undefined1 *)0x0) {
                    unaff_r4 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x154,
                                               &UNK_0c3e88fd);
                    if (unaff_r4 == 0) {
                      *(int *)(unaff_r11 + 0x154) = unaff_r11;
                      iVar4 = func_0x0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x1d8,
                                              &UNK_0c3e5b8d);
                      if (iVar4 == 0) {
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
                      uVar9 = 0x162;
                    }
                    else {
                      in_stack_0000000c = 0x2c712fee;
                      in_stack_00000008 = 0x2c5e8ede;
                      in_stack_00000004 = 0x2c7127bb;
                      in_stack_00000000 = 0x2c713046;
                      iVar14 = 0x160;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                      uVar9 = 0x160;
                    }
                  }
                  else {
                    in_stack_0000000c = 0x2c712fa1;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c7127bb;
                    in_stack_00000000 = 0x2c712fcc;
                    iVar14 = 0x15f;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                    uVar9 = 0x15f;
                  }
                }
                else {
                  in_stack_0000000c = 0x2c712f38;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c7127bb;
                  in_stack_00000000 = 0x2c712f7f;
                  iVar14 = 0x148;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                  uVar9 = 0x148;
                  puVar7 = (undefined1 *)register0x00000054;
                }
                uVar20 = CONCAT44(puVar7,uVar5);
                uVar5 = 0x2c71240e;
                goto LAB_0c3665d8;
              }
              in_stack_0000000c = 0x2c712d74;
              in_stack_00000008 = 0x2c5e8ede;
              in_stack_00000004 = 0x2c712db3;
              in_stack_00000000 = 0x2c712dde;
              iVar14 = 0xba;
              FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712d3a);
              uVar9 = 0xba;
            }
            else {
              in_stack_0000000c = 0x2c712ce3;
              in_stack_00000008 = 0x2c5e8ede;
              in_stack_00000004 = 0x2c712b27;
              in_stack_00000000 = 0x2c712d24;
              iVar14 = 0x9e;
              FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
              uVar9 = 0x9e;
            }
          }
          else {
            in_stack_0000000c = 0x2c712c80;
            in_stack_00000008 = 0x2c5e8ede;
            in_stack_00000004 = 0x2c712b27;
            in_stack_00000000 = 0x2c712ccd;
            iVar14 = 0x94;
            FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
            uVar9 = 0x94;
          }
        }
        else {
          in_stack_0000000c = 0x2c712c25;
          in_stack_00000008 = 0x2c5e8ede;
          in_stack_00000004 = 0x2c712b27;
          in_stack_00000000 = 0x2c712c6a;
          iVar14 = 0x82;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
          uVar9 = 0x82;
        }
      }
      else {
        in_stack_0000000c = 0x2c712bd4;
        in_stack_00000008 = 0x2c5e8ede;
        in_stack_00000004 = 0x2c712b27;
        in_stack_00000000 = 0x2c712c0f;
        iVar14 = 0x79;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
        uVar9 = 0x79;
      }
    }
    else {
      in_stack_0000000c = 0x2c712b7f;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712bbe;
      iVar14 = 0x70;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar9 = 0x70;
    }
  }
  else {
    in_stack_0000000c = 0x2c712aec;
    in_stack_00000008 = 0x2c5e8ede;
    in_stack_00000004 = 0x2c712b27;
    in_stack_00000000 = 0x2c712b57;
    iVar14 = 0x6c;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
    uVar9 = 0x6c;
  }
  uVar20 = CONCAT44(iVar16,iVar4);
  uVar5 = 0x2c712b6d;
LAB_0c3665d8:
  do {
    iVar4 = (int)((ulonglong)uVar20 >> 0x20);
    iVar16 = (int)uVar20;
    piVar2 = (int *)func_0x0c064b8a(uVar5,uVar9,0);
    do {
      if (-1 < *(int *)(*(int *)(iVar4 + 0x38) + iVar14 * 4) << 0x1f) {
        *(int *)(*(int *)(iVar4 + 0x38) + iVar14 * 4) = iVar16 + 4 + iVar12;
        iVar11 = *(int *)(iVar12 + iVar16);
        *piVar2 = iVar14;
        iVar16 = iVar16 + iVar11;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(iVar4 + 0x2c));
    iRam200bdc38 = iRam200bdc38 + 1;
    *(int *)(iVar4 + 0x3c) = iRam200bdc38;
    iVar16 = func_0x0c14afec(iVar4,0x2c71073c,1,0x28);
    if (iVar16 < 0) {
LAB_0c3665fc:
      func_0x0c17e9ec(iVar4);
      iVar4 = 0;
    }
    else {
      *(undefined4 *)(*(int *)(iVar4 + 0x44) + 0xd4) = 0x2c70ff3c;
      *(undefined4 *)(*(int *)(iVar4 + 0x44) + 0x8c) = 0x2c71091c;
      *(undefined4 *)(*(int *)(iVar4 + 0x44) + 0x11c) = 0x2c710720;
      *(undefined **)(*(int *)(iVar4 + 0x44) + 0x130) = &UNK_0c1d6259;
      *(undefined **)(*(int *)(iVar4 + 0x44) + 0x178) = &UNK_0c1cab45;
      *(undefined **)(*(int *)(iVar4 + 0x44) + 0x160) = &UNK_0c1d2d15;
      *(undefined **)(*(int *)(iVar4 + 0x44) + 400) = &UNK_0c1de8a9;
      *(undefined4 *)(iVar4 + 200) = 4;
      *(undefined4 *)(iVar4 + 0xcc) = 0x10;
      *(undefined4 *)(iVar4 + 0xd0) = 0;
      iVar16 = func_0x0c14ad62(iVar4,0x40);
      *(int *)(iVar4 + 0xd4) = iVar16;
      if (iVar16 == 0) goto LAB_0c3665fc;
      *(undefined4 *)(iVar4 + 0x70) = 0x40000;
      *(int *)(iVar4 + 0x74) = unaff_r7;
      *(int *)(iVar4 + 0x78) = unaff_r7 + -0x40000;
      *(undefined4 *)(iVar4 + 0x80) = 0;
      *(undefined4 *)(iVar4 + 0x84) = 2;
    }
    *(int *)(unaff_r4 + 0x10) = iVar4;
    iVar4 = func_0x0c14f148(iVar4);
    iVar16 = *(int *)(unaff_r4 + 0x10);
    uVar20 = CONCAT44(iVar4,iVar16);
    *(int *)(unaff_r4 + 0x14) = iVar4;
    if (iVar16 == 0) {
      in_stack_0000000c = 0x2c712980;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712995;
      in_stack_00000000 = 0x2c7129ef;
      iVar14 = 0x1a4;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
      uVar9 = 0x1a4;
      uVar20 = CONCAT44(iVar4,iVar16);
    }
    else {
      if (iVar4 != 0) {
        *(int *)(iVar16 + 0xd8) = unaff_r4;
        *(int *)(*(int *)(unaff_r4 + 0x14) + 0xf8) = unaff_r4;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x6c) = 0x7d000;
        iVar12 = *(int *)(unaff_r4 + 0x10);
        iVar4 = *(int *)(*(int *)(unaff_r7 + 0x10) + 4);
        *(int *)(iVar12 + 0x70) = iVar4;
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar12 + 0x74) - iVar4;
        }
        iVar16 = 0;
        *(int *)(iVar12 + 0x78) = iVar4;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x18) =
             *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 8);
        iVar12 = *(int *)(unaff_r4 + 0x10);
        *(undefined **)(iVar12 + 0xa8) = &UNK_0c3e011d;
        *(undefined **)(iVar12 + 0xac) = &UNK_0c3e0da5;
        *(int *)(iVar12 + 0xb0) = unaff_r4;
        iVar12 = *(int *)(unaff_r4 + 0x10);
        *(undefined **)(iVar12 + 0x98) = &UNK_0c3e1151;
        *(undefined4 *)(iVar12 + 0x9c) = 0;
        *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0xdc) = &UNK_0c3e1351;
        uVar17 = *(undefined4 *)(unaff_r4 + 0x14);
        uVar20 = func_0x0c14bbb4(uVar17);
        *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(unaff_r7 + 8) = (int)uVar20;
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
        puVar3[0x18] = uVar17;
        puVar3[0x19] = 0;
        puVar3[0x1a] = 0;
        puVar3[0x1b] = 0;
        puVar3[0x1c] = 0;
        puVar3[0x1d] = 0;
        puVar3[0xf] = 0;
        puVar3[0x10] = puVar3 + 0x11;
        *(undefined1 *)(puVar3 + 0x13) = 0;
        puVar3[0x1e] = 0;
        uVar6 = uRam2c7148e0;
        uVar9 = uRam2c7148dc;
        uVar5 = uRam2c7148d8;
        *(undefined4 *)(unaff_r7 + 0x28) = uRam2c7148d4;
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x38) = uRam2c7148e4;
        uVar9 = uRam2c7148f0;
        uVar5 = uRam2c7148ec;
        *(undefined4 *)(unaff_r7 + 0x1c) = uRam2c7148e8;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
        puVar8 = (undefined4 *)(unaff_r7 + 0x28);
LAB_0c366756:
        puVar18 = puVar8 + 1;
        uVar5 = func_0x0c14ea5a(uVar17,*puVar8);
        puVar13 = (undefined4 *)puVar3[0x1a];
        puVar8 = (undefined4 *)puVar3[0x1b];
        *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
        if (puVar8 <= puVar13) {
          uVar20 = CONCAT44(puVar8,puVar3[0x19]);
          uVar15 = ((int)puVar13 - puVar3[0x19] >> 2) + 1;
          if (uVar15 < 0x40000000) goto LAB_0c366966;
          break;
        }
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = uVar5;
        }
        puVar3[0x1a] = puVar13 + 1;
LAB_0c366774:
        iVar16 = iVar16 + 1;
        puVar8 = puVar18;
        if (iVar16 == 5) {
          iVar16 = 0;
          puVar8 = (undefined4 *)(unaff_r7 + 0x1c);
          do {
            puVar18 = puVar8 + 1;
            uVar5 = func_0x0c14ea5a(uVar17,*puVar8);
            puVar13 = (undefined4 *)puVar3[0x1d];
            puVar8 = (undefined4 *)puVar3[0x1e];
            *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
            if (puVar13 < puVar8) {
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = uVar5;
              }
              puVar3[0x1d] = puVar13 + 1;
            }
            else {
              iVar12 = (int)puVar13 - puVar3[0x1c] >> 2;
              uVar15 = iVar12 + 1;
              if (0x3fffffff < uVar15) goto LAB_0c366962;
              uVar10 = (int)puVar8 - puVar3[0x1c];
              if (uVar10 < 0x7ffffff9) {
                uVar10 = ((int)uVar10 >> 2) << 1;
                if (uVar10 < uVar15) {
                  uVar10 = uVar15;
                }
              }
              else {
                uVar10 = 0x3fffffff;
              }
              func_0x0c187df8(unaff_r7 + 0x3c,uVar10,iVar12,puVar3 + 0x1e);
              if (*(undefined4 **)(unaff_r7 + 0x44) != (undefined4 *)0x0) {
                **(undefined4 **)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0xc);
              }
              *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 4;
              func_0x0c187582(puVar3 + 0x1c,unaff_r7 + 0x3c);
              func_0x0c18755e(unaff_r7 + 0x3c);
            }
            iVar16 = iVar16 + 1;
            puVar8 = puVar18;
            if (iVar16 == 3) {
              uVar5 = func_0x0c14ea5a(uVar17,0x2c62996e);
              puVar3[0x1f] = uVar5;
              uVar20 = func_0x0c14ea5a(uVar17,0x2c658cbd);
              puVar3[0x20] = (int)uVar20;
              unaff_r8 = 1;
              unaff_r10 = 0x200ad9e4;
              iVar12 = *(int *)(unaff_r7 + 4) + 1;
              bVar19 = iVar12 == 0;
              if (bVar19) {
                iVar12 = *(int *)(unaff_r7 + 8);
              }
              if (bVar19) {
                *(undefined4 **)(iVar12 + 0x28) = puVar3;
              }
              FUN_0c35baf8(uVar17,(int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(unaff_r7 + 8),
                           *(undefined4 *)(unaff_r7 + 4));
              FUN_0c35e5e0(1,0x2c712a46,0x2c712a2b,0x105);
              unaff_r6 = *(undefined4 *)(unaff_r4 + 0x14);
              *(undefined1 *)(unaff_r4 + 0x32d) = 1;
              unaff_r5 = func_0x0c161b94(unaff_r6,0x2c70e466,&UNK_0c3e027d);
              func_0x0c469b24(unaff_r6,unaff_r5,0x2c70caee);
              func_0x0c469b24(unaff_r6,unaff_r5,0x2c65e9b8);
              func_0x0c469b24(unaff_r6,unaff_r5,0x2c689d58);
              func_0x0c469b24(unaff_r6,unaff_r5,0x2c70caf9);
              func_0x0c469afa(unaff_r6,unaff_r5,0x2c70f588,4);
              func_0x0c469b24(unaff_r6,unaff_r5,0x2c70cb7f);
              func_0x0c469afa(unaff_r6,unaff_r5,0x2c70ee88,7);
              func_0x0c469b24(unaff_r6,unaff_r5,0x2c70cb86);
              func_0x0c469b24(unaff_r6,unaff_r5,0x2c70e477);
              func_0x0c469b24(unaff_r6,unaff_r5,0x2c70cb8f);
              func_0x0c469b24(unaff_r6,unaff_r5,0x2c62547a);
              func_0x0c469afa(unaff_r6,unaff_r5,0x2c70f1a8,1);
              func_0x0c469afa(unaff_r6,unaff_r5,0x2c70e4f8,0x15);
              goto code_r0x0c366884;
            }
          } while( true );
        }
        goto LAB_0c366756;
      }
      in_stack_0000000c = FUN_0c36666e;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712995;
      in_stack_00000000 = 0x2c712a18;
      iVar14 = 0x1a5;
      FUN_0c35e5e0(3,_FUN_0c366648,uRam0c366674);
      uVar9 = 0x1a5;
    }
LAB_0c3665d6:
    uVar5 = 0x2c70cf71;
  } while( true );
LAB_0c366962:
  uVar20 = func_0x0c064b80();
LAB_0c366966:
  uVar10 = (int)((ulonglong)uVar20 >> 0x20) - (int)uVar20;
  if (uVar10 < 0x7ffffff9) {
    uVar10 = ((int)uVar10 >> 2) << 1;
    if (uVar10 < uVar15) {
      uVar10 = uVar15;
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


