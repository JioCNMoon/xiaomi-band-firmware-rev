// FUN_0c5a4748 @ 0xc5a4748  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5a34b0) */
/* WARNING: Removing unreachable block (ram,0x0c5a33fe) */

void FUN_0c5a4748(int *param_1,char *param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  byte bVar3;
  ushort uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  code *pcVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 *unaff_r4;
  int *unaff_r5;
  char cVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined4 *unaff_r6;
  undefined4 uVar22;
  byte *unaff_r7;
  undefined4 *puVar23;
  char *unaff_r8;
  char *pcVar24;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint uVar25;
  undefined4 unaff_r11;
  uint uVar26;
  undefined4 uVar27;
  undefined4 in_lr;
  bool bVar28;
  undefined4 *puVar29;
  undefined8 uVar30;
  
  if (*param_2 != '\x01') {
    return;
  }
code_r0x0c5a35b4:
  pcVar9 = param_2;
  piVar5 = param_1;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(char **)((int)register0x00000054 + -0x14) = unaff_r8;
  *(byte **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 **)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
  puVar29 = (undefined4 *)((int)register0x00000054 + -0x24);
  *puVar29 = unaff_r4;
  uVar19 = (uint)(byte)pcVar9[10];
  do {
    bVar3 = pcVar9[0xb];
    uVar4 = *(ushort *)(pcVar9 + 8);
    puVar6 = (undefined4 *)FUN_0c5a2048();
    uVar13 = *puVar6;
    *(uint *)((int)register0x00000054 + -0x1f8) = (uint)uVar4;
    *(undefined4 *)((int)register0x00000054 + -500) = uVar13;
    *(uint *)((int)register0x00000054 + -0x200) = uVar19;
    *(uint *)((int)register0x00000054 + -0x1fc) = (uint)bVar3;
    FUN_0ca4ef40(6,0,0x2cc37220,0x2cc37010);
    cVar18 = pcVar9[10];
    if (cVar18 == '\x03') {
      piVar7 = (int *)FUN_0c5a2048();
      if (*piVar7 == 2) {
        if (piVar5[0xd] != 0) {
          FUN_0ca4ef40(4,0,0x2cc3719c,0x2cc37010);
          FUN_0c5a2fc0(piVar5);
          FUN_0ca4ef40(6,0,0x2cc37244,0x2cc37010);
        }
        cVar18 = pcVar9[0xb];
        puVar29 = (undefined4 *)((int)register0x00000054 + -0xf8);
        *(undefined2 *)((int)register0x00000054 + -0xf4) = *(undefined2 *)(pcVar9 + 8);
        *(char *)((int)register0x00000054 + -0xf2) = cVar18;
        *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
        FUN_0c5a1fbc(puVar29);
        iVar8 = FUN_0c5a2048();
        *(uint *)((int)register0x00000054 + -0x200) = (uint)*(ushort *)(iVar8 + 4);
        FUN_0ca4ef40(6,0,0x2cc37258,0x2cc37010);
        *(char *)(piVar5 + 0x10) = pcVar9[0xb];
        *(char *)((int)piVar5 + 99) = pcVar9[0x10];
        iVar8 = FUN_0c5a8b18(pcVar9);
        *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
        *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
        piVar5[0xd] = iVar8;
        uVar30 = FUN_0c287824(0x2ce0a730,0,puVar29,1);
        uVar19 = (uint)((ulonglong)uVar30 >> 0x20);
        *(int *)(iVar8 + 0x24) = (int)uVar30;
        if (*(byte *)(piVar5 + 0x10) < 2) {
          iVar8 = piVar5[0xd];
          uVar13 = FUN_0c54f31c(piVar5,0x2ce0a828,0,1);
          *(undefined4 *)(iVar8 + 0x10) = uVar13;
          iVar8 = piVar5[0xd];
          uVar13 = FUN_0c54f31c(piVar5,0x2ce0a828,1);
          *(undefined4 *)(iVar8 + 0x14) = uVar13;
          iVar8 = piVar5[0xd];
          uVar13 = FUN_0c54f31c(piVar5,0x2cdbc2bc,0,3);
          *(undefined4 *)(iVar8 + 4) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
          iVar8 = piVar5[0xd];
          uVar13 = FUN_0c287824(0x2cdbc2c4,0,puVar29,1);
          *(undefined4 *)(iVar8 + 8) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x1c8) = 1;
          iVar8 = piVar5[0xd];
          uVar13 = FUN_0c287824(0x2cdbc2c4,0,(undefined4 *)((int)register0x00000054 + -0x1c8),1);
          *(undefined4 *)(iVar8 + 0xc) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
          iVar8 = piVar5[0xd];
          uVar13 = FUN_0c287824(0x2ce0a820,0,puVar29,1);
          *(undefined4 *)(iVar8 + 0x1c) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
          iVar8 = piVar5[0xd];
          uVar30 = FUN_0c287824(0x2cdbc2fc,0,puVar29,1);
          uVar19 = (uint)((ulonglong)uVar30 >> 0x20);
          *(int *)(iVar8 + 0x20) = (int)uVar30;
        }
        else if (*(byte *)(piVar5 + 0x10) == 2) {
          iVar8 = piVar5[0xd];
          uVar13 = FUN_0c54f31c(piVar5,0x2ce0a828,0,1);
          *(undefined4 *)(iVar8 + 0x10) = uVar13;
          iVar8 = piVar5[0xd];
          uVar13 = FUN_0c54f31c(piVar5,0x2ce0a828,1);
          *(undefined4 *)(iVar8 + 0x14) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
          iVar8 = piVar5[0xd];
          uVar30 = FUN_0c287824(0x2cdbc31c,0,puVar29,1);
          uVar19 = (uint)((ulonglong)uVar30 >> 0x20);
          *(int *)(iVar8 + 0x18) = (int)uVar30;
        }
        pcVar24 = (char *)((int)register0x00000054 + -0x1c8);
        uVar25 = *(uint *)(pcVar9 + 0x20);
        iVar8 = *(int *)(pcVar9 + 0x24);
        if (uVar25 == 0 && iVar8 == 0) {
LAB_0c5a385c:
          iVar11 = 1000;
          iVar14 = 0;
        }
        else {
          iVar14 = 0;
          *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xf0) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xec) = 0;
          FUN_0ca61a5c(1,puVar29);
          uVar26 = *(uint *)((int)register0x00000054 + -0xf8);
          iVar11 = *(int *)((int)register0x00000054 + -0xf4);
          uVar16 = *(int *)((int)register0x00000054 + -0xf0) / 1000000;
          uVar19 = uVar26 * 1000 + uVar16;
          iVar11 = ((iVar11 + ((((iVar11 << 5 | uVar26 >> 0x1b) - iVar11) -
                               (uint)(uVar26 * 0x20 < uVar26)) * 4 | uVar26 * 0x1f >> 0x1e) +
                              (uint)CARRY4(uVar26 * 0x7c,uVar26)) * 8 | uVar26 * 0x7d >> 0x1d) +
                   ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar26 * 1000,uVar16);
          uVar16 = iVar11 - iVar8;
          if (uVar16 != uVar19 < uVar25 ||
              uVar16 - (uVar19 < uVar25) < (uint)(999 < uVar19 - uVar25)) goto LAB_0c5a385c;
          bVar28 = uVar25 < uVar19;
          uVar25 = uVar25 - uVar19;
          uVar19 = 0x1f5;
          iVar8 = (iVar8 - iVar11) - (uint)bVar28;
          uVar16 = iVar8 + (uint)(0xfffffc17 < uVar25);
          if (uVar16 == 0 && (500 < uVar25 + 1000) <= uVar16) {
            iVar11 = 1;
          }
          else {
            iVar11 = uVar25 + 500;
            iVar14 = iVar8 + (uint)(0xfffffe0b < uVar25);
          }
        }
        *(undefined4 *)((int)register0x00000054 + -0x1f8) = 1;
        *(undefined4 *)((int)register0x00000054 + -500) = 1;
        *(undefined4 *)((int)register0x00000054 + -0x200) = 1000;
        *(undefined4 *)((int)register0x00000054 + -0x1fc) = 0;
        iVar8 = FUN_0c54f370(piVar5,uVar19,iVar11,iVar14);
        piVar5[10] = iVar8;
        if (*(ushort *)(pcVar9 + 0x42) == 0) {
          piVar5[0x17] = 0;
        }
        else {
          uVar19 = (uint)*(ushort *)(pcVar9 + 0x40) / (uint)*(ushort *)(pcVar9 + 0x42);
          piVar5[0x17] = uVar19;
          if (uVar19 != 0) {
            *(undefined4 *)((int)register0x00000054 + -500) = 2;
            *(undefined4 *)((int)register0x00000054 + -0x1f8) = 1;
            *(undefined4 *)((int)register0x00000054 + -0x1fc) = 0;
            *(uint *)((int)register0x00000054 + -0x200) = 60000 / uVar19;
            iVar8 = FUN_0c54f370(piVar5);
            goto LAB_0c5a38b4;
          }
        }
        *(undefined4 *)((int)register0x00000054 + -0x1f8) = 1;
        *(undefined4 *)((int)register0x00000054 + -500) = 2;
        *(undefined4 *)((int)register0x00000054 + -0x200) = 1000;
        *(undefined4 *)((int)register0x00000054 + -0x1fc) = 0;
        iVar8 = FUN_0c54f370(piVar5);
LAB_0c5a38b4:
        pcVar24[0] = '\0';
        pcVar24[1] = '\0';
        pcVar24[2] = '\0';
        pcVar24[3] = '\0';
        *(undefined4 *)((int)register0x00000054 + -0x1c4) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1c0) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1bc) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1b8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1b4) = 0;
        piVar5[0xb] = iVar8;
        piVar7 = (int *)piVar5[0xd];
        *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0;
        (**(code **)(*piVar7 + 8))(piVar7,pcVar9,pcVar24);
        func_0x0c595e30(puVar29,pcVar9,0xd0);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -0x1b4);
        *(undefined4 *)((int)register0x00000054 + -0x30) =
             *(undefined4 *)((int)register0x00000054 + -0x1b8);
        if (*(char *)((int)register0x00000054 + -0x1b0) != '\0') {
          *(undefined1 *)((int)register0x00000054 + -0xee) =
               *(undefined1 *)((int)register0x00000054 + -0x1af);
        }
        FUN_0c287554(piVar5[0xf],puVar29,uRam2cdbc2a0);
        puVar6 = *(undefined4 **)((int)register0x00000054 + -0x1c4);
        puVar21 = *(undefined4 **)((int)register0x00000054 + -0x1c0);
        if (puVar6 != puVar21) {
          if (*pcVar24 == '\0') {
            do {
              puVar23 = puVar6 + 4;
              FUN_0c54f124(piVar5,*puVar6,puVar6[1],puVar6[3]);
              puVar6 = puVar23;
            } while (puVar21 != puVar23);
          }
          else {
            do {
              uVar13 = *puVar6;
              uVar12 = puVar6[1];
              uVar17 = puVar6[2];
              *(undefined4 *)((int)register0x00000054 + -0x200) = puVar6[3];
              puVar6 = puVar6 + 4;
              FUN_0c54f0a8(piVar5,uVar13,uVar12,uVar17);
            } while (puVar21 != puVar6);
          }
          puVar21 = *(undefined4 **)((int)register0x00000054 + -0x1c4);
        }
        if (puVar21 != (undefined4 *)0x0) {
          *(undefined4 **)((int)register0x00000054 + -0x1c0) = puVar21;
          FUN_0c9c1eac(puVar21,*(int *)((int)register0x00000054 + -0x1bc) - (int)puVar21);
        }
        iVar8 = FUN_0c9c1e5c(0x164);
        *(int *)((int)register0x00000054 + -0x1dc) = iVar8;
        if (iVar8 == 0) {
          *(char **)((int)register0x00000054 + -0x1e0) = pcVar9 + 0x28;
        }
        else {
          func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0xa6),0,0x6e);
          *(char **)((int)register0x00000054 + -0x1e0) = pcVar9 + 0x28;
          uVar13 = *(undefined4 *)(pcVar9 + 0x2c);
          uVar12 = *(undefined4 *)(pcVar9 + 0x30);
          uVar17 = *(undefined4 *)(pcVar9 + 0x34);
          *puVar29 = *(undefined4 *)(pcVar9 + 0x28);
          *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0xf0) = uVar12;
          *(undefined4 *)((int)register0x00000054 + -0xec) = uVar17;
          uVar13 = *(undefined4 *)(pcVar9 + 0x3c);
          *(undefined4 *)((int)register0x00000054 + -0xe8) = *(undefined4 *)(pcVar9 + 0x38);
          *(undefined4 *)((int)register0x00000054 + -0xe4) = uVar13;
          uVar13 = *(undefined4 *)(pcVar9 + 0x94);
          uVar12 = *(undefined4 *)(pcVar9 + 0x98);
          uVar17 = *(undefined4 *)(pcVar9 + 0x9c);
          *(undefined4 *)((int)register0x00000054 + -0xe0) = *(undefined4 *)(pcVar9 + 0x90);
          *(undefined4 *)((int)register0x00000054 + -0xdc) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0xd8) = uVar12;
          *(undefined4 *)((int)register0x00000054 + -0xd4) = uVar17;
          uVar13 = *(undefined4 *)(pcVar9 + 0xa4);
          uVar12 = *(undefined4 *)(pcVar9 + 0xa8);
          *(undefined4 *)((int)register0x00000054 + -0xd0) = *(undefined4 *)(pcVar9 + 0xa0);
          *(undefined4 *)((int)register0x00000054 + -0xcc) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -200) = uVar12;
          uVar13 = *(undefined4 *)(pcVar9 + 0xb0);
          uVar12 = *(undefined4 *)(pcVar9 + 0xb4);
          uVar17 = *(undefined4 *)(pcVar9 + 0xb8);
          *(undefined4 *)((int)register0x00000054 + -0xc4) = *(undefined4 *)(pcVar9 + 0xac);
          *(undefined4 *)((int)register0x00000054 + -0xc0) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0xbc) = uVar12;
          *(undefined4 *)((int)register0x00000054 + -0xb8) = uVar17;
          uVar13 = *(undefined4 *)(pcVar9 + 0xc0);
          iVar8 = piVar5[0xd];
          *(undefined4 *)((int)register0x00000054 + -0xb4) = *(undefined4 *)(pcVar9 + 0xbc);
          *(undefined4 *)((int)register0x00000054 + -0xb0) = uVar13;
          *(int *)((int)register0x00000054 + -0x90) = iVar8 + 0x150;
          uVar13 = *(undefined4 *)(pcVar9 + 0x40);
          uVar12 = *(undefined4 *)(pcVar9 + 0x44);
          *(int *)((int)register0x00000054 + -0x8c) = iVar8 + 0x70;
          *(undefined4 *)((int)register0x00000054 + -0xac) = uVar13;
          *(short *)((int)register0x00000054 + -0xa8) = (short)uVar12;
          uVar13 = *(undefined4 *)(pcVar9 + 0x4c);
          *(undefined4 *)((int)register0x00000054 + -0xa4) = *(undefined4 *)(pcVar9 + 0x48);
          *(undefined4 *)((int)register0x00000054 + -0xa0) = uVar13;
          *(int *)((int)register0x00000054 + -0x88) = iVar8 + 0x248;
          *(int *)((int)register0x00000054 + -0x80) = iVar8 + 0x400;
          *(int *)((int)register0x00000054 + -0x84) = iVar8 + 0x330;
          uVar13 = *(undefined4 *)(pcVar9 + 0x54);
          uVar12 = *(undefined4 *)(pcVar9 + 0x58);
          *(undefined4 *)((int)register0x00000054 + -0x9c) = *(undefined4 *)(pcVar9 + 0x50);
          *(undefined4 *)((int)register0x00000054 + -0x98) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0x94) = uVar12;
          FUN_0c5a4764(*(undefined4 *)((int)register0x00000054 + -0x1dc),puVar29);
        }
        piVar5[0xe] = *(int *)((int)register0x00000054 + -0x1dc);
        *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
        *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
        uVar13 = FUN_0c287824(0x2ce0a830,0,puVar29,5);
        piVar7 = *(int **)((int)register0x00000054 + -0x1e0);
        **(undefined4 **)((int)register0x00000054 + -0x1dc) = uVar13;
        iVar8 = piVar7[1];
        iVar11 = piVar7[2];
        iVar14 = piVar7[3];
        piVar5[0x11] = *piVar7;
        piVar5[0x12] = iVar8;
        piVar5[0x13] = iVar11;
        piVar5[0x14] = iVar14;
        iVar8 = piVar7[5];
        piVar5[0x15] = piVar7[4];
        piVar5[0x16] = iVar8;
        if (pcVar9[0x88] == '\0') {
          return;
        }
        *(undefined2 *)((int)register0x00000054 + -0xf8) = *(undefined2 *)(pcVar9 + 0x89);
        FUN_0c5a3270(piVar5,puVar29);
        return;
      }
      cVar18 = pcVar9[10];
    }
    if (cVar18 == '\b') {
      func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0xf8),pcVar9,0xd0);
      uVar2 = *(undefined2 *)(pcVar9 + 0x18);
      *(undefined1 *)((int)register0x00000054 + -0x6d) = 8;
      *(undefined1 *)((int)register0x00000054 + -0xee) = 3;
      *(undefined2 *)((int)register0x00000054 + -0xf0) = uVar2;
      iVar8 = piVar5[0x12];
      iVar11 = piVar5[0x13];
      iVar14 = piVar5[0x14];
      *(int *)((int)register0x00000054 + -0xd0) = piVar5[0x11];
      *(int *)((int)register0x00000054 + -0xcc) = iVar8;
      *(int *)((int)register0x00000054 + -200) = iVar11;
      *(int *)((int)register0x00000054 + -0xc4) = iVar14;
      iVar8 = piVar5[0x16];
      *(int *)((int)register0x00000054 + -0xc0) = piVar5[0x15];
      *(int *)((int)register0x00000054 + -0xbc) = iVar8;
      *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
      *(undefined4 *)((int)register0x00000054 + -100) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
      iVar8 = *piVar5;
      uVar13 = *(undefined4 *)(pcVar9 + 0x40);
      uVar12 = *(undefined4 *)(pcVar9 + 0x44);
      *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xb8) = uVar13;
      *(short *)((int)register0x00000054 + -0xb4) = (short)uVar12;
      pcVar15 = *(code **)(iVar8 + 0x28);
      goto joined_r0x0c5a3732;
    }
    if (cVar18 == '\x1c') {
      if ((byte)pcVar9[0xb] == 1) {
        iVar8 = FUN_0c5a2048();
        uVar19 = (uint)*(ushort *)(pcVar9 + 8);
        uVar4 = *(ushort *)(iVar8 + 4);
        if (uVar4 != uVar19) {
          puVar29 = (undefined4 *)FUN_0c5a2048();
          uVar2 = *(undefined2 *)(pcVar9 + 8);
          uVar13 = puVar29[1];
          *(undefined4 *)((int)register0x00000054 + -0xf8) = *puVar29;
          *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar13;
          *(undefined2 *)((int)register0x00000054 + -0xf4) = uVar2;
          FUN_0c5a1fbc((undefined4 *)((int)register0x00000054 + -0xf8));
          if (piVar5[0xd] != 0) {
            *(undefined2 *)(piVar5[0xd] + 0x158) = *(undefined2 *)(pcVar9 + 8);
          }
          uVar19 = (uint)*(ushort *)(pcVar9 + 8);
        }
        puVar10 = (undefined1 *)((int)register0x00000054 + -0xf8);
        *(uint *)((int)register0x00000054 + -0x200) = (uint)uVar4;
        *(uint *)((int)register0x00000054 + -0x1fc) = uVar19;
        FUN_0ca4ef40(6,0,0x2cc37290,0x2cc37010);
        func_0x0c595e30(puVar10,pcVar9,0xd0);
        iVar8 = *piVar5;
        *(undefined1 *)((int)register0x00000054 + -0xee) = 0xe;
        if (*(code **)(iVar8 + 0x28) == (code *)0xc5a4749) {
          if (*(char *)((int)register0x00000054 + -0xf8) == '\x01') {
            FUN_0c5a35b4(piVar5,puVar10);
          }
        }
        else {
          (**(code **)(iVar8 + 0x28))(piVar5,puVar10);
        }
        func_0x0c595e30(puVar10,pcVar9,0xd0);
        iVar8 = piVar5[0xf];
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0x214;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x20000;
        FUN_0c287554(iVar8,puVar10,uRam2cdbc2a0);
        return;
      }
      *(uint *)((int)register0x00000054 + -0x200) = (uint)(byte)pcVar9[0xb];
      FUN_0ca4ef40(3,0,0x2cc37268,0x2cc37010);
      return;
    }
    if (cVar18 == '\x14') {
      *(undefined4 *)((int)register0x00000054 + -0x1c8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1c4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1c0) = 0;
      func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0xf8),pcVar9,0xd0);
      *(undefined4 *)((int)register0x00000054 + -0x1c4) = 0x400000;
      *(undefined4 *)((int)register0x00000054 + -0x2c) =
           *(undefined4 *)((int)register0x00000054 + -0x1c4);
      *(undefined4 *)((int)register0x00000054 + -0x30) =
           *(undefined4 *)((int)register0x00000054 + -0x1c8);
      FUN_0c287554(piVar5[0xf],(undefined1 *)((int)register0x00000054 + -0xf8),uRam2cdbc2a0);
      return;
    }
    if (piVar5[0xd] == 0) {
      uVar13 = 0x2cc372ac;
      uVar12 = *puVar29;
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0x20);
      uVar20 = *(undefined4 *)((int)register0x00000054 + -0x1c);
      uVar22 = *(undefined4 *)((int)register0x00000054 + -0x18);
      uVar27 = *(undefined4 *)((int)register0x00000054 + -4);
      goto code_r0x0ca4ef40;
    }
    if (cVar18 != '\x04') goto LAB_0c5a3610;
    piVar7 = (int *)FUN_0c5a2048();
    if (*piVar7 == 0) {
      iVar8 = FUN_0c5a2048();
      *(uint *)((int)register0x00000054 + -0x200) = (uint)*(ushort *)(iVar8 + 4);
      FUN_0ca4ef40(6,0,0x2cc372bc,0x2cc37010);
      if (pcVar9[0x18] == ' ') {
        return;
      }
      (**(code **)(*(int *)piVar5[0xd] + 0x28))((int *)piVar5[0xd],3,1);
      if (((byte)pcVar9[0x18] - 0x20 < 2) && (piVar5[0xe] != 0)) {
        iVar8 = piVar5[0xd];
        *(undefined4 *)((int)register0x00000054 + -0x1fc) = *(undefined4 *)(iVar8 + 0x2f4);
        *(undefined4 *)((int)register0x00000054 + -0x200) = *(undefined4 *)(iVar8 + 0x2f0);
        FUN_0ca4ef40(6,0,0x2cc372cc,0x2cc37010);
        FUN_0c5a5088(piVar5[0xe]);
      }
      (**(code **)(*(int *)piVar5[0xd] + 0xc))((int *)piVar5[0xd],pcVar9);
      iVar8 = piVar5[0xd];
      *(undefined4 *)(iVar8 + 0x618) = 0;
      *(undefined4 *)(iVar8 + 0x61c) = 0;
      *(undefined4 *)(piVar5[0xd] + 0x60c) = 0;
      return;
    }
    cVar18 = pcVar9[10];
    if (cVar18 != '\x04') goto LAB_0c5a3610;
    piVar7 = (int *)FUN_0c5a2048();
    if (*piVar7 != 1) goto code_r0x0c5a3aca;
    pcVar9[10] = '\x06';
    if (*(code **)(*piVar5 + 0x28) == (code *)0xc5a4749) {
      if (*pcVar9 == '\x01') {
        FUN_0c5a35b4(piVar5,pcVar9);
      }
    }
    else {
      (**(code **)(*piVar5 + 0x28))(piVar5,pcVar9);
    }
    pcVar9[10] = '\x04';
    if (*(code **)(*piVar5 + 0x28) != (code *)0xc5a4749) {
                    /* WARNING: Could not recover jumptable at 0x0c5a46f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar5 + 0x28))(piVar5,pcVar9);
      return;
    }
    if (*pcVar9 != '\x01') {
      return;
    }
    uVar19 = 4;
  } while( true );
code_r0x0c5a3d34:
  iVar8 = piVar5[0xe];
  iVar11 = piVar5[0xd];
  *(int *)((int)register0x00000054 + -0x1dc) = iVar8;
  if (iVar8 != 0) {
    puVar6 = (undefined4 *)((int)register0x00000054 + -0xf8);
    *(int *)((int)register0x00000054 + -0x1e0) = iVar11;
    func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0xa6),0,0x6e);
    iVar8 = *(int *)((int)register0x00000054 + -0x1e0);
    *(int *)((int)register0x00000054 + -0x1e0) = iVar8 + 0x150;
    *(int *)((int)register0x00000054 + -0x1e4) = iVar8 + 0x70;
    *(int *)((int)register0x00000054 + -0x1e8) = iVar8 + 0x248;
    *(int *)((int)register0x00000054 + -0x1ec) = iVar8 + 0x330;
    *(int *)((int)register0x00000054 + -0x1f0) = iVar8 + 0x400;
    uVar13 = *(undefined4 *)(pcVar9 + 0x2c);
    uVar12 = *(undefined4 *)(pcVar9 + 0x30);
    uVar17 = *(undefined4 *)(pcVar9 + 0x34);
    *puVar6 = *(undefined4 *)(pcVar9 + 0x28);
    *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0xf0) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0xec) = uVar17;
    uVar13 = *(undefined4 *)(pcVar9 + 0x3c);
    *(undefined4 *)((int)register0x00000054 + -0xe8) = *(undefined4 *)(pcVar9 + 0x38);
    *(undefined4 *)((int)register0x00000054 + -0xe4) = uVar13;
    uVar13 = *(undefined4 *)(pcVar9 + 0x94);
    uVar12 = *(undefined4 *)(pcVar9 + 0x98);
    uVar17 = *(undefined4 *)(pcVar9 + 0x9c);
    *(undefined4 *)((int)register0x00000054 + -0xe0) = *(undefined4 *)(pcVar9 + 0x90);
    *(undefined4 *)((int)register0x00000054 + -0xdc) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0xd8) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0xd4) = uVar17;
    uVar13 = *(undefined4 *)(pcVar9 + 0xa4);
    uVar12 = *(undefined4 *)(pcVar9 + 0xa8);
    *(undefined4 *)((int)register0x00000054 + -0xd0) = *(undefined4 *)(pcVar9 + 0xa0);
    *(undefined4 *)((int)register0x00000054 + -0xcc) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -200) = uVar12;
    uVar13 = *(undefined4 *)(pcVar9 + 0xb0);
    uVar12 = *(undefined4 *)(pcVar9 + 0xb4);
    uVar17 = *(undefined4 *)(pcVar9 + 0xb8);
    *(undefined4 *)((int)register0x00000054 + -0xc4) = *(undefined4 *)(pcVar9 + 0xac);
    *(undefined4 *)((int)register0x00000054 + -0xc0) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0xbc) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = uVar17;
    uVar13 = *(undefined4 *)(pcVar9 + 0xc0);
    *(undefined4 *)((int)register0x00000054 + -0xb4) = *(undefined4 *)(pcVar9 + 0xbc);
    *(undefined4 *)((int)register0x00000054 + -0xb0) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x8c) =
         *(undefined4 *)((int)register0x00000054 + -0x1e4);
    *(undefined4 *)((int)register0x00000054 + -0x84) =
         *(undefined4 *)((int)register0x00000054 + -0x1ec);
    *(undefined4 *)((int)register0x00000054 + -0x90) =
         *(undefined4 *)((int)register0x00000054 + -0x1e0);
    *(int *)((int)register0x00000054 + -0x80) = *(int *)((int)register0x00000054 + -0x1f0);
    *(undefined4 *)((int)register0x00000054 + -0x88) =
         *(undefined4 *)((int)register0x00000054 + -0x1e8);
    uVar13 = *(undefined4 *)(pcVar9 + 0x44);
    *(undefined4 *)((int)register0x00000054 + -0xac) = *(undefined4 *)(pcVar9 + 0x40);
    *(short *)((int)register0x00000054 + -0xa8) = (short)uVar13;
    uVar13 = *(undefined4 *)(pcVar9 + 0x54);
    uVar12 = *(undefined4 *)(pcVar9 + 0x58);
    *(undefined4 *)((int)register0x00000054 + -0x9c) = *(undefined4 *)(pcVar9 + 0x50);
    *(undefined4 *)((int)register0x00000054 + -0x98) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x94) = uVar12;
    FUN_0c5a51a8(*(undefined4 *)((int)register0x00000054 + -0x1dc),puVar6,
                 *(undefined2 *)(pcVar9 + 8));
    if (*(ushort *)(pcVar9 + 0x42) == 0) {
      piVar5[0x17] = 0;
    }
    else {
      uVar19 = (uint)*(ushort *)(pcVar9 + 0x40) / (uint)*(ushort *)(pcVar9 + 0x42);
      if (((uVar19 != piVar5[0x17]) && (piVar5[0xb] != 0)) && (piVar5[0x17] = uVar19, uVar19 != 0))
      {
        FUN_0c5613f4(piVar5[0xb],60000,60000 / uVar19,0);
      }
    }
    iVar8 = piVar5[0xd];
    if (iVar8 == 0) {
      return;
    }
    func_0x0c596e18(puVar6,0,200);
    *(undefined1 *)((int)register0x00000054 + -0xee) = 0xf;
    *(char *)((int)register0x00000054 + -0xed) = (char)piVar5[0x10];
    cVar18 = pcVar9[0x8c];
    *(undefined1 *)((int)register0x00000054 + -0xf8) = 1;
    *(char *)((int)register0x00000054 + -0x6c) = cVar18;
    FUN_0c287554(*(undefined4 *)(iVar8 + 0x24),puVar6,uRam2ce0a734);
    *(char *)(piVar5[0xd] + 0x5f9) = pcVar9[0x50];
    *(undefined4 *)(piVar5[0xd] + 0x5fc) = *(undefined4 *)(pcVar9 + 0x54);
    *(undefined4 *)(piVar5[0xd] + 0x600) = *(undefined4 *)(pcVar9 + 0x58);
    iVar11 = piVar5[0xd];
  }
  if (iVar11 == 0) {
    return;
  }
  unaff_r9 = *(undefined4 *)((int)register0x00000054 + -0x10);
  unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0xc);
  unaff_r11 = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -0x14);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0x18)
  ;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x1c);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x20);
  *(undefined4 *)((int)register0x00000054 + -0x18) = *puVar29;
  iVar8 = piVar5[0xd];
  unaff_r7 = (byte *)((int)register0x00000054 + -0x108);
  if (iVar8 == 0) {
    uVar13 = 0x2cc37200;
    uVar12 = *(undefined4 *)((int)register0x00000054 + -0x18);
    uVar17 = *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar20 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar22 = *(undefined4 *)((int)register0x00000054 + -0xc);
    uVar27 = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca4ef40:
    *(undefined4 *)((int)register0x00000054 + -4) = 0x2cc37010;
    *(undefined4 *)((int)register0x00000054 + -8) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar27;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar22;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x18) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar12;
    iVar8 = FUN_0ca4efc4();
    if (iVar8 != 0) {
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
  *unaff_r7 = 0;
  *(undefined4 *)((int)register0x00000054 + -0xec) = 0;
  FUN_0c5a8c7c(iVar8,pcVar9,unaff_r7);
  if (*unaff_r7 == 0) {
    return;
  }
  unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x100);
  unaff_r6 = *(undefined4 **)((int)register0x00000054 + -0xfc);
  if (unaff_r4 == unaff_r6) {
LAB_0c5a3524:
    func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0xe8),pcVar9,0xd0);
    *(undefined4 *)((int)register0x00000054 + -0x1c) =
         *(undefined4 *)((int)register0x00000054 + -0xf0);
    *(undefined4 *)((int)register0x00000054 + -0x20) =
         *(undefined4 *)((int)register0x00000054 + -0xf4);
    if (*(char *)((int)register0x00000054 + -0xec) != '\0') {
      *(undefined1 *)((int)register0x00000054 + -0xde) =
           *(undefined1 *)((int)register0x00000054 + -0xeb);
    }
    FUN_0c287554(piVar5[0xf],(undefined1 *)((int)register0x00000054 + -0xe8),uRam2cdbc2a0);
    if ((*unaff_r7 != 0) && (iVar8 = *(int *)((int)register0x00000054 + -0x100), iVar8 != 0)) {
      *(int *)((int)register0x00000054 + -0xfc) = iVar8;
      FUN_0c9c1eac(iVar8,*(int *)((int)register0x00000054 + -0xf8) - iVar8);
    }
    return;
  }
  puVar29 = unaff_r4;
  if (*(char *)((int)register0x00000054 + -0x104) == '\0') {
    do {
      iVar8 = puVar29[3];
      unaff_r4 = puVar29 + 4;
      FUN_0c54f124(piVar5,*puVar29,puVar29[1]);
      puVar29 = unaff_r4;
    } while (unaff_r6 != unaff_r4);
  }
  else {
    do {
      iVar8 = unaff_r4[2];
      uVar13 = *unaff_r4;
      uVar12 = unaff_r4[1];
      *(undefined4 *)((int)register0x00000054 + -0x110) = unaff_r4[3];
      unaff_r4 = unaff_r4 + 4;
      FUN_0c54f0a8(piVar5,uVar13,uVar12);
    } while (unaff_r6 != unaff_r4);
  }
  puVar10 = (undefined1 *)(uint)*unaff_r7;
  if (puVar10 != (undefined1 *)0x0) goto LAB_0c5a3524;
  in_lr = 0xc5a35a5;
  uVar30 = FUN_0ca3dfe4(0x2cc31698,0x6b);
  *(undefined1 **)puVar10 = puVar10;
  *(int *)(puVar10 + 4) = iVar8;
  *(undefined4 **)(puVar10 + 8) = unaff_r4;
  *(byte **)(puVar10 + 0xc) = unaff_r7;
  *puVar10 = (char)uVar30;
  *(char *)((int)uVar30 + 8) = (char)uVar30;
  param_1 = (int *)(iVar8 >> 0x1a);
  param_2 = (char *)((ulonglong)uVar30 >> 0x20);
  unaff_r5 = piVar5;
  unaff_r8 = pcVar9;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x110);
  goto code_r0x0c5a35b4;
code_r0x0c5a3aca:
  cVar18 = pcVar9[10];
LAB_0c5a3610:
  if (cVar18 == '\a') {
    func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0xf8),pcVar9,0xd0);
    iVar8 = *piVar5;
    *(undefined2 *)((int)register0x00000054 + -0xf0) = *(undefined2 *)(pcVar9 + 0x18);
    *(undefined1 *)((int)register0x00000054 + -0xee) = 2;
    *(undefined1 *)((int)register0x00000054 + -0xe0) = 7;
    pcVar15 = *(code **)(iVar8 + 0x28);
joined_r0x0c5a3732:
    if (pcVar15 != (code *)0xc5a4749) {
      (*pcVar15)(piVar5,(undefined1 *)((int)register0x00000054 + -0xf8));
      return;
    }
    if (*(char *)((int)register0x00000054 + -0xf8) != '\x01') {
      return;
    }
    FUN_0c5a35b4(piVar5,(undefined1 *)((int)register0x00000054 + -0xf8));
    return;
  }
  if (cVar18 == '\x05') {
    piVar7 = (int *)FUN_0c5a2048();
    if (*piVar7 == 0) {
      iVar8 = FUN_0c5a2048();
      *(uint *)((int)register0x00000054 + -0x200) = (uint)*(ushort *)(iVar8 + 4);
      FUN_0ca4ef40(6,0,0x2cc372ec,0x2cc37010);
      puVar29 = (undefined4 *)FUN_0c5a2048();
      uVar13 = puVar29[1];
      puVar6 = (undefined4 *)((int)register0x00000054 + -0xf8);
      *puVar6 = *puVar29;
      *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar13;
      *(undefined4 *)((int)register0x00000054 + -0xf8) = 1;
      FUN_0c5a1fbc(puVar6);
      if (piVar5[10] != 0) {
        FUN_0c5613e4();
      }
      piVar5[0x4e] = 0;
      piVar5[0x54] = 0;
      piVar5[0x50] = 0;
      piVar5[0x51] = 0;
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
      FUN_0ca4ef40(6,0,0x2cc372fc,0x2cc37010);
      if (piVar5[0xb] != 0) {
        FUN_0c5613e4();
      }
      pcVar24 = (char *)((int)register0x00000054 + -0x1c8);
      pcVar24[0] = '\0';
      pcVar24[1] = '\0';
      pcVar24[2] = '\0';
      pcVar24[3] = '\0';
      *(undefined4 *)((int)register0x00000054 + -0x1c4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1c0) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1bc) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1b8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1b4) = 0;
      piVar7 = (int *)piVar5[0xd];
      *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0;
      (**(code **)(*piVar7 + 0x10))(piVar7,pcVar9,pcVar24);
      func_0x0c595e30(puVar6,pcVar9,0xd0);
      *(undefined4 *)((int)register0x00000054 + -0x2c) =
           *(undefined4 *)((int)register0x00000054 + -0x1b4);
      *(undefined4 *)((int)register0x00000054 + -0x30) =
           *(undefined4 *)((int)register0x00000054 + -0x1b8);
      if (*(char *)((int)register0x00000054 + -0x1b0) != '\0') {
        *(undefined1 *)((int)register0x00000054 + -0xee) =
             *(undefined1 *)((int)register0x00000054 + -0x1af);
      }
      FUN_0c287554(piVar5[0xf],puVar6,uRam2cdbc2a0);
      puVar29 = *(undefined4 **)((int)register0x00000054 + -0x1c4);
      puVar6 = *(undefined4 **)((int)register0x00000054 + -0x1c0);
      if (puVar29 != puVar6) {
        if (*pcVar24 == '\0') {
          do {
            puVar21 = puVar29 + 4;
            FUN_0c54f124(piVar5,*puVar29,puVar29[1],puVar29[3]);
            puVar29 = puVar21;
          } while (puVar6 != puVar21);
        }
        else {
          do {
            uVar13 = *puVar29;
            uVar12 = puVar29[1];
            uVar17 = puVar29[2];
            *(undefined4 *)((int)register0x00000054 + -0x200) = puVar29[3];
            puVar29 = puVar29 + 4;
            FUN_0c54f0a8(piVar5,uVar13,uVar12,uVar17);
          } while (puVar6 != puVar29);
        }
        puVar6 = *(undefined4 **)((int)register0x00000054 + -0x1c4);
      }
      if (puVar6 != (undefined4 *)0x0) {
        *(undefined4 **)((int)register0x00000054 + -0x1c0) = puVar6;
        FUN_0c9c1eac(puVar6,*(int *)((int)register0x00000054 + -0x1bc) - (int)puVar6);
      }
                    /* WARNING: Could not recover jumptable at 0x0c5a4588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)piVar5[0xd] + 0x28))((int *)piVar5[0xd],3,4);
      return;
    }
    cVar18 = pcVar9[10];
  }
  if (cVar18 == '\x06') {
    piVar7 = (int *)FUN_0c5a2048();
    if (*piVar7 == 1) {
      iVar8 = FUN_0c5a2048();
      *(uint *)((int)register0x00000054 + -0x200) = (uint)*(ushort *)(iVar8 + 4);
      FUN_0ca4ef40(6,0,0x2cc37324,0x2cc37010);
      puVar29 = (undefined4 *)FUN_0c5a2048();
      uVar13 = puVar29[1];
      puVar6 = (undefined4 *)((int)register0x00000054 + -0xf8);
      *puVar6 = *puVar29;
      *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar13;
      *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
      FUN_0c5a1fbc(puVar6);
      if (piVar5[10] != 0) {
        FUN_0c561320();
      }
      if (piVar5[0xb] != 0) {
        FUN_0c561404();
      }
      (**(code **)(*(int *)piVar5[0xd] + 0x28))((int *)piVar5[0xd],3,5);
      pcVar24 = (char *)((int)register0x00000054 + -0x1c8);
      pcVar24[0] = '\0';
      pcVar24[1] = '\0';
      pcVar24[2] = '\0';
      pcVar24[3] = '\0';
      *(undefined4 *)((int)register0x00000054 + -0x1c4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1c0) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1bc) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1b8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1b4) = 0;
      piVar7 = (int *)piVar5[0xd];
      *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0;
      (**(code **)(*piVar7 + 0x14))(piVar7,pcVar9,pcVar24);
      func_0x0c595e30(puVar6,pcVar9,0xd0);
      *(undefined4 *)((int)register0x00000054 + -0x2c) =
           *(undefined4 *)((int)register0x00000054 + -0x1b4);
      *(undefined4 *)((int)register0x00000054 + -0x30) =
           *(undefined4 *)((int)register0x00000054 + -0x1b8);
      if (*(char *)((int)register0x00000054 + -0x1b0) != '\0') {
        *(undefined1 *)((int)register0x00000054 + -0xee) =
             *(undefined1 *)((int)register0x00000054 + -0x1af);
      }
      FUN_0c287554(piVar5[0xf],puVar6,uRam2cdbc2a0);
      puVar29 = *(undefined4 **)((int)register0x00000054 + -0x1c4);
      puVar6 = *(undefined4 **)((int)register0x00000054 + -0x1c0);
      if (puVar29 != puVar6) {
        if (*pcVar24 == '\0') {
          do {
            puVar21 = puVar29 + 4;
            FUN_0c54f124(piVar5,*puVar29,puVar29[1],puVar29[3]);
            puVar29 = puVar21;
          } while (puVar21 != puVar6);
        }
        else {
          do {
            uVar13 = *puVar29;
            uVar12 = puVar29[1];
            uVar17 = puVar29[2];
            *(undefined4 *)((int)register0x00000054 + -0x200) = puVar29[3];
            puVar29 = puVar29 + 4;
            FUN_0c54f0a8(piVar5,uVar13,uVar12,uVar17);
          } while (puVar6 != puVar29);
        }
        puVar6 = *(undefined4 **)((int)register0x00000054 + -0x1c4);
      }
      if (puVar6 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 **)((int)register0x00000054 + -0x1c0) = puVar6;
      FUN_0c9c1eac(puVar6,*(int *)((int)register0x00000054 + -0x1bc) - (int)puVar6);
      return;
    }
    cVar18 = pcVar9[10];
  }
  if (cVar18 != '\x02') {
LAB_0c5a3628:
    switch(cVar18) {
    case '\t':
      iVar8 = FUN_0c5a2048();
      *(uint *)((int)register0x00000054 + -0x200) = (uint)*(ushort *)(iVar8 + 4);
      FUN_0ca4ef40(6,0,0x2cc37344,0x2cc37010);
      puVar29 = (undefined4 *)FUN_0c5a2048();
      uVar13 = puVar29[1];
      puVar6 = (undefined4 *)((int)register0x00000054 + -0xf8);
      *puVar6 = *puVar29;
      *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar13;
      *(undefined1 *)((int)register0x00000054 + -0xf2) = 5;
      *(undefined4 *)((int)register0x00000054 + -0xf8) = 2;
      *(undefined2 *)((int)register0x00000054 + -0xf4) = 0;
      FUN_0c5a1fbc(puVar6);
      func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0x1c8),pcVar9,0xd0);
      iVar8 = piVar5[0xd];
      *(undefined4 *)((int)register0x00000054 + -0x1d4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1d0) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1cc) = 0;
      FUN_0c5a9a04(iVar8,(undefined4 *)((int)register0x00000054 + -0x1d4));
      *(undefined1 *)((int)register0x00000054 + -0x1b0) = 9;
      *(undefined1 *)((int)register0x00000054 + -0x1be) = 2;
      func_0x0c595e30(puVar6,(undefined1 *)((int)register0x00000054 + -0x1c8),0xd0);
      *(undefined4 *)((int)register0x00000054 + -0x2c) =
           *(undefined4 *)((int)register0x00000054 + -0x1d0);
      *(undefined4 *)((int)register0x00000054 + -0x30) =
           *(undefined4 *)((int)register0x00000054 + -0x1d4);
      if (*(char *)((int)register0x00000054 + -0x1cc) != '\0') {
        *(undefined1 *)((int)register0x00000054 + -0xee) =
             *(undefined1 *)((int)register0x00000054 + -0x1cb);
      }
      FUN_0c287554(piVar5[0xf],puVar6,uRam2cdbc2a0);
      if (piVar5[10] != 0) {
        FUN_0c54f3e8(piVar5);
        piVar5[10] = 0;
      }
      if (piVar5[0xb] != 0) {
        FUN_0c54f3e8(piVar5);
        piVar5[0xb] = 0;
      }
      FUN_0ca4ef40(4,0,0x2cc3719c,0x2cc37010);
      FUN_0c5a2fc0(piVar5);
      return;
    case '\n':
      iVar8 = piVar5[0xd];
      *(undefined4 *)((int)register0x00000054 + -0x1c8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1c4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x1c0) = 0;
      FUN_0c5a8af0(iVar8,pcVar9);
      FUN_0c5a51c4(piVar5[0xe],pcVar9);
      FUN_0c5a9a04(piVar5[0xd],(undefined4 *)((int)register0x00000054 + -0x1c8));
      func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0xf8),pcVar9,0xd0);
      *(undefined4 *)((int)register0x00000054 + -0x2c) =
           *(undefined4 *)((int)register0x00000054 + -0x1c4);
      *(undefined4 *)((int)register0x00000054 + -0x30) =
           *(undefined4 *)((int)register0x00000054 + -0x1c8);
      if (*(char *)((int)register0x00000054 + -0x1c0) != '\0') {
        *(undefined1 *)((int)register0x00000054 + -0xee) =
             *(undefined1 *)((int)register0x00000054 + -0x1bf);
      }
      FUN_0c287554(piVar5[0xf],(undefined1 *)((int)register0x00000054 + -0xf8),uRam2cdbc2a0);
      return;
    case '\v':
      *(undefined2 *)((int)register0x00000054 + -0xf8) = *(undefined2 *)(pcVar9 + 0x18);
      FUN_0c5a3270(piVar5,(undefined1 *)((int)register0x00000054 + -0xf8));
      return;
    case '\f':
      iVar8 = piVar5[0xd];
      *(undefined2 *)((int)register0x00000054 + -0xf8) = *(undefined2 *)(pcVar9 + 0x18);
      FUN_0c5aa238(iVar8,(undefined1 *)((int)register0x00000054 + -0xf8));
      return;
    case '\r':
      uVar4 = *(ushort *)(pcVar9 + 0x18);
      bVar3 = *(byte *)(piVar5 + 0x18);
      *(uint *)((int)register0x00000054 + -0x1f8) = (uint)*(byte *)((int)piVar5 + 0x61);
      *(uint *)((int)register0x00000054 + -500) = ((uint)uVar4 << 0x10) >> 0x18;
      *(uint *)((int)register0x00000054 + -0x200) = (uint)bVar3;
      *(uint *)((int)register0x00000054 + -0x1fc) = (uint)(byte)uVar4;
      *(ushort *)((int)register0x00000054 + -0xf8) = uVar4;
      FUN_0ca4ef40(6,0,0x2cc370e4,0x2cc37010);
      iVar8 = piVar5[0xd];
      if (((*(byte *)((int)register0x00000054 + -0xf7) & 4) == 0) &&
         (*(char *)(iVar8 + 0x5f4) != '\0')) {
        FUN_0c54f124(piVar5,0x2cdbc2cc,*(byte *)((int)register0x00000054 + -0xf7) & 4);
        FUN_0c5a9c30(piVar5[0xd]);
        iVar8 = piVar5[0xd];
      }
      FUN_0c5aa238(iVar8,(undefined1 *)((int)register0x00000054 + -0xf8));
      *(undefined2 *)(piVar5 + 0x18) = *(undefined2 *)((int)register0x00000054 + -0xf8);
      return;
    case '\x0e':
      iVar8 = piVar5[0xe];
      *(int *)((int)register0x00000054 + -0x1dc) = iVar8;
      if (iVar8 != 0) {
        iVar8 = piVar5[0xd];
        func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0xa6),0,0x6e);
        *(int *)((int)register0x00000054 + -0x1e4) = iVar8 + 0x70;
        *(int *)((int)register0x00000054 + -0x1e0) = iVar8 + 0x150;
        *(int *)((int)register0x00000054 + -0x1e8) = iVar8 + 0x248;
        *(int *)((int)register0x00000054 + -0x1ec) = iVar8 + 0x330;
        uVar13 = *(undefined4 *)(pcVar9 + 0x2c);
        uVar12 = *(undefined4 *)(pcVar9 + 0x30);
        uVar17 = *(undefined4 *)(pcVar9 + 0x34);
        *(undefined4 *)((int)register0x00000054 + -0xf8) = *(undefined4 *)(pcVar9 + 0x28);
        *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar13;
        *(undefined4 *)((int)register0x00000054 + -0xf0) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0xec) = uVar17;
        uVar13 = *(undefined4 *)(pcVar9 + 0x3c);
        *(undefined4 *)((int)register0x00000054 + -0xe8) = *(undefined4 *)(pcVar9 + 0x38);
        *(undefined4 *)((int)register0x00000054 + -0xe4) = uVar13;
        uVar13 = *(undefined4 *)(pcVar9 + 0x94);
        uVar12 = *(undefined4 *)(pcVar9 + 0x98);
        uVar17 = *(undefined4 *)(pcVar9 + 0x9c);
        *(undefined4 *)((int)register0x00000054 + -0xe0) = *(undefined4 *)(pcVar9 + 0x90);
        *(undefined4 *)((int)register0x00000054 + -0xdc) = uVar13;
        *(undefined4 *)((int)register0x00000054 + -0xd8) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0xd4) = uVar17;
        uVar13 = *(undefined4 *)(pcVar9 + 0xa4);
        uVar12 = *(undefined4 *)(pcVar9 + 0xa8);
        *(undefined4 *)((int)register0x00000054 + -0xd0) = *(undefined4 *)(pcVar9 + 0xa0);
        *(undefined4 *)((int)register0x00000054 + -0xcc) = uVar13;
        *(undefined4 *)((int)register0x00000054 + -200) = uVar12;
        uVar13 = *(undefined4 *)(pcVar9 + 0xb0);
        uVar12 = *(undefined4 *)(pcVar9 + 0xb4);
        uVar17 = *(undefined4 *)(pcVar9 + 0xb8);
        *(undefined4 *)((int)register0x00000054 + -0xc4) = *(undefined4 *)(pcVar9 + 0xac);
        *(undefined4 *)((int)register0x00000054 + -0xc0) = uVar13;
        *(undefined4 *)((int)register0x00000054 + -0xbc) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0xb8) = uVar17;
        uVar13 = *(undefined4 *)(pcVar9 + 0xc0);
        *(undefined4 *)((int)register0x00000054 + -0xb4) = *(undefined4 *)(pcVar9 + 0xbc);
        *(undefined4 *)((int)register0x00000054 + -0xb0) = uVar13;
        *(undefined4 *)((int)register0x00000054 + -0x8c) =
             *(undefined4 *)((int)register0x00000054 + -0x1e4);
        *(undefined4 *)((int)register0x00000054 + -0x90) =
             *(undefined4 *)((int)register0x00000054 + -0x1e0);
        *(undefined4 *)((int)register0x00000054 + -0x84) =
             *(undefined4 *)((int)register0x00000054 + -0x1ec);
        *(int *)((int)register0x00000054 + -0x80) = iVar8 + 0x400;
        uVar13 = *(undefined4 *)(pcVar9 + 0x40);
        uVar12 = *(undefined4 *)(pcVar9 + 0x44);
        *(undefined4 *)((int)register0x00000054 + -0x88) =
             *(undefined4 *)((int)register0x00000054 + -0x1e8);
        *(undefined4 *)((int)register0x00000054 + -0xac) = uVar13;
        *(short *)((int)register0x00000054 + -0xa8) = (short)uVar12;
        uVar13 = *(undefined4 *)(pcVar9 + 0x54);
        uVar12 = *(undefined4 *)(pcVar9 + 0x58);
        *(undefined4 *)((int)register0x00000054 + -0x9c) = *(undefined4 *)(pcVar9 + 0x50);
        *(undefined4 *)((int)register0x00000054 + -0x98) = uVar13;
        *(undefined4 *)((int)register0x00000054 + -0x94) = uVar12;
        FUN_0c5a50ec(*(undefined4 *)((int)register0x00000054 + -0x1dc),
                     (undefined1 *)((int)register0x00000054 + -0xf8),*(undefined2 *)(pcVar9 + 8));
      }
      iVar8 = piVar5[0xd];
      if (iVar8 != 0) {
        FUN_0c5a34c8(piVar5,pcVar9);
        *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
        *(undefined4 *)((int)register0x00000054 + -0xf0) = 0;
        *(undefined4 *)((int)register0x00000054 + -0xec) = 0;
        FUN_0ca61a5c(2,(undefined1 *)((int)register0x00000054 + -0xf8));
        *(undefined4 *)(piVar5[0xd] + 0x2b0) = *(undefined4 *)((int)register0x00000054 + -0xf8);
        iVar8 = piVar5[0xd];
      }
      if (*(short *)(pcVar9 + 8) != 6) {
        return;
      }
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *(undefined4 *)((int)register0x00000054 + -0xc) = *puVar29;
      bVar3 = pcVar9[0xc6];
      *(char *)(iVar8 + 0x1e8) = (char)((uint)bVar3 << 1);
      *(uint *)((int)register0x00000054 + -0x18) = (uint)bVar3 << 1 & 0xff;
      FUN_0ca4ef40(6,0,0x2cc378a4,0x2cc37010);
      return;
    case '\x0f':
      goto code_r0x0c5a3d34;
    case '\x10':
      cVar18 = pcVar9[0x18];
      iVar8 = piVar5[0xd];
      *(char *)(piVar5 + 0x19) = cVar18;
      *(undefined4 *)((int)register0x00000054 + -4) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *(char *)(iVar8 + 0x1a0) = cVar18;
      return;
    case '\x11':
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) =
           *(undefined4 *)((int)register0x00000054 + -0x14);
      *(undefined4 *)((int)register0x00000054 + -0xc) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *(undefined4 *)((int)register0x00000054 + -0x10) =
           *(undefined4 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x14) =
           *(undefined4 *)((int)register0x00000054 + -0x20);
      *(undefined4 *)((int)register0x00000054 + -0x18) = *puVar29;
      *(undefined4 *)((int)register0x00000054 + -0xd0) = *(undefined4 *)(piVar5[0xd] + 0x28);
      puVar1 = (uint *)((int)register0x00000054 + -200);
      FUN_0ca4ef40(6,0,0x2cc371e4,0x2cc37010);
      iVar8 = piVar5[0xd];
      if (*(int *)(iVar8 + 0x28) < 0) {
        *(undefined4 *)((int)register0x00000054 + -0xb8) = 1;
        *(undefined4 *)((int)register0x00000054 + -0xd0) = 0;
        uVar13 = FUN_0c287824(0x2cdbc2fc,0,(undefined1 *)((int)register0x00000054 + -0xb8),1);
        *(undefined4 *)(iVar8 + 0x28) = uVar13;
      }
      func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0xb8),0,0xa0);
      *puVar1 = 0;
      *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xc0) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
      FUN_0ca61a5c(2,puVar1);
      uVar25 = *puVar1;
      iVar11 = *(int *)((int)register0x00000054 + -0xc4);
      iVar14 = iVar11 + ((((iVar11 << 5 | uVar25 >> 0x1b) - iVar11) - (uint)(uVar25 * 0x20 < uVar25)
                         ) * 0x200 | uVar25 * 0x1f >> 0x17) + (uint)CARRY4(uVar25 * 0x3e00,uVar25);
      iVar8 = piVar5[0xd];
      uVar19 = *(int *)((int)register0x00000054 + -0xc0) / 1000;
      *(uint *)((int)register0x00000054 + -0xb8) = uVar25 * 1000000 + uVar19;
      *(uint *)((int)register0x00000054 + -0xb4) =
           iVar11 + (((iVar14 * 0x40 | uVar25 * 0x3e01 >> 0x1a) - iVar14) -
                    (uint)(uVar25 * 0xf8040 < uVar25 * 0x3e01)) +
                    (uint)CARRY4(uVar25 * 999999,uVar25) +
           ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar25 * 1000000,uVar19);
      FUN_0c287554(*(undefined4 *)(iVar8 + 0x28),(undefined1 *)((int)register0x00000054 + -0xb8),
                   uRam2cdbc300);
      return;
    case '\x12':
    case '\x1a':
      *(undefined4 *)((int)register0x00000054 + -0x200) = *(undefined4 *)(piVar5[0xd] + 0x28);
      FUN_0ca4ef40(6,0,0x2cc3710c,0x2cc37010);
      if (*(int *)(piVar5[0xd] + 0x28) < 0) {
        return;
      }
      FUN_0c2874e0();
      *(undefined4 *)(piVar5[0xd] + 0x28) = 0xffffffff;
      return;
    default:
      goto LAB_0c5a373e;
    case '\x15':
      if (*(char *)((int)piVar5 + 0x62) != '\0') {
        return;
      }
      *(undefined1 *)((int)piVar5 + 0x62) = 1;
      *(undefined4 *)((int)register0x00000054 + -0x200) = *(undefined4 *)(piVar5[0xd] + 0x18);
      FUN_0ca4ef40(6,0,0x2cc37358,0x2cc37010);
      iVar8 = piVar5[0xd];
      if (-1 < *(int *)(iVar8 + 0x18)) {
        return;
      }
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
      uVar13 = FUN_0c287824(0x2cdbc31c,0,(undefined1 *)((int)register0x00000054 + -0xf8),1);
      *(undefined4 *)(iVar8 + 0x18) = uVar13;
      return;
    case '\x16':
      if (*(char *)((int)piVar5 + 0x62) == '\0') {
        return;
      }
      *(undefined1 *)((int)piVar5 + 0x62) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x200) = *(undefined4 *)(piVar5[0xd] + 0x18);
      FUN_0ca4ef40(6,0,0x2cc37378,0x2cc37010);
      if (*(int *)(piVar5[0xd] + 0x18) < 0) {
        return;
      }
      FUN_0c2874e0();
      *(undefined4 *)(piVar5[0xd] + 0x18) = 0xffffffff;
      return;
    case '\x19':
      *(undefined4 *)((int)register0x00000054 + -0x200) = *(undefined4 *)(piVar5[0xd] + 0x28);
      FUN_0ca4ef40(6,0,0x2cc371e4,0x2cc37010);
      iVar8 = piVar5[0xd];
      if (*(int *)(iVar8 + 0x28) < 0) {
        *(undefined4 *)((int)register0x00000054 + -0x200) = 0;
        *(undefined4 *)((int)register0x00000054 + -0xf8) = 2;
        uVar13 = FUN_0c287824(0x2cdbc2fc,0,(undefined1 *)((int)register0x00000054 + -0xf8),1);
        *(undefined4 *)(iVar8 + 0x28) = uVar13;
      }
      goto LAB_0c5a373e;
    }
  }
  piVar7 = (int *)FUN_0c5a2048();
  if ((*piVar7 != 0) && (piVar7 = (int *)FUN_0c5a2048(), *piVar7 != 1)) {
    cVar18 = pcVar9[10];
    goto LAB_0c5a3628;
  }
  iVar8 = FUN_0c5a2048();
  *(uint *)((int)register0x00000054 + -0x200) = (uint)*(ushort *)(iVar8 + 4);
  FUN_0ca4ef40(6,0,0x2cc37334,0x2cc37010);
  puVar6 = (undefined4 *)FUN_0c5a2048();
  uVar13 = puVar6[1];
  puVar21 = (undefined4 *)((int)register0x00000054 + -0xf8);
  *puVar21 = *puVar6;
  *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar13;
  pcVar24 = (char *)((int)register0x00000054 + -0x1c8);
  *(undefined4 *)((int)register0x00000054 + -0xf8) = 2;
  *(undefined1 *)((int)register0x00000054 + -0xf2) = 5;
  *(undefined2 *)((int)register0x00000054 + -0xf4) = 0;
  FUN_0c5a1fbc(puVar21);
  pcVar24[0] = '\0';
  pcVar24[1] = '\0';
  pcVar24[2] = '\0';
  pcVar24[3] = '\0';
  *(undefined4 *)((int)register0x00000054 + -0x1c4) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x1c0) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x1bc) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x1b8) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x1b4) = 0;
  piVar7 = (int *)piVar5[0xd];
  *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0;
  (**(code **)(*piVar7 + 0x18))(piVar7,pcVar9,pcVar24);
  func_0x0c595e30(puVar21,pcVar9,0xd0);
  *(undefined4 *)((int)register0x00000054 + -0x2c) =
       *(undefined4 *)((int)register0x00000054 + -0x1b4);
  *(undefined4 *)((int)register0x00000054 + -0x30) =
       *(undefined4 *)((int)register0x00000054 + -0x1b8);
  if (*(char *)((int)register0x00000054 + -0x1b0) != '\0') {
    *(undefined1 *)((int)register0x00000054 + -0xee) =
         *(undefined1 *)((int)register0x00000054 + -0x1af);
  }
  FUN_0c287554(piVar5[0xf],puVar21,uRam2cdbc2a0);
  puVar6 = *(undefined4 **)((int)register0x00000054 + -0x1c4);
  puVar21 = *(undefined4 **)((int)register0x00000054 + -0x1c0);
  if (puVar6 != puVar21) {
    if (*pcVar24 == '\0') {
      do {
        puVar23 = puVar6 + 4;
        FUN_0c54f124(piVar5,*puVar6,puVar6[1],puVar6[3]);
        puVar6 = puVar23;
      } while (puVar23 != puVar21);
    }
    else {
      do {
        uVar13 = *puVar6;
        uVar12 = puVar6[1];
        uVar17 = puVar6[2];
        *(undefined4 *)((int)register0x00000054 + -0x200) = puVar6[3];
        puVar6 = puVar6 + 4;
        FUN_0c54f0a8(piVar5,uVar13,uVar12,uVar17);
      } while (puVar21 != puVar6);
    }
    puVar21 = *(undefined4 **)((int)register0x00000054 + -0x1c4);
  }
  if (puVar21 != (undefined4 *)0x0) {
    *(undefined4 **)((int)register0x00000054 + -0x1c0) = puVar21;
    FUN_0c9c1eac(puVar21,*(int *)((int)register0x00000054 + -0x1bc) - (int)puVar21);
  }
  if (piVar5[10] != 0) {
    FUN_0c54f3e8(piVar5);
    piVar5[10] = 0;
  }
  if (piVar5[0xb] != 0) {
    FUN_0c54f3e8(piVar5);
    piVar5[0xb] = 0;
  }
  func_0x0c595e30(piVar5 + 0x1a,pcVar9,0xd0);
  iVar8 = FUN_0c5a8750(piVar5[0xd]);
  if (iVar8 == 0) {
LAB_0c5a373e:
    return;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0x1c)
  ;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x20);
  puVar6 = (undefined4 *)((int)register0x00000054 + -0x14);
  *puVar6 = *puVar29;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0xe0;
  *puVar29 = 0xf8;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0xe4;
  FUN_0ca4ef40(6,0,0x2cc37140,0x2cc37010);
  if (*(byte *)(piVar5 + 0x10) < 2) {
    if (pcVar9[0x18] == '\a') {
      uVar13 = 2;
    }
    else {
      uVar13 = 6;
    }
    (**(code **)(*(int *)piVar5[0xd] + 0x28))((int *)piVar5[0xd],3,uVar13);
    (**(code **)(*(int *)piVar5[0xd] + 0x2c))();
  }
  (**(code **)(*(int *)piVar5[0xd] + 0x34))();
  FUN_0c5a8c34(piVar5[0xd]);
  (**(code **)(*(int *)piVar5[0xd] + 0x38))();
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *puVar6 = *puVar6;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
  *(undefined2 *)((int)register0x00000054 + -0x24) = 0;
  *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)piVar5 + 0x61);
  *(uint *)((int)register0x00000054 + -0x38) = (uint)*(byte *)(piVar5 + 0x18);
  FUN_0ca4ef40(6,0,0x2cc370e4,0x2cc37010);
  iVar8 = piVar5[0xd];
  if (((*(byte *)((int)register0x00000054 + -0x23) & 4) == 0) && (*(char *)(iVar8 + 0x5f4) != '\0'))
  {
    FUN_0c54f124(piVar5,0x2cdbc2cc,*(byte *)((int)register0x00000054 + -0x23) & 4);
    FUN_0c5a9c30(piVar5[0xd]);
    iVar8 = piVar5[0xd];
  }
  FUN_0c5aa238(iVar8,(undefined1 *)((int)register0x00000054 + -0x24));
  *(undefined2 *)(piVar5 + 0x18) = *(undefined2 *)((int)register0x00000054 + -0x24);
  *(undefined4 *)((int)register0x00000054 + -0x38) = *(undefined4 *)(piVar5[0xd] + 0x28);
  FUN_0ca4ef40(6,0,0x2cc3710c,0x2cc37010);
  iVar8 = piVar5[0xd];
  if (-1 < *(int *)(iVar8 + 0x28)) {
    FUN_0c2874e0(*(int *)(iVar8 + 0x28));
    *(undefined4 *)(piVar5[0xd] + 0x28) = 0xffffffff;
    iVar8 = piVar5[0xd];
  }
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
  FUN_0c5a9878(iVar8,(undefined1 *)((int)register0x00000054 + -0x24));
  puVar6 = *(undefined4 **)((int)register0x00000054 + -0x20);
  for (puVar29 = *(undefined4 **)((int)register0x00000054 + -0x24); puVar29 != puVar6;
      puVar29 = puVar29 + 4) {
    FUN_0c54f124(piVar5,*puVar29,puVar29[1],puVar29[3]);
  }
  FUN_0c54f34c(piVar5,0x2ce0a828,0);
  FUN_0c54f34c(piVar5,0x2ce0a828,1);
  FUN_0c54f34c(piVar5,0x2cdbc2bc,0);
  FUN_0c54f34c(piVar5,0x2cdbc2c4,0);
  FUN_0c54f34c(piVar5,0x2cdbc31c,0);
  FUN_0c54f34c(piVar5,0x2ce0a830,0);
  iVar8 = piVar5[0xd];
  if (0 < *(int *)(iVar8 + 0x24)) {
    FUN_0c2874e0();
    iVar8 = piVar5[0xd];
  }
  if (0 < *(int *)(iVar8 + 8)) {
    FUN_0c2874e0();
    iVar8 = piVar5[0xd];
  }
  if (0 < *(int *)(iVar8 + 0xc)) {
    FUN_0c2874e0();
    iVar8 = piVar5[0xd];
  }
  if (0 < *(int *)(iVar8 + 0x1c)) {
    FUN_0c2874e0();
    iVar8 = piVar5[0xd];
  }
  if (0 < *(int *)(iVar8 + 0x18)) {
    FUN_0c2874e0();
    iVar8 = piVar5[0xd];
  }
  if (0 < *(int *)(iVar8 + 0x20)) {
    FUN_0c2874e0();
  }
  if (0 < *(int *)piVar5[0xe]) {
    FUN_0c2874e0();
  }
  piVar7 = (int *)piVar5[0xd];
  if (0 < piVar7[10]) {
    FUN_0c2874e0(piVar7[10]);
    piVar7 = (int *)piVar5[0xd];
    if (piVar7 == (int *)0x0) goto LAB_0c5a30f8;
  }
  (**(code **)(*piVar7 + 4))();
LAB_0c5a30f8:
  iVar8 = piVar5[0xe];
  if (iVar8 != 0) {
    FUN_0c5a4f4c(iVar8);
    FUN_0c9c1eac(iVar8,0x164);
  }
  piVar5[0x50] = 0;
  piVar5[0x51] = 0;
  piVar5[0xd] = 0;
  piVar5[0xe] = 0;
  *(undefined1 *)((int)piVar5 + 0x62) = 0;
  piVar5[0x4e] = 0;
  piVar5[0x54] = 0;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
  FUN_0ca4ef40(6,0,0x2cc37128,0x2cc37010);
  iVar8 = *(int *)((int)register0x00000054 + -0x24);
  if (iVar8 != 0) {
    *(int *)((int)register0x00000054 + -0x20) = iVar8;
    FUN_0c9c1eac(iVar8,*(int *)((int)register0x00000054 + -0x1c) - iVar8);
  }
  return;
}


