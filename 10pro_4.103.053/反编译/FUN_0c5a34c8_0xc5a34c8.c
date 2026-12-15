// FUN_0c5a34c8 @ 0xc5a34c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5a34b0) */
/* WARNING: Removing unreachable block (ram,0x0c5a33fe) */

void FUN_0c5a34c8(int *param_1,char *param_2)

{
  uint *puVar1;
  byte *pbVar2;
  undefined2 uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  code *pcVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 unaff_r4;
  undefined4 *puVar17;
  undefined4 unaff_r5;
  char cVar18;
  undefined4 unaff_r6;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  undefined4 unaff_r7;
  undefined4 uVar23;
  undefined4 unaff_r8;
  undefined4 *puVar24;
  undefined4 unaff_r9;
  char *pcVar25;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint uVar26;
  uint uVar27;
  undefined4 in_lr;
  undefined4 uVar28;
  undefined4 uVar29;
  bool bVar30;
  undefined8 uVar31;
  
code_r0x0c5a34c8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r4;
  iVar6 = param_1[0xd];
  pbVar2 = (byte *)((int)register0x00000054 + -0x108);
  if (iVar6 == 0) {
    uVar28 = 0x2cc37200;
    uVar12 = *(undefined4 *)((int)register0x00000054 + -0x18);
    uVar16 = *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar21 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar23 = *(undefined4 *)((int)register0x00000054 + -0xc);
    uVar29 = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca4ef40:
    *(undefined4 *)((int)register0x00000054 + -4) = 0x2cc37010;
    *(undefined4 *)((int)register0x00000054 + -8) = uVar28;
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar29;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar23;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x18) = uVar16;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar12;
    iVar6 = FUN_0ca4efc4();
    if (iVar6 != 0) {
      *(undefined1 **)((int)register0x00000054 + -0x24) =
           (undefined1 *)((int)register0x00000054 + -4);
      FUN_0c9fbb04(3,0,*(undefined4 *)((int)register0x00000054 + -8),
                   (undefined1 *)((int)register0x00000054 + -0x24));
    }
    return;
  }
  *(undefined4 *)((int)register0x00000054 + -0x104) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xfc) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xf0) = 0;
  *pbVar2 = 0;
  *(undefined4 *)((int)register0x00000054 + -0xec) = 0;
  FUN_0c5a8c7c(iVar6,param_2,pbVar2);
  if (*pbVar2 != 0) {
    puVar17 = *(undefined4 **)((int)register0x00000054 + -0x100);
    puVar19 = *(undefined4 **)((int)register0x00000054 + -0xfc);
    if (puVar17 != puVar19) {
      puVar22 = puVar17;
      if (*(char *)((int)register0x00000054 + -0x104) == '\0') {
        do {
          iVar6 = puVar22[3];
          puVar17 = puVar22 + 4;
          FUN_0c54f124(param_1,*puVar22,puVar22[1]);
          puVar22 = puVar17;
        } while (puVar19 != puVar17);
      }
      else {
        do {
          iVar6 = puVar17[2];
          uVar28 = *puVar17;
          uVar12 = puVar17[1];
          *(undefined4 *)((int)register0x00000054 + -0x110) = puVar17[3];
          puVar17 = puVar17 + 4;
          FUN_0c54f0a8(param_1,uVar28,uVar12);
        } while (puVar19 != puVar17);
      }
      puVar10 = (undefined1 *)(uint)*pbVar2;
      if (puVar10 == (undefined1 *)0x0) {
        uVar28 = 0xc5a35a5;
        uVar31 = FUN_0ca3dfe4(0x2cc31698,0x6b);
        pcVar9 = (char *)((ulonglong)uVar31 >> 0x20);
        *(undefined1 **)puVar10 = puVar10;
        *(int *)(puVar10 + 4) = iVar6;
        *(undefined4 **)(puVar10 + 8) = puVar17;
        *(byte **)(puVar10 + 0xc) = pbVar2;
        *puVar10 = (char)uVar31;
        *(char *)((int)uVar31 + 8) = (char)uVar31;
        piVar7 = (int *)(iVar6 >> 0x1a);
        *(undefined4 *)((int)register0x00000054 + -0x114) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x118) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x11c) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x120) = unaff_r9;
        *(char **)((int)register0x00000054 + -0x124) = param_2;
        *(byte **)((int)register0x00000054 + -0x128) = pbVar2;
        *(undefined4 **)((int)register0x00000054 + -300) = puVar19;
        *(int **)((int)register0x00000054 + -0x130) = param_1;
        puVar19 = (undefined4 *)((int)register0x00000054 + -0x134);
        *puVar19 = puVar17;
        uVar20 = (uint)(byte)pcVar9[10];
        do {
          bVar4 = pcVar9[0xb];
          uVar5 = *(ushort *)(pcVar9 + 8);
          puVar17 = (undefined4 *)FUN_0c5a2048();
          uVar28 = *puVar17;
          *(uint *)((int)register0x00000054 + -0x308) = (uint)uVar5;
          *(undefined4 *)((int)register0x00000054 + -0x304) = uVar28;
          *(uint *)((int)register0x00000054 + -0x310) = uVar20;
          *(uint *)((int)register0x00000054 + -0x30c) = (uint)bVar4;
          FUN_0ca4ef40(6,0,0x2cc37220,0x2cc37010);
          cVar18 = pcVar9[10];
          if (cVar18 == '\x03') {
            piVar8 = (int *)FUN_0c5a2048();
            if (*piVar8 == 2) {
              if (piVar7[0xd] != 0) {
                FUN_0ca4ef40(4,0,0x2cc3719c,0x2cc37010);
                FUN_0c5a2fc0(piVar7);
                FUN_0ca4ef40(6,0,0x2cc37244,0x2cc37010);
              }
              cVar18 = pcVar9[0xb];
              puVar17 = (undefined4 *)((int)register0x00000054 + -0x208);
              *(undefined2 *)((int)register0x00000054 + -0x204) = *(undefined2 *)(pcVar9 + 8);
              *(char *)((int)register0x00000054 + -0x202) = cVar18;
              *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
              FUN_0c5a1fbc(puVar17);
              iVar6 = FUN_0c5a2048();
              *(uint *)((int)register0x00000054 + -0x310) = (uint)*(ushort *)(iVar6 + 4);
              FUN_0ca4ef40(6,0,0x2cc37258,0x2cc37010);
              *(char *)(piVar7 + 0x10) = pcVar9[0xb];
              *(char *)((int)piVar7 + 99) = pcVar9[0x10];
              iVar6 = FUN_0c5a8b18(pcVar9);
              *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
              piVar7[0xd] = iVar6;
              uVar31 = FUN_0c287824(0x2ce0a730,0,puVar17,1);
              uVar20 = (uint)((ulonglong)uVar31 >> 0x20);
              *(int *)(iVar6 + 0x24) = (int)uVar31;
              if (*(byte *)(piVar7 + 0x10) < 2) {
                iVar6 = piVar7[0xd];
                uVar28 = FUN_0c54f31c(piVar7,0x2ce0a828,0,1);
                *(undefined4 *)(iVar6 + 0x10) = uVar28;
                iVar6 = piVar7[0xd];
                uVar28 = FUN_0c54f31c(piVar7,0x2ce0a828,1);
                *(undefined4 *)(iVar6 + 0x14) = uVar28;
                iVar6 = piVar7[0xd];
                uVar28 = FUN_0c54f31c(piVar7,0x2cdbc2bc,0,3);
                *(undefined4 *)(iVar6 + 4) = uVar28;
                *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
                *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
                iVar6 = piVar7[0xd];
                uVar28 = FUN_0c287824(0x2cdbc2c4,0,puVar17,1);
                *(undefined4 *)(iVar6 + 8) = uVar28;
                *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
                *(undefined4 *)((int)register0x00000054 + -0x2d8) = 1;
                iVar6 = piVar7[0xd];
                uVar28 = FUN_0c287824(0x2cdbc2c4,0,(undefined4 *)((int)register0x00000054 + -0x2d8),
                                      1);
                *(undefined4 *)(iVar6 + 0xc) = uVar28;
                *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
                *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
                iVar6 = piVar7[0xd];
                uVar28 = FUN_0c287824(0x2ce0a820,0,puVar17,1);
                *(undefined4 *)(iVar6 + 0x1c) = uVar28;
                *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
                *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
                iVar6 = piVar7[0xd];
                uVar31 = FUN_0c287824(0x2cdbc2fc,0,puVar17,1);
                uVar20 = (uint)((ulonglong)uVar31 >> 0x20);
                *(int *)(iVar6 + 0x20) = (int)uVar31;
              }
              else if (*(byte *)(piVar7 + 0x10) == 2) {
                iVar6 = piVar7[0xd];
                uVar28 = FUN_0c54f31c(piVar7,0x2ce0a828,0,1);
                *(undefined4 *)(iVar6 + 0x10) = uVar28;
                iVar6 = piVar7[0xd];
                uVar28 = FUN_0c54f31c(piVar7,0x2ce0a828,1);
                *(undefined4 *)(iVar6 + 0x14) = uVar28;
                *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
                *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
                iVar6 = piVar7[0xd];
                uVar31 = FUN_0c287824(0x2cdbc31c,0,puVar17,1);
                uVar20 = (uint)((ulonglong)uVar31 >> 0x20);
                *(int *)(iVar6 + 0x18) = (int)uVar31;
              }
              pcVar25 = (char *)((int)register0x00000054 + -0x2d8);
              uVar26 = *(uint *)(pcVar9 + 0x20);
              iVar6 = *(int *)(pcVar9 + 0x24);
              if (uVar26 == 0 && iVar6 == 0) {
LAB_0c5a385c:
                iVar11 = 1000;
                iVar13 = 0;
              }
              else {
                iVar13 = 0;
                *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
                *(undefined4 *)((int)register0x00000054 + -0x204) = 0;
                *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
                *(undefined4 *)((int)register0x00000054 + -0x1fc) = 0;
                FUN_0ca61a5c(1,puVar17);
                uVar27 = *(uint *)((int)register0x00000054 + -0x208);
                iVar11 = *(int *)((int)register0x00000054 + -0x204);
                uVar15 = *(int *)((int)register0x00000054 + -0x200) / 1000000;
                uVar20 = uVar27 * 1000 + uVar15;
                iVar11 = ((iVar11 + ((((iVar11 << 5 | uVar27 >> 0x1b) - iVar11) -
                                     (uint)(uVar27 * 0x20 < uVar27)) * 4 | uVar27 * 0x1f >> 0x1e) +
                                    (uint)CARRY4(uVar27 * 0x7c,uVar27)) * 8 | uVar27 * 0x7d >> 0x1d)
                         + ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar27 * 1000,uVar15);
                uVar15 = iVar11 - iVar6;
                if (uVar15 != uVar20 < uVar26 ||
                    uVar15 - (uVar20 < uVar26) < (uint)(999 < uVar20 - uVar26)) goto LAB_0c5a385c;
                bVar30 = uVar26 < uVar20;
                uVar26 = uVar26 - uVar20;
                uVar20 = 0x1f5;
                iVar6 = (iVar6 - iVar11) - (uint)bVar30;
                uVar15 = iVar6 + (uint)(0xfffffc17 < uVar26);
                if (uVar15 == 0 && (500 < uVar26 + 1000) <= uVar15) {
                  iVar11 = 1;
                }
                else {
                  iVar11 = uVar26 + 500;
                  iVar13 = iVar6 + (uint)(0xfffffe0b < uVar26);
                }
              }
              *(undefined4 *)((int)register0x00000054 + -0x308) = 1;
              *(undefined4 *)((int)register0x00000054 + -0x304) = 1;
              *(undefined4 *)((int)register0x00000054 + -0x310) = 1000;
              *(undefined4 *)((int)register0x00000054 + -0x30c) = 0;
              iVar6 = FUN_0c54f370(piVar7,uVar20,iVar11,iVar13);
              piVar7[10] = iVar6;
              if (*(ushort *)(pcVar9 + 0x42) == 0) {
                piVar7[0x17] = 0;
              }
              else {
                uVar20 = (uint)*(ushort *)(pcVar9 + 0x40) / (uint)*(ushort *)(pcVar9 + 0x42);
                piVar7[0x17] = uVar20;
                if (uVar20 != 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x304) = 2;
                  *(undefined4 *)((int)register0x00000054 + -0x308) = 1;
                  *(undefined4 *)((int)register0x00000054 + -0x30c) = 0;
                  *(uint *)((int)register0x00000054 + -0x310) = 60000 / uVar20;
                  iVar6 = FUN_0c54f370(piVar7);
                  goto LAB_0c5a38b4;
                }
              }
              *(undefined4 *)((int)register0x00000054 + -0x308) = 1;
              *(undefined4 *)((int)register0x00000054 + -0x304) = 2;
              *(undefined4 *)((int)register0x00000054 + -0x310) = 1000;
              *(undefined4 *)((int)register0x00000054 + -0x30c) = 0;
              iVar6 = FUN_0c54f370(piVar7);
LAB_0c5a38b4:
              pcVar25[0] = '\0';
              pcVar25[1] = '\0';
              pcVar25[2] = '\0';
              pcVar25[3] = '\0';
              *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x2cc) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x2c4) = 0;
              piVar7[0xb] = iVar6;
              piVar8 = (int *)piVar7[0xd];
              *(undefined4 *)((int)register0x00000054 + -0x2c0) = 0;
              (**(code **)(*piVar8 + 8))(piVar8,pcVar9,pcVar25);
              func_0x0c595e30(puVar17,pcVar9,0xd0);
              *(undefined4 *)((int)register0x00000054 + -0x13c) =
                   *(undefined4 *)((int)register0x00000054 + -0x2c4);
              *(undefined4 *)((int)register0x00000054 + -0x140) =
                   *(undefined4 *)((int)register0x00000054 + -0x2c8);
              if (*(char *)((int)register0x00000054 + -0x2c0) != '\0') {
                *(undefined1 *)((int)register0x00000054 + -0x1fe) =
                     *(undefined1 *)((int)register0x00000054 + -0x2bf);
              }
              FUN_0c287554(piVar7[0xf],puVar17,uRam2cdbc2a0);
              puVar19 = *(undefined4 **)((int)register0x00000054 + -0x2d4);
              puVar22 = *(undefined4 **)((int)register0x00000054 + -0x2d0);
              if (puVar19 != puVar22) {
                if (*pcVar25 == '\0') {
                  do {
                    puVar24 = puVar19 + 4;
                    FUN_0c54f124(piVar7,*puVar19,puVar19[1],puVar19[3]);
                    puVar19 = puVar24;
                  } while (puVar22 != puVar24);
                }
                else {
                  do {
                    uVar28 = *puVar19;
                    uVar12 = puVar19[1];
                    uVar16 = puVar19[2];
                    *(undefined4 *)((int)register0x00000054 + -0x310) = puVar19[3];
                    puVar19 = puVar19 + 4;
                    FUN_0c54f0a8(piVar7,uVar28,uVar12,uVar16);
                  } while (puVar22 != puVar19);
                }
                puVar22 = *(undefined4 **)((int)register0x00000054 + -0x2d4);
              }
              if (puVar22 != (undefined4 *)0x0) {
                *(undefined4 **)((int)register0x00000054 + -0x2d0) = puVar22;
                FUN_0c9c1eac(puVar22,*(int *)((int)register0x00000054 + -0x2cc) - (int)puVar22);
              }
              iVar6 = FUN_0c9c1e5c(0x164);
              *(int *)((int)register0x00000054 + -0x2ec) = iVar6;
              if (iVar6 == 0) {
                *(char **)((int)register0x00000054 + -0x2f0) = pcVar9 + 0x28;
              }
              else {
                func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0x1b6),0,0x6e);
                *(char **)((int)register0x00000054 + -0x2f0) = pcVar9 + 0x28;
                uVar28 = *(undefined4 *)(pcVar9 + 0x2c);
                uVar12 = *(undefined4 *)(pcVar9 + 0x30);
                uVar16 = *(undefined4 *)(pcVar9 + 0x34);
                *puVar17 = *(undefined4 *)(pcVar9 + 0x28);
                *(undefined4 *)((int)register0x00000054 + -0x204) = uVar28;
                *(undefined4 *)((int)register0x00000054 + -0x200) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x1fc) = uVar16;
                uVar28 = *(undefined4 *)(pcVar9 + 0x3c);
                *(undefined4 *)((int)register0x00000054 + -0x1f8) = *(undefined4 *)(pcVar9 + 0x38);
                *(undefined4 *)((int)register0x00000054 + -500) = uVar28;
                uVar28 = *(undefined4 *)(pcVar9 + 0x94);
                uVar12 = *(undefined4 *)(pcVar9 + 0x98);
                uVar16 = *(undefined4 *)(pcVar9 + 0x9c);
                *(undefined4 *)((int)register0x00000054 + -0x1f0) = *(undefined4 *)(pcVar9 + 0x90);
                *(undefined4 *)((int)register0x00000054 + -0x1ec) = uVar28;
                *(undefined4 *)((int)register0x00000054 + -0x1e8) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x1e4) = uVar16;
                uVar28 = *(undefined4 *)(pcVar9 + 0xa4);
                uVar12 = *(undefined4 *)(pcVar9 + 0xa8);
                *(undefined4 *)((int)register0x00000054 + -0x1e0) = *(undefined4 *)(pcVar9 + 0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x1dc) = uVar28;
                *(undefined4 *)((int)register0x00000054 + -0x1d8) = uVar12;
                uVar28 = *(undefined4 *)(pcVar9 + 0xb0);
                uVar12 = *(undefined4 *)(pcVar9 + 0xb4);
                uVar16 = *(undefined4 *)(pcVar9 + 0xb8);
                *(undefined4 *)((int)register0x00000054 + -0x1d4) = *(undefined4 *)(pcVar9 + 0xac);
                *(undefined4 *)((int)register0x00000054 + -0x1d0) = uVar28;
                *(undefined4 *)((int)register0x00000054 + -0x1cc) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x1c8) = uVar16;
                uVar28 = *(undefined4 *)(pcVar9 + 0xc0);
                iVar6 = piVar7[0xd];
                *(undefined4 *)((int)register0x00000054 + -0x1c4) = *(undefined4 *)(pcVar9 + 0xbc);
                *(undefined4 *)((int)register0x00000054 + -0x1c0) = uVar28;
                *(int *)((int)register0x00000054 + -0x1a0) = iVar6 + 0x150;
                uVar28 = *(undefined4 *)(pcVar9 + 0x40);
                uVar12 = *(undefined4 *)(pcVar9 + 0x44);
                *(int *)((int)register0x00000054 + -0x19c) = iVar6 + 0x70;
                *(undefined4 *)((int)register0x00000054 + -0x1bc) = uVar28;
                *(short *)((int)register0x00000054 + -0x1b8) = (short)uVar12;
                uVar28 = *(undefined4 *)(pcVar9 + 0x4c);
                *(undefined4 *)((int)register0x00000054 + -0x1b4) = *(undefined4 *)(pcVar9 + 0x48);
                *(undefined4 *)((int)register0x00000054 + -0x1b0) = uVar28;
                *(int *)((int)register0x00000054 + -0x198) = iVar6 + 0x248;
                *(int *)((int)register0x00000054 + -400) = iVar6 + 0x400;
                *(int *)((int)register0x00000054 + -0x194) = iVar6 + 0x330;
                uVar28 = *(undefined4 *)(pcVar9 + 0x54);
                uVar12 = *(undefined4 *)(pcVar9 + 0x58);
                *(undefined4 *)((int)register0x00000054 + -0x1ac) = *(undefined4 *)(pcVar9 + 0x50);
                *(undefined4 *)((int)register0x00000054 + -0x1a8) = uVar28;
                *(undefined4 *)((int)register0x00000054 + -0x1a4) = uVar12;
                FUN_0c5a4764(*(undefined4 *)((int)register0x00000054 + -0x2ec),puVar17);
              }
              piVar7[0xe] = *(int *)((int)register0x00000054 + -0x2ec);
              *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
              uVar28 = FUN_0c287824(0x2ce0a830,0,puVar17,5);
              piVar8 = *(int **)((int)register0x00000054 + -0x2f0);
              **(undefined4 **)((int)register0x00000054 + -0x2ec) = uVar28;
              iVar6 = piVar8[1];
              iVar11 = piVar8[2];
              iVar13 = piVar8[3];
              piVar7[0x11] = *piVar8;
              piVar7[0x12] = iVar6;
              piVar7[0x13] = iVar11;
              piVar7[0x14] = iVar13;
              iVar6 = piVar8[5];
              piVar7[0x15] = piVar8[4];
              piVar7[0x16] = iVar6;
              if (pcVar9[0x88] == '\0') {
                return;
              }
              *(undefined2 *)((int)register0x00000054 + -0x208) = *(undefined2 *)(pcVar9 + 0x89);
              FUN_0c5a3270(piVar7,puVar17);
              return;
            }
            cVar18 = pcVar9[10];
          }
          if (cVar18 == '\b') {
            func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0x208),pcVar9,0xd0);
            uVar3 = *(undefined2 *)(pcVar9 + 0x18);
            *(undefined1 *)((int)register0x00000054 + -0x17d) = 8;
            *(undefined1 *)((int)register0x00000054 + -0x1fe) = 3;
            *(undefined2 *)((int)register0x00000054 + -0x200) = uVar3;
            iVar6 = piVar7[0x12];
            iVar11 = piVar7[0x13];
            iVar13 = piVar7[0x14];
            *(int *)((int)register0x00000054 + -0x1e0) = piVar7[0x11];
            *(int *)((int)register0x00000054 + -0x1dc) = iVar6;
            *(int *)((int)register0x00000054 + -0x1d8) = iVar11;
            *(int *)((int)register0x00000054 + -0x1d4) = iVar13;
            iVar6 = piVar7[0x16];
            *(int *)((int)register0x00000054 + -0x1d0) = piVar7[0x15];
            *(int *)((int)register0x00000054 + -0x1cc) = iVar6;
            *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x174) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x170) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x16c) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x168) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x164) = 0;
            iVar6 = *piVar7;
            uVar28 = *(undefined4 *)(pcVar9 + 0x40);
            uVar12 = *(undefined4 *)(pcVar9 + 0x44);
            *(undefined4 *)((int)register0x00000054 + -0x160) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x1c8) = uVar28;
            *(short *)((int)register0x00000054 + -0x1c4) = (short)uVar12;
            pcVar14 = *(code **)(iVar6 + 0x28);
            goto joined_r0x0c5a3732;
          }
          if (cVar18 == '\x1c') {
            if ((byte)pcVar9[0xb] == 1) {
              iVar6 = FUN_0c5a2048();
              uVar20 = (uint)*(ushort *)(pcVar9 + 8);
              uVar5 = *(ushort *)(iVar6 + 4);
              if (uVar5 != uVar20) {
                puVar17 = (undefined4 *)FUN_0c5a2048();
                uVar3 = *(undefined2 *)(pcVar9 + 8);
                uVar28 = puVar17[1];
                *(undefined4 *)((int)register0x00000054 + -0x208) = *puVar17;
                *(undefined4 *)((int)register0x00000054 + -0x204) = uVar28;
                *(undefined2 *)((int)register0x00000054 + -0x204) = uVar3;
                FUN_0c5a1fbc((undefined4 *)((int)register0x00000054 + -0x208));
                if (piVar7[0xd] != 0) {
                  *(undefined2 *)(piVar7[0xd] + 0x158) = *(undefined2 *)(pcVar9 + 8);
                }
                uVar20 = (uint)*(ushort *)(pcVar9 + 8);
              }
              puVar10 = (undefined1 *)((int)register0x00000054 + -0x208);
              *(uint *)((int)register0x00000054 + -0x310) = (uint)uVar5;
              *(uint *)((int)register0x00000054 + -0x30c) = uVar20;
              FUN_0ca4ef40(6,0,0x2cc37290,0x2cc37010);
              func_0x0c595e30(puVar10,pcVar9,0xd0);
              iVar6 = *piVar7;
              *(undefined1 *)((int)register0x00000054 + -0x1fe) = 0xe;
              if (*(code **)(iVar6 + 0x28) == (code *)&UNK_0c5a4749) {
                if (*(char *)((int)register0x00000054 + -0x208) == '\x01') {
                  FUN_0c5a35b4(piVar7,puVar10);
                }
              }
              else {
                (**(code **)(iVar6 + 0x28))(piVar7,puVar10);
              }
              func_0x0c595e30(puVar10,pcVar9,0xd0);
              iVar6 = piVar7[0xf];
              *(undefined4 *)((int)register0x00000054 + -0x140) = 0x214;
              *(undefined4 *)((int)register0x00000054 + -0x13c) = 0x20000;
              FUN_0c287554(iVar6,puVar10,uRam2cdbc2a0);
              return;
            }
            *(uint *)((int)register0x00000054 + -0x310) = (uint)(byte)pcVar9[0xb];
            FUN_0ca4ef40(3,0,0x2cc37268,0x2cc37010);
            return;
          }
          if (cVar18 == '\x14') {
            *(undefined4 *)((int)register0x00000054 + -0x2d8) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
            func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0x208),pcVar9,0xd0);
            *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0x400000;
            *(undefined4 *)((int)register0x00000054 + -0x13c) =
                 *(undefined4 *)((int)register0x00000054 + -0x2d4);
            *(undefined4 *)((int)register0x00000054 + -0x140) =
                 *(undefined4 *)((int)register0x00000054 + -0x2d8);
            FUN_0c287554(piVar7[0xf],(undefined1 *)((int)register0x00000054 + -0x208),uRam2cdbc2a0);
            return;
          }
          if (piVar7[0xd] == 0) {
            uVar28 = 0x2cc372ac;
            uVar12 = *puVar19;
            uVar16 = *(undefined4 *)((int)register0x00000054 + -0x130);
            uVar21 = *(undefined4 *)((int)register0x00000054 + -300);
            uVar23 = *(undefined4 *)((int)register0x00000054 + -0x128);
            uVar29 = *(undefined4 *)((int)register0x00000054 + -0x114);
            register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x110);
            goto code_r0x0ca4ef40;
          }
          if (cVar18 != '\x04') goto LAB_0c5a3610;
          piVar8 = (int *)FUN_0c5a2048();
          if (*piVar8 == 0) {
            iVar6 = FUN_0c5a2048();
            *(uint *)((int)register0x00000054 + -0x310) = (uint)*(ushort *)(iVar6 + 4);
            FUN_0ca4ef40(6,0,0x2cc372bc,0x2cc37010);
            if (pcVar9[0x18] == ' ') {
              return;
            }
            (**(code **)(*(int *)piVar7[0xd] + 0x28))((int *)piVar7[0xd],3,1);
            if (((byte)pcVar9[0x18] - 0x20 < 2) && (piVar7[0xe] != 0)) {
              iVar6 = piVar7[0xd];
              *(undefined4 *)((int)register0x00000054 + -0x30c) = *(undefined4 *)(iVar6 + 0x2f4);
              *(undefined4 *)((int)register0x00000054 + -0x310) = *(undefined4 *)(iVar6 + 0x2f0);
              FUN_0ca4ef40(6,0,0x2cc372cc,0x2cc37010);
              FUN_0c5a5088(piVar7[0xe]);
            }
            (**(code **)(*(int *)piVar7[0xd] + 0xc))((int *)piVar7[0xd],pcVar9);
            iVar6 = piVar7[0xd];
            *(undefined4 *)(iVar6 + 0x618) = 0;
            *(undefined4 *)(iVar6 + 0x61c) = 0;
            *(undefined4 *)(piVar7[0xd] + 0x60c) = 0;
            return;
          }
          cVar18 = pcVar9[10];
          if (cVar18 != '\x04') goto LAB_0c5a3610;
          piVar8 = (int *)FUN_0c5a2048();
          if (*piVar8 != 1) goto code_r0x0c5a3aca;
          pcVar9[10] = '\x06';
          if (*(code **)(*piVar7 + 0x28) == (code *)&UNK_0c5a4749) {
            if (*pcVar9 == '\x01') {
              FUN_0c5a35b4(piVar7,pcVar9);
            }
          }
          else {
            (**(code **)(*piVar7 + 0x28))(piVar7,pcVar9);
          }
          pcVar9[10] = '\x04';
          if (*(code **)(*piVar7 + 0x28) != (code *)&UNK_0c5a4749) {
                    /* WARNING: Could not recover jumptable at 0x0c5a46f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar7 + 0x28))(piVar7,pcVar9);
            return;
          }
          if (*pcVar9 != '\x01') {
            return;
          }
          uVar20 = 4;
        } while( true );
      }
    }
    func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0xe8),param_2,0xd0);
    *(undefined4 *)((int)register0x00000054 + -0x1c) =
         *(undefined4 *)((int)register0x00000054 + -0xf0);
    *(undefined4 *)((int)register0x00000054 + -0x20) =
         *(undefined4 *)((int)register0x00000054 + -0xf4);
    if (*(char *)((int)register0x00000054 + -0xec) != '\0') {
      *(undefined1 *)((int)register0x00000054 + -0xde) =
           *(undefined1 *)((int)register0x00000054 + -0xeb);
    }
    FUN_0c287554(param_1[0xf],(undefined1 *)((int)register0x00000054 + -0xe8),uRam2cdbc2a0);
    if ((*pbVar2 != 0) && (iVar6 = *(int *)((int)register0x00000054 + -0x100), iVar6 != 0)) {
      *(int *)((int)register0x00000054 + -0xfc) = iVar6;
      FUN_0c9c1eac(iVar6,*(int *)((int)register0x00000054 + -0xf8) - iVar6);
    }
  }
  return;
code_r0x0c5a3aca:
  cVar18 = pcVar9[10];
LAB_0c5a3610:
  if (cVar18 == '\a') {
    func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0x208),pcVar9,0xd0);
    iVar6 = *piVar7;
    *(undefined2 *)((int)register0x00000054 + -0x200) = *(undefined2 *)(pcVar9 + 0x18);
    *(undefined1 *)((int)register0x00000054 + -0x1fe) = 2;
    *(undefined1 *)((int)register0x00000054 + -0x1f0) = 7;
    pcVar14 = *(code **)(iVar6 + 0x28);
joined_r0x0c5a3732:
    if (pcVar14 != (code *)&UNK_0c5a4749) {
      (*pcVar14)(piVar7,(undefined1 *)((int)register0x00000054 + -0x208));
      return;
    }
    if (*(char *)((int)register0x00000054 + -0x208) != '\x01') {
      return;
    }
    FUN_0c5a35b4(piVar7,(undefined1 *)((int)register0x00000054 + -0x208));
    return;
  }
  if (cVar18 == '\x05') {
    piVar8 = (int *)FUN_0c5a2048();
    if (*piVar8 == 0) {
      iVar6 = FUN_0c5a2048();
      *(uint *)((int)register0x00000054 + -0x310) = (uint)*(ushort *)(iVar6 + 4);
      FUN_0ca4ef40(6,0,0x2cc372ec,0x2cc37010);
      puVar17 = (undefined4 *)FUN_0c5a2048();
      uVar28 = puVar17[1];
      puVar19 = (undefined4 *)((int)register0x00000054 + -0x208);
      *puVar19 = *puVar17;
      *(undefined4 *)((int)register0x00000054 + -0x204) = uVar28;
      *(undefined4 *)((int)register0x00000054 + -0x208) = 1;
      FUN_0c5a1fbc(puVar19);
      if (piVar7[10] != 0) {
        FUN_0c5613e4();
      }
      piVar7[0x4e] = 0;
      piVar7[0x54] = 0;
      piVar7[0x50] = 0;
      piVar7[0x51] = 0;
      *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
      FUN_0ca4ef40(6,0,0x2cc372fc,0x2cc37010);
      if (piVar7[0xb] != 0) {
        FUN_0c5613e4();
      }
      pcVar25 = (char *)((int)register0x00000054 + -0x2d8);
      pcVar25[0] = '\0';
      pcVar25[1] = '\0';
      pcVar25[2] = '\0';
      pcVar25[3] = '\0';
      *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2cc) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2c4) = 0;
      piVar8 = (int *)piVar7[0xd];
      *(undefined4 *)((int)register0x00000054 + -0x2c0) = 0;
      (**(code **)(*piVar8 + 0x10))(piVar8,pcVar9,pcVar25);
      func_0x0c595e30(puVar19,pcVar9,0xd0);
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -0x2c4);
      *(undefined4 *)((int)register0x00000054 + -0x140) =
           *(undefined4 *)((int)register0x00000054 + -0x2c8);
      if (*(char *)((int)register0x00000054 + -0x2c0) != '\0') {
        *(undefined1 *)((int)register0x00000054 + -0x1fe) =
             *(undefined1 *)((int)register0x00000054 + -0x2bf);
      }
      FUN_0c287554(piVar7[0xf],puVar19,uRam2cdbc2a0);
      puVar17 = *(undefined4 **)((int)register0x00000054 + -0x2d4);
      puVar19 = *(undefined4 **)((int)register0x00000054 + -0x2d0);
      if (puVar17 != puVar19) {
        if (*pcVar25 == '\0') {
          do {
            puVar22 = puVar17 + 4;
            FUN_0c54f124(piVar7,*puVar17,puVar17[1],puVar17[3]);
            puVar17 = puVar22;
          } while (puVar19 != puVar22);
        }
        else {
          do {
            uVar28 = *puVar17;
            uVar12 = puVar17[1];
            uVar16 = puVar17[2];
            *(undefined4 *)((int)register0x00000054 + -0x310) = puVar17[3];
            puVar17 = puVar17 + 4;
            FUN_0c54f0a8(piVar7,uVar28,uVar12,uVar16);
          } while (puVar19 != puVar17);
        }
        puVar19 = *(undefined4 **)((int)register0x00000054 + -0x2d4);
      }
      if (puVar19 != (undefined4 *)0x0) {
        *(undefined4 **)((int)register0x00000054 + -0x2d0) = puVar19;
        FUN_0c9c1eac(puVar19,*(int *)((int)register0x00000054 + -0x2cc) - (int)puVar19);
      }
                    /* WARNING: Could not recover jumptable at 0x0c5a4588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)piVar7[0xd] + 0x28))((int *)piVar7[0xd],3,4);
      return;
    }
    cVar18 = pcVar9[10];
  }
  if (cVar18 == '\x06') {
    piVar8 = (int *)FUN_0c5a2048();
    if (*piVar8 == 1) {
      iVar6 = FUN_0c5a2048();
      *(uint *)((int)register0x00000054 + -0x310) = (uint)*(ushort *)(iVar6 + 4);
      FUN_0ca4ef40(6,0,0x2cc37324,0x2cc37010);
      puVar17 = (undefined4 *)FUN_0c5a2048();
      uVar28 = puVar17[1];
      puVar19 = (undefined4 *)((int)register0x00000054 + -0x208);
      *puVar19 = *puVar17;
      *(undefined4 *)((int)register0x00000054 + -0x204) = uVar28;
      *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
      FUN_0c5a1fbc(puVar19);
      if (piVar7[10] != 0) {
        FUN_0c561320();
      }
      if (piVar7[0xb] != 0) {
        FUN_0c561404();
      }
      (**(code **)(*(int *)piVar7[0xd] + 0x28))((int *)piVar7[0xd],3,5);
      pcVar25 = (char *)((int)register0x00000054 + -0x2d8);
      pcVar25[0] = '\0';
      pcVar25[1] = '\0';
      pcVar25[2] = '\0';
      pcVar25[3] = '\0';
      *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2cc) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2c4) = 0;
      piVar8 = (int *)piVar7[0xd];
      *(undefined4 *)((int)register0x00000054 + -0x2c0) = 0;
      (**(code **)(*piVar8 + 0x14))(piVar8,pcVar9,pcVar25);
      func_0x0c595e30(puVar19,pcVar9,0xd0);
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -0x2c4);
      *(undefined4 *)((int)register0x00000054 + -0x140) =
           *(undefined4 *)((int)register0x00000054 + -0x2c8);
      if (*(char *)((int)register0x00000054 + -0x2c0) != '\0') {
        *(undefined1 *)((int)register0x00000054 + -0x1fe) =
             *(undefined1 *)((int)register0x00000054 + -0x2bf);
      }
      FUN_0c287554(piVar7[0xf],puVar19,uRam2cdbc2a0);
      puVar17 = *(undefined4 **)((int)register0x00000054 + -0x2d4);
      puVar19 = *(undefined4 **)((int)register0x00000054 + -0x2d0);
      if (puVar17 != puVar19) {
        if (*pcVar25 == '\0') {
          do {
            puVar22 = puVar17 + 4;
            FUN_0c54f124(piVar7,*puVar17,puVar17[1],puVar17[3]);
            puVar17 = puVar22;
          } while (puVar22 != puVar19);
        }
        else {
          do {
            uVar28 = *puVar17;
            uVar12 = puVar17[1];
            uVar16 = puVar17[2];
            *(undefined4 *)((int)register0x00000054 + -0x310) = puVar17[3];
            puVar17 = puVar17 + 4;
            FUN_0c54f0a8(piVar7,uVar28,uVar12,uVar16);
          } while (puVar19 != puVar17);
        }
        puVar19 = *(undefined4 **)((int)register0x00000054 + -0x2d4);
      }
      if (puVar19 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 **)((int)register0x00000054 + -0x2d0) = puVar19;
      FUN_0c9c1eac(puVar19,*(int *)((int)register0x00000054 + -0x2cc) - (int)puVar19);
      return;
    }
    cVar18 = pcVar9[10];
  }
  if (cVar18 != '\x02') {
LAB_0c5a3628:
    switch(cVar18) {
    case '\t':
      iVar6 = FUN_0c5a2048();
      *(uint *)((int)register0x00000054 + -0x310) = (uint)*(ushort *)(iVar6 + 4);
      FUN_0ca4ef40(6,0,0x2cc37344,0x2cc37010);
      puVar17 = (undefined4 *)FUN_0c5a2048();
      uVar28 = puVar17[1];
      puVar19 = (undefined4 *)((int)register0x00000054 + -0x208);
      *puVar19 = *puVar17;
      *(undefined4 *)((int)register0x00000054 + -0x204) = uVar28;
      *(undefined1 *)((int)register0x00000054 + -0x202) = 5;
      *(undefined4 *)((int)register0x00000054 + -0x208) = 2;
      *(undefined2 *)((int)register0x00000054 + -0x204) = 0;
      FUN_0c5a1fbc(puVar19);
      func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0x2d8),pcVar9,0xd0);
      iVar6 = piVar7[0xd];
      *(undefined4 *)((int)register0x00000054 + -0x2e4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
      FUN_0c5a9a04(iVar6,(undefined4 *)((int)register0x00000054 + -0x2e4));
      *(undefined1 *)((int)register0x00000054 + -0x2c0) = 9;
      *(undefined1 *)((int)register0x00000054 + -0x2ce) = 2;
      func_0x0c595e30(puVar19,(undefined1 *)((int)register0x00000054 + -0x2d8),0xd0);
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -0x2e0);
      *(undefined4 *)((int)register0x00000054 + -0x140) =
           *(undefined4 *)((int)register0x00000054 + -0x2e4);
      if (*(char *)((int)register0x00000054 + -0x2dc) != '\0') {
        *(undefined1 *)((int)register0x00000054 + -0x1fe) =
             *(undefined1 *)((int)register0x00000054 + -0x2db);
      }
      FUN_0c287554(piVar7[0xf],puVar19,uRam2cdbc2a0);
      if (piVar7[10] != 0) {
        FUN_0c54f3e8(piVar7);
        piVar7[10] = 0;
      }
      if (piVar7[0xb] != 0) {
        FUN_0c54f3e8(piVar7);
        piVar7[0xb] = 0;
      }
      FUN_0ca4ef40(4,0,0x2cc3719c,0x2cc37010);
      FUN_0c5a2fc0(piVar7);
      return;
    case '\n':
      iVar6 = piVar7[0xd];
      *(undefined4 *)((int)register0x00000054 + -0x2d8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      FUN_0c5a8af0(iVar6,pcVar9);
      FUN_0c5a51c4(piVar7[0xe],pcVar9);
      FUN_0c5a9a04(piVar7[0xd],(undefined4 *)((int)register0x00000054 + -0x2d8));
      func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0x208),pcVar9,0xd0);
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -0x2d4);
      *(undefined4 *)((int)register0x00000054 + -0x140) =
           *(undefined4 *)((int)register0x00000054 + -0x2d8);
      if (*(char *)((int)register0x00000054 + -0x2d0) != '\0') {
        *(undefined1 *)((int)register0x00000054 + -0x1fe) =
             *(undefined1 *)((int)register0x00000054 + -0x2cf);
      }
      FUN_0c287554(piVar7[0xf],(undefined1 *)((int)register0x00000054 + -0x208),uRam2cdbc2a0);
      return;
    case '\v':
      *(undefined2 *)((int)register0x00000054 + -0x208) = *(undefined2 *)(pcVar9 + 0x18);
      FUN_0c5a3270(piVar7,(undefined1 *)((int)register0x00000054 + -0x208));
      return;
    case '\f':
      iVar6 = piVar7[0xd];
      *(undefined2 *)((int)register0x00000054 + -0x208) = *(undefined2 *)(pcVar9 + 0x18);
      FUN_0c5aa238(iVar6,(undefined1 *)((int)register0x00000054 + -0x208));
      return;
    case '\r':
      uVar5 = *(ushort *)(pcVar9 + 0x18);
      bVar4 = *(byte *)(piVar7 + 0x18);
      *(uint *)((int)register0x00000054 + -0x308) = (uint)*(byte *)((int)piVar7 + 0x61);
      *(uint *)((int)register0x00000054 + -0x304) = ((uint)uVar5 << 0x10) >> 0x18;
      *(uint *)((int)register0x00000054 + -0x310) = (uint)bVar4;
      *(uint *)((int)register0x00000054 + -0x30c) = (uint)(byte)uVar5;
      *(ushort *)((int)register0x00000054 + -0x208) = uVar5;
      FUN_0ca4ef40(6,0,0x2cc370e4,0x2cc37010);
      iVar6 = piVar7[0xd];
      if (((*(byte *)((int)register0x00000054 + -0x207) & 4) == 0) &&
         (*(char *)(iVar6 + 0x5f4) != '\0')) {
        FUN_0c54f124(piVar7,0x2cdbc2cc,*(byte *)((int)register0x00000054 + -0x207) & 4);
        FUN_0c5a9c30(piVar7[0xd]);
        iVar6 = piVar7[0xd];
      }
      FUN_0c5aa238(iVar6,(undefined1 *)((int)register0x00000054 + -0x208));
      *(undefined2 *)(piVar7 + 0x18) = *(undefined2 *)((int)register0x00000054 + -0x208);
      return;
    case '\x0e':
      iVar6 = piVar7[0xe];
      *(int *)((int)register0x00000054 + -0x2ec) = iVar6;
      if (iVar6 != 0) {
        iVar6 = piVar7[0xd];
        func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0x1b6),0,0x6e);
        *(int *)((int)register0x00000054 + -0x2f4) = iVar6 + 0x70;
        *(int *)((int)register0x00000054 + -0x2f0) = iVar6 + 0x150;
        *(int *)((int)register0x00000054 + -0x2f8) = iVar6 + 0x248;
        *(int *)((int)register0x00000054 + -0x2fc) = iVar6 + 0x330;
        uVar28 = *(undefined4 *)(pcVar9 + 0x2c);
        uVar12 = *(undefined4 *)(pcVar9 + 0x30);
        uVar16 = *(undefined4 *)(pcVar9 + 0x34);
        *(undefined4 *)((int)register0x00000054 + -0x208) = *(undefined4 *)(pcVar9 + 0x28);
        *(undefined4 *)((int)register0x00000054 + -0x204) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x200) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0x1fc) = uVar16;
        uVar28 = *(undefined4 *)(pcVar9 + 0x3c);
        *(undefined4 *)((int)register0x00000054 + -0x1f8) = *(undefined4 *)(pcVar9 + 0x38);
        *(undefined4 *)((int)register0x00000054 + -500) = uVar28;
        uVar28 = *(undefined4 *)(pcVar9 + 0x94);
        uVar12 = *(undefined4 *)(pcVar9 + 0x98);
        uVar16 = *(undefined4 *)(pcVar9 + 0x9c);
        *(undefined4 *)((int)register0x00000054 + -0x1f0) = *(undefined4 *)(pcVar9 + 0x90);
        *(undefined4 *)((int)register0x00000054 + -0x1ec) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x1e8) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0x1e4) = uVar16;
        uVar28 = *(undefined4 *)(pcVar9 + 0xa4);
        uVar12 = *(undefined4 *)(pcVar9 + 0xa8);
        *(undefined4 *)((int)register0x00000054 + -0x1e0) = *(undefined4 *)(pcVar9 + 0xa0);
        *(undefined4 *)((int)register0x00000054 + -0x1dc) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x1d8) = uVar12;
        uVar28 = *(undefined4 *)(pcVar9 + 0xb0);
        uVar12 = *(undefined4 *)(pcVar9 + 0xb4);
        uVar16 = *(undefined4 *)(pcVar9 + 0xb8);
        *(undefined4 *)((int)register0x00000054 + -0x1d4) = *(undefined4 *)(pcVar9 + 0xac);
        *(undefined4 *)((int)register0x00000054 + -0x1d0) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x1cc) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0x1c8) = uVar16;
        uVar28 = *(undefined4 *)(pcVar9 + 0xc0);
        *(undefined4 *)((int)register0x00000054 + -0x1c4) = *(undefined4 *)(pcVar9 + 0xbc);
        *(undefined4 *)((int)register0x00000054 + -0x1c0) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x19c) =
             *(undefined4 *)((int)register0x00000054 + -0x2f4);
        *(undefined4 *)((int)register0x00000054 + -0x1a0) =
             *(undefined4 *)((int)register0x00000054 + -0x2f0);
        *(undefined4 *)((int)register0x00000054 + -0x194) =
             *(undefined4 *)((int)register0x00000054 + -0x2fc);
        *(int *)((int)register0x00000054 + -400) = iVar6 + 0x400;
        uVar28 = *(undefined4 *)(pcVar9 + 0x40);
        uVar12 = *(undefined4 *)(pcVar9 + 0x44);
        *(undefined4 *)((int)register0x00000054 + -0x198) =
             *(undefined4 *)((int)register0x00000054 + -0x2f8);
        *(undefined4 *)((int)register0x00000054 + -0x1bc) = uVar28;
        *(short *)((int)register0x00000054 + -0x1b8) = (short)uVar12;
        uVar28 = *(undefined4 *)(pcVar9 + 0x54);
        uVar12 = *(undefined4 *)(pcVar9 + 0x58);
        *(undefined4 *)((int)register0x00000054 + -0x1ac) = *(undefined4 *)(pcVar9 + 0x50);
        *(undefined4 *)((int)register0x00000054 + -0x1a8) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x1a4) = uVar12;
        FUN_0c5a50ec(*(undefined4 *)((int)register0x00000054 + -0x2ec),
                     (undefined1 *)((int)register0x00000054 + -0x208),*(undefined2 *)(pcVar9 + 8));
      }
      iVar6 = piVar7[0xd];
      if (iVar6 != 0) {
        FUN_0c5a34c8(piVar7,pcVar9);
        *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x204) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1fc) = 0;
        FUN_0ca61a5c(2,(undefined1 *)((int)register0x00000054 + -0x208));
        *(undefined4 *)(piVar7[0xd] + 0x2b0) = *(undefined4 *)((int)register0x00000054 + -0x208);
        iVar6 = piVar7[0xd];
      }
      if (*(short *)(pcVar9 + 8) != 6) {
        return;
      }
      *(undefined4 *)((int)register0x00000054 + -0x114) =
           *(undefined4 *)((int)register0x00000054 + -0x114);
      *(undefined4 *)((int)register0x00000054 + -0x118) =
           *(undefined4 *)((int)register0x00000054 + -0x128);
      *(undefined4 *)((int)register0x00000054 + -0x11c) = *puVar19;
      bVar4 = pcVar9[0xc6];
      *(char *)(iVar6 + 0x1e8) = (char)((uint)bVar4 << 1);
      *(uint *)((int)register0x00000054 + -0x128) = (uint)bVar4 << 1 & 0xff;
      FUN_0ca4ef40(6,0,0x2cc378a4,0x2cc37010);
      return;
    case '\x0f':
      iVar6 = piVar7[0xe];
      iVar11 = piVar7[0xd];
      *(int *)((int)register0x00000054 + -0x2ec) = iVar6;
      if (iVar6 != 0) {
        puVar17 = (undefined4 *)((int)register0x00000054 + -0x208);
        *(int *)((int)register0x00000054 + -0x2f0) = iVar11;
        func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0x1b6),0,0x6e);
        iVar6 = *(int *)((int)register0x00000054 + -0x2f0);
        *(int *)((int)register0x00000054 + -0x2f0) = iVar6 + 0x150;
        *(int *)((int)register0x00000054 + -0x2f4) = iVar6 + 0x70;
        *(int *)((int)register0x00000054 + -0x2f8) = iVar6 + 0x248;
        *(int *)((int)register0x00000054 + -0x2fc) = iVar6 + 0x330;
        *(int *)((int)register0x00000054 + -0x300) = iVar6 + 0x400;
        uVar28 = *(undefined4 *)(pcVar9 + 0x2c);
        uVar12 = *(undefined4 *)(pcVar9 + 0x30);
        uVar16 = *(undefined4 *)(pcVar9 + 0x34);
        *puVar17 = *(undefined4 *)(pcVar9 + 0x28);
        *(undefined4 *)((int)register0x00000054 + -0x204) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x200) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0x1fc) = uVar16;
        uVar28 = *(undefined4 *)(pcVar9 + 0x3c);
        *(undefined4 *)((int)register0x00000054 + -0x1f8) = *(undefined4 *)(pcVar9 + 0x38);
        *(undefined4 *)((int)register0x00000054 + -500) = uVar28;
        uVar28 = *(undefined4 *)(pcVar9 + 0x94);
        uVar12 = *(undefined4 *)(pcVar9 + 0x98);
        uVar16 = *(undefined4 *)(pcVar9 + 0x9c);
        *(undefined4 *)((int)register0x00000054 + -0x1f0) = *(undefined4 *)(pcVar9 + 0x90);
        *(undefined4 *)((int)register0x00000054 + -0x1ec) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x1e8) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0x1e4) = uVar16;
        uVar28 = *(undefined4 *)(pcVar9 + 0xa4);
        uVar12 = *(undefined4 *)(pcVar9 + 0xa8);
        *(undefined4 *)((int)register0x00000054 + -0x1e0) = *(undefined4 *)(pcVar9 + 0xa0);
        *(undefined4 *)((int)register0x00000054 + -0x1dc) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x1d8) = uVar12;
        uVar28 = *(undefined4 *)(pcVar9 + 0xb0);
        uVar12 = *(undefined4 *)(pcVar9 + 0xb4);
        uVar16 = *(undefined4 *)(pcVar9 + 0xb8);
        *(undefined4 *)((int)register0x00000054 + -0x1d4) = *(undefined4 *)(pcVar9 + 0xac);
        *(undefined4 *)((int)register0x00000054 + -0x1d0) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x1cc) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0x1c8) = uVar16;
        uVar28 = *(undefined4 *)(pcVar9 + 0xc0);
        *(undefined4 *)((int)register0x00000054 + -0x1c4) = *(undefined4 *)(pcVar9 + 0xbc);
        *(undefined4 *)((int)register0x00000054 + -0x1c0) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x19c) =
             *(undefined4 *)((int)register0x00000054 + -0x2f4);
        *(undefined4 *)((int)register0x00000054 + -0x194) =
             *(undefined4 *)((int)register0x00000054 + -0x2fc);
        *(undefined4 *)((int)register0x00000054 + -0x1a0) =
             *(undefined4 *)((int)register0x00000054 + -0x2f0);
        *(int *)((int)register0x00000054 + -400) = *(int *)((int)register0x00000054 + -0x300);
        *(undefined4 *)((int)register0x00000054 + -0x198) =
             *(undefined4 *)((int)register0x00000054 + -0x2f8);
        uVar28 = *(undefined4 *)(pcVar9 + 0x44);
        *(undefined4 *)((int)register0x00000054 + -0x1bc) = *(undefined4 *)(pcVar9 + 0x40);
        *(short *)((int)register0x00000054 + -0x1b8) = (short)uVar28;
        uVar28 = *(undefined4 *)(pcVar9 + 0x54);
        uVar12 = *(undefined4 *)(pcVar9 + 0x58);
        *(undefined4 *)((int)register0x00000054 + -0x1ac) = *(undefined4 *)(pcVar9 + 0x50);
        *(undefined4 *)((int)register0x00000054 + -0x1a8) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x1a4) = uVar12;
        FUN_0c5a51a8(*(undefined4 *)((int)register0x00000054 + -0x2ec),puVar17,
                     *(undefined2 *)(pcVar9 + 8));
        if (*(ushort *)(pcVar9 + 0x42) == 0) {
          piVar7[0x17] = 0;
        }
        else {
          uVar20 = (uint)*(ushort *)(pcVar9 + 0x40) / (uint)*(ushort *)(pcVar9 + 0x42);
          if (((uVar20 != piVar7[0x17]) && (piVar7[0xb] != 0)) &&
             (piVar7[0x17] = uVar20, uVar20 != 0)) {
            FUN_0c5613f4(piVar7[0xb],60000,60000 / uVar20,0);
          }
        }
        iVar6 = piVar7[0xd];
        if (iVar6 == 0) {
          return;
        }
        func_0x0c596e18(puVar17,0,200);
        *(undefined1 *)((int)register0x00000054 + -0x1fe) = 0xf;
        *(char *)((int)register0x00000054 + -0x1fd) = (char)piVar7[0x10];
        cVar18 = pcVar9[0x8c];
        *(undefined1 *)((int)register0x00000054 + -0x208) = 1;
        *(char *)((int)register0x00000054 + -0x17c) = cVar18;
        FUN_0c287554(*(undefined4 *)(iVar6 + 0x24),puVar17,uRam2ce0a734);
        *(char *)(piVar7[0xd] + 0x5f9) = pcVar9[0x50];
        *(undefined4 *)(piVar7[0xd] + 0x5fc) = *(undefined4 *)(pcVar9 + 0x54);
        *(undefined4 *)(piVar7[0xd] + 0x600) = *(undefined4 *)(pcVar9 + 0x58);
        iVar11 = piVar7[0xd];
      }
      if (iVar11 == 0) {
        return;
      }
      unaff_r4 = *puVar19;
      unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x130);
      unaff_r6 = *(undefined4 *)((int)register0x00000054 + -300);
      unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x128);
      unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x124);
      unaff_r9 = *(undefined4 *)((int)register0x00000054 + -0x120);
      unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x11c);
      unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x118);
      in_lr = *(undefined4 *)((int)register0x00000054 + -0x114);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x110);
      param_1 = piVar7;
      param_2 = pcVar9;
      break;
    case '\x10':
      cVar18 = pcVar9[0x18];
      iVar6 = piVar7[0xd];
      *(char *)(piVar7 + 0x19) = cVar18;
      *(undefined4 *)((int)register0x00000054 + -0x114) =
           *(undefined4 *)((int)register0x00000054 + -0x128);
      *(char *)(iVar6 + 0x1a0) = cVar18;
      return;
    case '\x11':
      *(undefined4 *)((int)register0x00000054 + -0x114) =
           *(undefined4 *)((int)register0x00000054 + -0x114);
      *(undefined4 *)((int)register0x00000054 + -0x118) =
           *(undefined4 *)((int)register0x00000054 + -0x124);
      *(undefined4 *)((int)register0x00000054 + -0x11c) =
           *(undefined4 *)((int)register0x00000054 + -0x128);
      *(undefined4 *)((int)register0x00000054 + -0x120) =
           *(undefined4 *)((int)register0x00000054 + -300);
      *(undefined4 *)((int)register0x00000054 + -0x124) =
           *(undefined4 *)((int)register0x00000054 + -0x130);
      *(undefined4 *)((int)register0x00000054 + -0x128) = *puVar19;
      *(undefined4 *)((int)register0x00000054 + -0x1e0) = *(undefined4 *)(piVar7[0xd] + 0x28);
      puVar1 = (uint *)((int)register0x00000054 + -0x1d8);
      FUN_0ca4ef40(6,0,0x2cc371e4,0x2cc37010);
      iVar6 = piVar7[0xd];
      if (*(int *)(iVar6 + 0x28) < 0) {
        *(undefined4 *)((int)register0x00000054 + -0x1c8) = 1;
        *(undefined4 *)((int)register0x00000054 + -0x1e0) = 0;
        uVar28 = FUN_0c287824(0x2cdbc2fc,0,(undefined1 *)((int)register0x00000054 + -0x1c8),1);
        *(undefined4 *)(iVar6 + 0x28) = uVar28;
      }
      func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0x1c8),0,0xa0);
      *puVar1 = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1d4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1d0) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1cc) = 0;
      FUN_0ca61a5c(2,puVar1);
      uVar26 = *puVar1;
      iVar11 = *(int *)((int)register0x00000054 + -0x1d4);
      iVar13 = iVar11 + ((((iVar11 << 5 | uVar26 >> 0x1b) - iVar11) - (uint)(uVar26 * 0x20 < uVar26)
                         ) * 0x200 | uVar26 * 0x1f >> 0x17) + (uint)CARRY4(uVar26 * 0x3e00,uVar26);
      iVar6 = piVar7[0xd];
      uVar20 = *(int *)((int)register0x00000054 + -0x1d0) / 1000;
      *(uint *)((int)register0x00000054 + -0x1c8) = uVar26 * 1000000 + uVar20;
      *(uint *)((int)register0x00000054 + -0x1c4) =
           iVar11 + (((iVar13 * 0x40 | uVar26 * 0x3e01 >> 0x1a) - iVar13) -
                    (uint)(uVar26 * 0xf8040 < uVar26 * 0x3e01)) +
                    (uint)CARRY4(uVar26 * 999999,uVar26) +
           ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar26 * 1000000,uVar20);
      FUN_0c287554(*(undefined4 *)(iVar6 + 0x28),(undefined1 *)((int)register0x00000054 + -0x1c8),
                   uRam2cdbc300);
      return;
    case '\x12':
    case '\x1a':
      *(undefined4 *)((int)register0x00000054 + -0x310) = *(undefined4 *)(piVar7[0xd] + 0x28);
      FUN_0ca4ef40(6,0,0x2cc3710c,0x2cc37010);
      if (*(int *)(piVar7[0xd] + 0x28) < 0) {
        return;
      }
      FUN_0c2874e0();
      *(undefined4 *)(piVar7[0xd] + 0x28) = 0xffffffff;
      return;
    default:
      goto LAB_0c5a373e;
    case '\x15':
      if (*(char *)((int)piVar7 + 0x62) != '\0') {
        return;
      }
      *(undefined1 *)((int)piVar7 + 0x62) = 1;
      *(undefined4 *)((int)register0x00000054 + -0x310) = *(undefined4 *)(piVar7[0xd] + 0x18);
      FUN_0ca4ef40(6,0,0x2cc37358,0x2cc37010);
      iVar6 = piVar7[0xd];
      if (-1 < *(int *)(iVar6 + 0x18)) {
        return;
      }
      *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
      uVar28 = FUN_0c287824(0x2cdbc31c,0,(undefined1 *)((int)register0x00000054 + -0x208),1);
      *(undefined4 *)(iVar6 + 0x18) = uVar28;
      return;
    case '\x16':
      if (*(char *)((int)piVar7 + 0x62) == '\0') {
        return;
      }
      *(undefined1 *)((int)piVar7 + 0x62) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x310) = *(undefined4 *)(piVar7[0xd] + 0x18);
      FUN_0ca4ef40(6,0,0x2cc37378,0x2cc37010);
      if (*(int *)(piVar7[0xd] + 0x18) < 0) {
        return;
      }
      FUN_0c2874e0();
      *(undefined4 *)(piVar7[0xd] + 0x18) = 0xffffffff;
      return;
    case '\x19':
      *(undefined4 *)((int)register0x00000054 + -0x310) = *(undefined4 *)(piVar7[0xd] + 0x28);
      FUN_0ca4ef40(6,0,0x2cc371e4,0x2cc37010);
      iVar6 = piVar7[0xd];
      if (*(int *)(iVar6 + 0x28) < 0) {
        *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x208) = 2;
        uVar28 = FUN_0c287824(0x2cdbc2fc,0,(undefined1 *)((int)register0x00000054 + -0x208),1);
        *(undefined4 *)(iVar6 + 0x28) = uVar28;
      }
      goto LAB_0c5a373e;
    }
    goto code_r0x0c5a34c8;
  }
  piVar8 = (int *)FUN_0c5a2048();
  if ((*piVar8 != 0) && (piVar8 = (int *)FUN_0c5a2048(), *piVar8 != 1)) {
    cVar18 = pcVar9[10];
    goto LAB_0c5a3628;
  }
  iVar6 = FUN_0c5a2048();
  *(uint *)((int)register0x00000054 + -0x310) = (uint)*(ushort *)(iVar6 + 4);
  FUN_0ca4ef40(6,0,0x2cc37334,0x2cc37010);
  puVar17 = (undefined4 *)FUN_0c5a2048();
  uVar28 = puVar17[1];
  puVar22 = (undefined4 *)((int)register0x00000054 + -0x208);
  *puVar22 = *puVar17;
  *(undefined4 *)((int)register0x00000054 + -0x204) = uVar28;
  pcVar25 = (char *)((int)register0x00000054 + -0x2d8);
  *(undefined4 *)((int)register0x00000054 + -0x208) = 2;
  *(undefined1 *)((int)register0x00000054 + -0x202) = 5;
  *(undefined2 *)((int)register0x00000054 + -0x204) = 0;
  FUN_0c5a1fbc(puVar22);
  pcVar25[0] = '\0';
  pcVar25[1] = '\0';
  pcVar25[2] = '\0';
  pcVar25[3] = '\0';
  *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2cc) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2c4) = 0;
  piVar8 = (int *)piVar7[0xd];
  *(undefined4 *)((int)register0x00000054 + -0x2c0) = 0;
  (**(code **)(*piVar8 + 0x18))(piVar8,pcVar9,pcVar25);
  func_0x0c595e30(puVar22,pcVar9,0xd0);
  *(undefined4 *)((int)register0x00000054 + -0x13c) =
       *(undefined4 *)((int)register0x00000054 + -0x2c4);
  *(undefined4 *)((int)register0x00000054 + -0x140) =
       *(undefined4 *)((int)register0x00000054 + -0x2c8);
  if (*(char *)((int)register0x00000054 + -0x2c0) != '\0') {
    *(undefined1 *)((int)register0x00000054 + -0x1fe) =
         *(undefined1 *)((int)register0x00000054 + -0x2bf);
  }
  FUN_0c287554(piVar7[0xf],puVar22,uRam2cdbc2a0);
  puVar17 = *(undefined4 **)((int)register0x00000054 + -0x2d4);
  puVar22 = *(undefined4 **)((int)register0x00000054 + -0x2d0);
  if (puVar17 != puVar22) {
    if (*pcVar25 == '\0') {
      do {
        puVar24 = puVar17 + 4;
        FUN_0c54f124(piVar7,*puVar17,puVar17[1],puVar17[3]);
        puVar17 = puVar24;
      } while (puVar24 != puVar22);
    }
    else {
      do {
        uVar28 = *puVar17;
        uVar12 = puVar17[1];
        uVar16 = puVar17[2];
        *(undefined4 *)((int)register0x00000054 + -0x310) = puVar17[3];
        puVar17 = puVar17 + 4;
        FUN_0c54f0a8(piVar7,uVar28,uVar12,uVar16);
      } while (puVar22 != puVar17);
    }
    puVar22 = *(undefined4 **)((int)register0x00000054 + -0x2d4);
  }
  if (puVar22 != (undefined4 *)0x0) {
    *(undefined4 **)((int)register0x00000054 + -0x2d0) = puVar22;
    FUN_0c9c1eac(puVar22,*(int *)((int)register0x00000054 + -0x2cc) - (int)puVar22);
  }
  if (piVar7[10] != 0) {
    FUN_0c54f3e8(piVar7);
    piVar7[10] = 0;
  }
  if (piVar7[0xb] != 0) {
    FUN_0c54f3e8(piVar7);
    piVar7[0xb] = 0;
  }
  func_0x0c595e30(piVar7 + 0x1a,pcVar9,0xd0);
  iVar6 = FUN_0c5a8750(piVar7[0xd]);
  if (iVar6 == 0) {
LAB_0c5a373e:
    return;
  }
  *(undefined4 *)((int)register0x00000054 + -0x114) =
       *(undefined4 *)((int)register0x00000054 + -0x114);
  *(undefined4 *)((int)register0x00000054 + -0x118) =
       *(undefined4 *)((int)register0x00000054 + -0x128);
  *(undefined4 *)((int)register0x00000054 + -0x11c) =
       *(undefined4 *)((int)register0x00000054 + -300);
  *(undefined4 *)((int)register0x00000054 + -0x120) =
       *(undefined4 *)((int)register0x00000054 + -0x130);
  puVar17 = (undefined4 *)((int)register0x00000054 + -0x124);
  *puVar17 = *puVar19;
  *(undefined4 *)((int)register0x00000054 + -0x138) = 0xe0;
  *puVar19 = 0xf8;
  *(undefined4 *)((int)register0x00000054 + -0x130) = 0xe4;
  FUN_0ca4ef40(6,0,0x2cc37140,0x2cc37010);
  if (*(byte *)(piVar7 + 0x10) < 2) {
    if (pcVar9[0x18] == '\a') {
      uVar28 = 2;
    }
    else {
      uVar28 = 6;
    }
    (**(code **)(*(int *)piVar7[0xd] + 0x28))((int *)piVar7[0xd],3,uVar28);
    (**(code **)(*(int *)piVar7[0xd] + 0x2c))();
  }
  (**(code **)(*(int *)piVar7[0xd] + 0x34))();
  FUN_0c5a8c34(piVar7[0xd]);
  (**(code **)(*(int *)piVar7[0xd] + 0x38))();
  *(undefined4 *)((int)register0x00000054 + -0x114) =
       *(undefined4 *)((int)register0x00000054 + -0x114);
  *(undefined4 *)((int)register0x00000054 + -0x118) =
       *(undefined4 *)((int)register0x00000054 + -0x118);
  *(undefined4 *)((int)register0x00000054 + -0x11c) =
       *(undefined4 *)((int)register0x00000054 + -0x11c);
  *(undefined4 *)((int)register0x00000054 + -0x120) =
       *(undefined4 *)((int)register0x00000054 + -0x120);
  *puVar17 = *puVar17;
  *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x144) = 0;
  *(undefined2 *)((int)register0x00000054 + -0x134) = 0;
  *(uint *)((int)register0x00000054 + -0x140) = (uint)*(byte *)((int)piVar7 + 0x61);
  *(uint *)((int)register0x00000054 + -0x148) = (uint)*(byte *)(piVar7 + 0x18);
  FUN_0ca4ef40(6,0,0x2cc370e4,0x2cc37010);
  iVar6 = piVar7[0xd];
  if (((*(byte *)((int)register0x00000054 + -0x133) & 4) == 0) && (*(char *)(iVar6 + 0x5f4) != '\0')
     ) {
    FUN_0c54f124(piVar7,0x2cdbc2cc,*(byte *)((int)register0x00000054 + -0x133) & 4);
    FUN_0c5a9c30(piVar7[0xd]);
    iVar6 = piVar7[0xd];
  }
  FUN_0c5aa238(iVar6,(undefined1 *)((int)register0x00000054 + -0x134));
  *(undefined2 *)(piVar7 + 0x18) = *(undefined2 *)((int)register0x00000054 + -0x134);
  *(undefined4 *)((int)register0x00000054 + -0x148) = *(undefined4 *)(piVar7[0xd] + 0x28);
  FUN_0ca4ef40(6,0,0x2cc3710c,0x2cc37010);
  iVar6 = piVar7[0xd];
  if (-1 < *(int *)(iVar6 + 0x28)) {
    FUN_0c2874e0(*(int *)(iVar6 + 0x28));
    *(undefined4 *)(piVar7[0xd] + 0x28) = 0xffffffff;
    iVar6 = piVar7[0xd];
  }
  *(undefined4 *)((int)register0x00000054 + -0x134) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
  *(undefined4 *)((int)register0x00000054 + -300) = 0;
  FUN_0c5a9878(iVar6,(undefined1 *)((int)register0x00000054 + -0x134));
  puVar19 = *(undefined4 **)((int)register0x00000054 + -0x130);
  for (puVar17 = *(undefined4 **)((int)register0x00000054 + -0x134); puVar17 != puVar19;
      puVar17 = puVar17 + 4) {
    FUN_0c54f124(piVar7,*puVar17,puVar17[1],puVar17[3]);
  }
  FUN_0c54f34c(piVar7,0x2ce0a828,0);
  FUN_0c54f34c(piVar7,0x2ce0a828,1);
  FUN_0c54f34c(piVar7,0x2cdbc2bc,0);
  FUN_0c54f34c(piVar7,0x2cdbc2c4,0);
  FUN_0c54f34c(piVar7,0x2cdbc31c,0);
  FUN_0c54f34c(piVar7,0x2ce0a830,0);
  iVar6 = piVar7[0xd];
  if (0 < *(int *)(iVar6 + 0x24)) {
    FUN_0c2874e0();
    iVar6 = piVar7[0xd];
  }
  if (0 < *(int *)(iVar6 + 8)) {
    FUN_0c2874e0();
    iVar6 = piVar7[0xd];
  }
  if (0 < *(int *)(iVar6 + 0xc)) {
    FUN_0c2874e0();
    iVar6 = piVar7[0xd];
  }
  if (0 < *(int *)(iVar6 + 0x1c)) {
    FUN_0c2874e0();
    iVar6 = piVar7[0xd];
  }
  if (0 < *(int *)(iVar6 + 0x18)) {
    FUN_0c2874e0();
    iVar6 = piVar7[0xd];
  }
  if (0 < *(int *)(iVar6 + 0x20)) {
    FUN_0c2874e0();
  }
  if (0 < *(int *)piVar7[0xe]) {
    FUN_0c2874e0();
  }
  piVar8 = (int *)piVar7[0xd];
  if (0 < piVar8[10]) {
    FUN_0c2874e0(piVar8[10]);
    piVar8 = (int *)piVar7[0xd];
    if (piVar8 == (int *)0x0) goto LAB_0c5a30f8;
  }
  (**(code **)(*piVar8 + 4))();
LAB_0c5a30f8:
  iVar6 = piVar7[0xe];
  if (iVar6 != 0) {
    FUN_0c5a4f4c(iVar6);
    FUN_0c9c1eac(iVar6,0x164);
  }
  piVar7[0x50] = 0;
  piVar7[0x51] = 0;
  piVar7[0xd] = 0;
  piVar7[0xe] = 0;
  *(undefined1 *)((int)piVar7 + 0x62) = 0;
  piVar7[0x4e] = 0;
  piVar7[0x54] = 0;
  *(undefined4 *)((int)register0x00000054 + -0x148) = 0;
  FUN_0ca4ef40(6,0,0x2cc37128,0x2cc37010);
  iVar6 = *(int *)((int)register0x00000054 + -0x134);
  if (iVar6 != 0) {
    *(int *)((int)register0x00000054 + -0x130) = iVar6;
    FUN_0c9c1eac(iVar6,*(int *)((int)register0x00000054 + -300) - iVar6);
  }
  return;
}


