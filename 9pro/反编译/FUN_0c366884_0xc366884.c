// FUN_0c366884 @ 0xc366884  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c366884(void)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 extraout_r1;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined1 *puVar15;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar16;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 *puVar17;
  int unaff_r11;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 auStack_3f0 [1008];
  
code_r0x0c366884:
  FUN_0c469afa(unaff_r6,unaff_r5,0x2c70e728,unaff_r8);
  FUN_0c469b24(unaff_r6,unaff_r5,_FUN_0c366a0c);
  FUN_0c469afa(unaff_r6,unaff_r5,0x2c70e738,0x1c);
  FUN_0c469b24(unaff_r6,unaff_r5,0x2c70cb97);
  FUN_0c469b24(unaff_r6,unaff_r5,0x2c77a45f);
  FUN_0c469b24(unaff_r6,unaff_r5,0x2c6584c1);
  FUN_0c469b24(unaff_r6,unaff_r5,0x2c70cbb1);
  FUN_0c469b24(unaff_r6,unaff_r5,0x2c623ffc);
  FUN_0c469b24(unaff_r6,unaff_r5,0x2c650531);
  FUN_0c469b24(unaff_r6,unaff_r5,0x2c70e266);
  FUN_0c469b24(unaff_r6,unaff_r5,0x2c70cbba);
  FUN_0c469b24(unaff_r6,unaff_r5,0x2c70cbc1);
  iVar10 = *(int *)(unaff_r10 + 4);
  iVar4 = *(int *)(*(int *)(unaff_r10 + 4) + 4);
  while (iVar10 != unaff_r10) {
    in_stack_00000000 = iVar10 + 0x10;
    FUN_0c35e5e0(3,0x2c712a7e,0x2c712a67,99);
    (**(code **)(iVar10 + 0xc))(unaff_r6,unaff_r5);
    iVar10 = iVar4;
    iVar4 = *(int *)(iVar4 + 4);
  }
  puVar15 = *(undefined1 **)(unaff_r4 + 0x14);
  FUN_0c35e5e0(1,0x2c712ac3,0x2c712ab1,0x69);
  iVar4 = FUN_0c354984(puVar15,0x2c7187ce,0xad);
  if (iVar4 == 0) {
    iVar10 = FUN_0c354984(puVar15,0x2c71503e,0x732);
    if (iVar10 == 0) {
      iVar4 = FUN_0c354984(puVar15,0x2c715d03,0x1ae7);
      if (iVar4 == 0) {
        iVar10 = FUN_0c354984(puVar15,0x2c7177ea,0xfe4);
        if (iVar10 == 0) {
          iVar4 = FUN_0c354984(puVar15,0x2c714bb7,0x487);
          if (iVar4 == 0) {
            puVar15 = (undefined1 *)FUN_0c354984(puVar15,0x2c715770,0x593);
            if (puVar15 == (undefined1 *)0x0) {
              iVar4 = *(int *)(unaff_r4 + 0x14);
              FUN_0c35e5e0(1,0x2c712d47,0x2c712d3a,0xa5);
              iVar10 = FUN_0c354984(iVar4,0x2c71887b,0x130f1);
              if (iVar10 == 0) {
                *(undefined1 *)(unaff_r4 + 0x32d) = 0;
                FUN_0c35e5e0(1,0x2c712df4,0x2c712a2b,0x110);
                uVar19 = FUN_0c14bbb4(*(undefined4 *)(unaff_r4 + 0x14));
                uVar7 = (undefined4)((ulonglong)uVar19 >> 0x20);
                iVar4 = (int)uVar19;
                in_stack_00000000 = 0x2c712e1b;
                uVar20 = FUN_0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),uVar7,iVar4,uVar7);
                iVar12 = (int)((ulonglong)uVar20 >> 0x20);
                *(undefined8 *)(unaff_r4 + 0x370) = uVar20;
                if (iVar12 == 3) {
                  in_stack_0000000c = 0x2c712e3c;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c712e72;
                  in_stack_00000000 = 0x2c712ec3;
                  iVar12 = 0x145;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                  uVar7 = 0x145;
                  goto LAB_0c3665d6;
                }
                in_stack_00000000 = 0x2c70a211;
                uVar20 = FUN_0c1520f8(*(undefined4 *)(unaff_r4 + 0x14),iVar12,iVar4,uVar7);
                in_stack_00000000 = 0x2c712ed6;
                uVar5 = *(undefined4 *)(unaff_r4 + 0x14);
                *(undefined8 *)(unaff_r7 + 8) = uVar20;
                uVar20 = FUN_0c1520f8(uVar5);
                iVar12 = (int)((ulonglong)uVar20 >> 0x20);
                uVar5 = *(undefined4 *)(unaff_r7 + 8);
                uVar14 = *(undefined4 *)(unaff_r7 + 0xc);
                *(undefined8 *)(unaff_r4 + 0x378) = uVar20;
                if (iVar12 == 3) {
                  in_stack_0000000c = 0x2c712ee5;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c712e72;
                  in_stack_00000000 = 0x2c712f1c;
                  iVar12 = 0x148;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712e26);
                  uVar7 = 0x148;
                  goto LAB_0c3665d6;
                }
                FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),iVar12,uVar5,uVar14);
                FUN_0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),extraout_r1,iVar4,uVar7);
                cVar1 = *(char *)(*(int *)(unaff_r7 + 0x10) + 1);
                *(int *)(unaff_r7 + 0x10) = unaff_r4 + 0x360;
                FUN_0c360cf0(unaff_r4 + 0x360,0x2c70ae31,1);
                FUN_0c360cf0(*(undefined4 *)(unaff_r7 + 0x10),0x2c712f2f,1);
                if (cVar1 == '\0') {
                  FUN_0c360cf0(*(undefined4 *)(unaff_r7 + 0x10),0x2c712f33,1);
                }
                *(undefined4 *)(unaff_r7 + 0x3c) = 0x400;
                *(undefined1 **)(unaff_r7 + 0x10) = auStack_3f0;
                iVar12 = FUN_0c0909f4(0x2c714bab,auStack_3f0,unaff_r7 + 0x3c);
                if ((iVar12 == 0) && (*(int *)(unaff_r7 + 0x3c) != 0)) {
                  FUN_0c360cf0(unaff_r4 + 0x354,*(undefined4 *)(unaff_r7 + 0x10),1);
                }
                *(int *)(unaff_r11 + 0x128) = unaff_r4;
                unaff_r4 = FUN_0c09bc3c(*(undefined4 *)(unaff_r7 + 0x14),unaff_r4 + 0x2ec,
                                        &UNK_0c3e5a8d);
                if (unaff_r4 == 0) {
                  *(int *)(*(int *)(unaff_r11 + 0x128) + 0x2ec) = unaff_r11;
                  iVar12 = *(int *)(unaff_r11 + 0x144);
                  *(undefined1 *)(unaff_r11 + 300) = 0;
                  *(undefined **)(iVar12 + 0x134) = &UNK_0c3e33b5;
                  *(int *)(iVar12 + 0x138) = unaff_r11;
                  puVar15 = (undefined1 *)FUN_0c094e58(unaff_r11 + 0x194);
                  if (puVar15 == (undefined1 *)0x0) {
                    unaff_r4 = FUN_0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x154,
                                            &UNK_0c3e88fd);
                    if (unaff_r4 == 0) {
                      *(int *)(unaff_r11 + 0x154) = unaff_r11;
                      iVar12 = FUN_0c09bc3c(*(int *)(unaff_r11 + 0x128) + 0x18,unaff_r11 + 0x1d8,
                                            &UNK_0c3e5b8d);
                      if (iVar12 == 0) {
                        *(int *)(unaff_r11 + 0x1d8) = unaff_r11;
                        *(undefined4 *)(unaff_r11 + 0x11c) = 1;
                        return;
                      }
                      in_stack_0000000c = 0x2c713068;
                      in_stack_00000008 = 0x2c5e8ede;
                      in_stack_00000004 = 0x2c7127bb;
                      in_stack_00000000 = 0x2c7130b5;
                      iVar12 = 0x162;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                      uVar7 = 0x162;
                      uVar5 = FUN_0c36664e;
                    }
                    else {
                      in_stack_0000000c = 0x2c712fee;
                      in_stack_00000008 = 0x2c5e8ede;
                      in_stack_00000004 = 0x2c7127bb;
                      in_stack_00000000 = 0x2c713046;
                      iVar12 = 0x160;
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                      uVar7 = 0x160;
                      uVar5 = FUN_0c36664e;
                    }
                  }
                  else {
                    in_stack_0000000c = 0x2c712fa1;
                    in_stack_00000008 = 0x2c5e8ede;
                    in_stack_00000004 = 0x2c7127bb;
                    in_stack_00000000 = 0x2c712fcc;
                    iVar12 = 0x15f;
                    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                    uVar7 = 0x15f;
                    uVar5 = FUN_0c36664e;
                  }
                }
                else {
                  in_stack_0000000c = _FUN_0c366ee4;
                  in_stack_00000008 = 0x2c5e8ede;
                  in_stack_00000004 = 0x2c7127bb;
                  in_stack_00000000 = 0x2c712f7f;
                  iVar12 = 0x148;
                  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d);
                  uVar7 = 0x148;
                  uVar5 = FUN_0c36664e;
                  puVar15 = (undefined1 *)register0x00000054;
                }
                goto LAB_0c3665d8;
              }
              in_stack_0000000c = 0x2c712d74;
              in_stack_00000008 = 0x2c5e8ede;
              in_stack_00000004 = 0x2c712db3;
              in_stack_00000000 = 0x2c712dde;
              iVar12 = 0xba;
              FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712d3a);
              uVar7 = 0xba;
            }
            else {
              in_stack_0000000c = 0x2c712ce3;
              in_stack_00000008 = 0x2c5e8ede;
              in_stack_00000004 = 0x2c712b27;
              in_stack_00000000 = 0x2c712d24;
              iVar12 = 0x9e;
              FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
              uVar7 = 0x9e;
            }
          }
          else {
            in_stack_0000000c = 0x2c712c80;
            in_stack_00000008 = 0x2c5e8ede;
            in_stack_00000004 = 0x2c712b27;
            in_stack_00000000 = 0x2c712ccd;
            iVar12 = 0x94;
            FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
            uVar7 = 0x94;
          }
        }
        else {
          in_stack_0000000c = 0x2c712c25;
          in_stack_00000008 = 0x2c5e8ede;
          in_stack_00000004 = 0x2c712b27;
          in_stack_00000000 = 0x2c712c6a;
          iVar12 = 0x82;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
          uVar7 = 0x82;
        }
      }
      else {
        in_stack_0000000c = 0x2c712bd4;
        in_stack_00000008 = 0x2c5e8ede;
        in_stack_00000004 = 0x2c712b27;
        in_stack_00000000 = 0x2c712c0f;
        iVar12 = 0x79;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
        uVar7 = 0x79;
      }
    }
    else {
      in_stack_0000000c = 0x2c712b7f;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712b27;
      in_stack_00000000 = 0x2c712bbe;
      iVar12 = 0x70;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
      uVar7 = 0x70;
    }
  }
  else {
    in_stack_0000000c = 0x2c712aec;
    in_stack_00000008 = 0x2c5e8ede;
    in_stack_00000004 = 0x2c712b27;
    in_stack_00000000 = 0x2c712b57;
    iVar12 = 0x6c;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712ab1);
    uVar7 = 0x6c;
  }
  uVar5 = 0x2c712b6d;
LAB_0c3665d8:
  do {
    piVar2 = (int *)FUN_0c064b8a(uVar5,uVar7,0);
    do {
      if (-1 < *(int *)(*(int *)(puVar15 + 0x38) + iVar12 * 4) << 0x1f) {
        *(int *)(*(int *)(puVar15 + 0x38) + iVar12 * 4) = iVar4 + 4 + iVar10;
        iVar9 = *(int *)(iVar10 + iVar4);
        *piVar2 = iVar12;
        iVar4 = iVar4 + iVar9;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(puVar15 + 0x2c));
    iRam200bdc38 = iRam200bdc38 + 1;
    *(int *)(puVar15 + 0x3c) = iRam200bdc38;
    iVar4 = FUN_0c14afec(puVar15,0x2c71073c,1,0x28);
    if (iVar4 < 0) {
LAB_0c3665fc:
      FUN_0c17e9ec(puVar15);
      puVar15 = (undefined1 *)0x0;
    }
    else {
      *(undefined4 *)(*(int *)(puVar15 + 0x44) + 0xd4) = 0x2c70ff3c;
      *(undefined4 *)(*(int *)(puVar15 + 0x44) + 0x8c) = 0x2c71091c;
      *(undefined4 *)(*(int *)(puVar15 + 0x44) + 0x11c) = 0x2c710720;
      *(undefined **)(*(int *)(puVar15 + 0x44) + 0x130) = &UNK_0c1d6259;
      *(undefined **)(*(int *)(puVar15 + 0x44) + 0x178) = &UNK_0c1cab45;
      *(undefined **)(*(int *)(puVar15 + 0x44) + 0x160) = &UNK_0c1d2d15;
      *(undefined **)(*(int *)(puVar15 + 0x44) + 400) = &UNK_0c1de8a9;
      *(undefined4 *)(puVar15 + 200) = 4;
      *(undefined4 *)(puVar15 + 0xcc) = 0x10;
      *(undefined4 *)(puVar15 + 0xd0) = 0;
      iVar4 = FUN_0c14ad62(puVar15,0x40);
      *(int *)(puVar15 + 0xd4) = iVar4;
      if (iVar4 == 0) goto LAB_0c3665fc;
      *(undefined4 *)(puVar15 + 0x70) = 0x40000;
      *(int *)(puVar15 + 0x74) = unaff_r7;
      *(int *)(puVar15 + 0x78) = unaff_r7 + -0x40000;
      *(undefined4 *)(puVar15 + 0x80) = 0;
      *(undefined4 *)(puVar15 + 0x84) = 2;
    }
    *(undefined1 **)(unaff_r4 + 0x10) = puVar15;
    iVar4 = FUN_0c14f148(puVar15);
    iVar9 = *(int *)(unaff_r4 + 0x10);
    uVar19 = CONCAT44(iVar4,iVar9);
    *(int *)(unaff_r4 + 0x14) = iVar4;
    if (iVar9 == 0) {
      in_stack_0000000c = 0x2c712980;
      in_stack_00000008 = 0x2c5e8ede;
      in_stack_00000004 = 0x2c712995;
      in_stack_00000000 = 0x2c7129ef;
      iVar12 = 0x1a4;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c712961);
      uVar7 = 0x1a4;
      uVar19 = CONCAT44(iVar4,iVar9);
    }
    else {
      if (iVar4 != 0) {
        *(int *)(iVar9 + 0xd8) = unaff_r4;
        *(int *)(*(int *)(unaff_r4 + 0x14) + 0xf8) = unaff_r4;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x6c) = 0x7d000;
        iVar10 = *(int *)(unaff_r4 + 0x10);
        iVar4 = *(int *)(*(int *)(unaff_r7 + 0x10) + 4);
        *(int *)(iVar10 + 0x70) = iVar4;
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar10 + 0x74) - iVar4;
        }
        iVar12 = 0;
        *(int *)(iVar10 + 0x78) = iVar4;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x18) =
             *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 8);
        iVar10 = *(int *)(unaff_r4 + 0x10);
        *(undefined **)(iVar10 + 0xa8) = &UNK_0c3e011d;
        *(undefined **)(iVar10 + 0xac) = &UNK_0c3e0da5;
        *(int *)(iVar10 + 0xb0) = unaff_r4;
        iVar10 = *(int *)(unaff_r4 + 0x10);
        *(undefined **)(iVar10 + 0x98) = &UNK_0c3e1151;
        *(undefined4 *)(iVar10 + 0x9c) = 0;
        *(undefined **)(*(int *)(unaff_r4 + 0x10) + 0xdc) = &UNK_0c3e1351;
        uVar16 = *(undefined4 *)(unaff_r4 + 0x14);
        uVar19 = FUN_0c14bbb4(uVar16);
        *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(unaff_r7 + 8) = (int)uVar19;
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
        puVar3[0x18] = uVar16;
        puVar3[0x19] = 0;
        puVar3[0x1a] = 0;
        puVar3[0x1b] = 0;
        puVar3[0x1c] = 0;
        puVar3[0x1d] = 0;
        puVar3[0xf] = 0;
        puVar3[0x10] = puVar3 + 0x11;
        *(undefined1 *)(puVar3 + 0x13) = 0;
        puVar3[0x1e] = 0;
        uVar14 = uRam2c7148e0;
        uVar5 = uRam2c7148dc;
        uVar7 = uRam2c7148d8;
        *(undefined4 *)(unaff_r7 + 0x28) = uRam2c7148d4;
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar14;
        *(undefined4 *)(unaff_r7 + 0x38) = uRam2c7148e4;
        uVar5 = uRam2c7148f0;
        uVar7 = uRam2c7148ec;
        *(undefined4 *)(unaff_r7 + 0x1c) = uRam2c7148e8;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
        puVar6 = (undefined4 *)(unaff_r7 + 0x28);
LAB_0c366756:
        puVar17 = puVar6 + 1;
        uVar7 = FUN_0c14ea5a(uVar16,*puVar6);
        puVar11 = (undefined4 *)puVar3[0x1a];
        puVar6 = (undefined4 *)puVar3[0x1b];
        *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
        if (puVar6 <= puVar11) {
          uVar19 = CONCAT44(puVar6,puVar3[0x19]);
          uVar13 = ((int)puVar11 - puVar3[0x19] >> 2) + 1;
          if (uVar13 < 0x40000000) goto LAB_0c366966;
          break;
        }
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = uVar7;
        }
        puVar3[0x1a] = puVar11 + 1;
LAB_0c366774:
        iVar12 = iVar12 + 1;
        puVar6 = puVar17;
        if (iVar12 == 5) {
          iVar12 = 0;
          puVar6 = (undefined4 *)(unaff_r7 + 0x1c);
          do {
            puVar17 = puVar6 + 1;
            uVar7 = FUN_0c14ea5a(uVar16,*puVar6);
            puVar11 = (undefined4 *)puVar3[0x1d];
            puVar6 = (undefined4 *)puVar3[0x1e];
            *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
            if (puVar11 < puVar6) {
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = uVar7;
              }
              puVar3[0x1d] = puVar11 + 1;
            }
            else {
              iVar10 = (int)puVar11 - puVar3[0x1c] >> 2;
              uVar13 = iVar10 + 1;
              if (0x3fffffff < uVar13) goto LAB_0c366962;
              uVar8 = (int)puVar6 - puVar3[0x1c];
              if (uVar8 < 0x7ffffff9) {
                uVar8 = ((int)uVar8 >> 2) << 1;
                if (uVar8 < uVar13) {
                  uVar8 = uVar13;
                }
              }
              else {
                uVar8 = 0x3fffffff;
              }
              FUN_0c187df8(unaff_r7 + 0x3c,uVar8,iVar10,puVar3 + 0x1e);
              if (*(undefined4 **)(unaff_r7 + 0x44) != (undefined4 *)0x0) {
                **(undefined4 **)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0xc);
              }
              *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 4;
              FUN_0c187582(puVar3 + 0x1c,unaff_r7 + 0x3c);
              FUN_0c18755e(unaff_r7 + 0x3c);
            }
            iVar12 = iVar12 + 1;
            puVar6 = puVar17;
            if (iVar12 == 3) {
              uVar7 = FUN_0c14ea5a(uVar16,0x2c62996e);
              puVar3[0x1f] = uVar7;
              uVar19 = FUN_0c14ea5a(uVar16,0x2c658cbd);
              puVar3[0x20] = (int)uVar19;
              unaff_r8 = 1;
              unaff_r10 = 0x200ad9e4;
              iVar10 = *(int *)(unaff_r7 + 4) + 1;
              bVar18 = iVar10 == 0;
              if (bVar18) {
                iVar10 = *(int *)(unaff_r7 + 8);
              }
              if (bVar18) {
                *(undefined4 **)(iVar10 + 0x28) = puVar3;
              }
              FUN_0c35baf8(uVar16,(int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(unaff_r7 + 8),
                           *(undefined4 *)(unaff_r7 + 4));
              FUN_0c35e5e0(1,0x2c712a46,0x2c712a2b,0x105);
              unaff_r6 = *(undefined4 *)(unaff_r4 + 0x14);
              *(undefined1 *)(unaff_r4 + 0x32d) = 1;
              unaff_r5 = handle_other_sport(unaff_r6,0x2c70e466,&UNK_0c3e027d);
              FUN_0c469b24(unaff_r6,unaff_r5,0x2c70caee);
              FUN_0c469b24(unaff_r6,unaff_r5,0x2c65e9b8);
              FUN_0c469b24(unaff_r6,unaff_r5,0x2c689d58);
              FUN_0c469b24(unaff_r6,unaff_r5,0x2c70caf9);
              FUN_0c469afa(unaff_r6,unaff_r5,_FUN_0c3669e4,4);
              FUN_0c469b24(unaff_r6,unaff_r5,0x2c70cb7f);
              FUN_0c469afa(unaff_r6,unaff_r5,0x2c70ee88,7);
              FUN_0c469b24(unaff_r6,unaff_r5,0x2c70cb86);
              FUN_0c469b24(unaff_r6,unaff_r5,0x2c70e477);
              FUN_0c469b24(unaff_r6,unaff_r5,_FUN_0c3669f8);
              FUN_0c469b24(unaff_r6,unaff_r5,0x2c62547a);
              FUN_0c469afa(unaff_r6,unaff_r5,0x2c70f1a8,1);
              FUN_0c469afa(unaff_r6,unaff_r5,0x2c70e4f8,0x15);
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
      iVar12 = 0x1a5;
      FUN_0c35e5e0(3,_FUN_0c366648,uRam0c366674);
      uVar7 = 0x1a5;
    }
LAB_0c3665d6:
    iVar4 = (int)uVar19;
    uVar5 = 0x2c70cf71;
    puVar15 = (undefined1 *)((ulonglong)uVar19 >> 0x20);
  } while( true );
LAB_0c366962:
  uVar19 = FUN_0c064b80();
LAB_0c366966:
  uVar8 = (int)((ulonglong)uVar19 >> 0x20) - (int)uVar19;
  if (uVar8 < 0x7ffffff9) {
    uVar8 = ((int)uVar8 >> 2) << 1;
    if (uVar8 < uVar13) {
      uVar8 = uVar13;
    }
  }
  else {
    uVar8 = 0x3fffffff;
  }
  FUN_0c187df8(unaff_r7 + 0x3c,uVar8);
  if (*(undefined4 **)(unaff_r7 + 0x44) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0xc);
  }
  *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 4;
  FUN_0c187582(puVar3 + 0x19,unaff_r7 + 0x3c);
  FUN_0c18755e(unaff_r7 + 0x3c);
  goto LAB_0c366774;
}


