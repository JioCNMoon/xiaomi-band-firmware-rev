//  @ 0xc14b7d2  (thumb)

void FUN_0c14b7d2(void)

{
  byte bVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int unaff_r4;
  int unaff_r5;
  int iVar15;
  int unaff_r7;
  int *piVar16;
  uint unaff_r8;
  int unaff_r9;
  int iVar17;
  undefined4 *puVar18;
  uint *puVar19;
  int iVar20;
  byte bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  iVar15 = unaff_r7 * 0x10;
  piVar16 = (int *)(unaff_r4 * 0x80);
  do {
    uVar5 = *(uint *)(unaff_r4 + 0x20);
    *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
    *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar5);
    uVar6 = *(uint *)(unaff_r4 + 0x60);
    iVar17 = unaff_r9 + 0x38;
    uVar5 = *(int *)(unaff_r9 + 0x24) * 8;
    *(uint *)(unaff_r4 + 0x60) = uVar6 + uVar5;
    *(uint *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + (uint)CARRY4(uVar6,uVar5);
    uVar6 = *(uint *)(unaff_r4 + 0x58);
    uVar5 = *(uint *)(unaff_r9 + 0x28);
    *(uint *)(unaff_r4 + 0x58) = uVar6 + uVar5;
    *(uint *)(unaff_r4 + 0x5c) =
         *(int *)(unaff_r4 + 0x5c) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
    for (; (int)unaff_r8 < *(int *)(unaff_r9 + 0x28); unaff_r8 = unaff_r8 + 1) {
      if ((*(int *)(iVar17 + 4) != 0) &&
         ((((uint)*(byte *)(iVar17 + 3) << 0x18) >> 0x1a & 0x30) == 0)) {
        puVar14 = (undefined4 *)(*(int *)(unaff_r5 + 0x14) + unaff_r8 * 8);
        FUN_0c14ab10(*puVar14,puVar14[1],piVar16 + 2);
      }
      iVar17 = iVar17 + 8;
    }
    do {
      if (*(char *)(unaff_r9 + 0x18) == '\0') {
        uVar5 = *(uint *)(unaff_r4 + 0x68);
        iVar17 = *(int *)(unaff_r9 + 0x20);
        *(uint *)(unaff_r4 + 0x68) = uVar5 + 1;
        *(uint *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + (uint)(0xfffffffe < uVar5);
        uVar6 = (iVar17 + 0xf + *(int *)(unaff_r9 + 0x24) * 2) * 4;
        uVar5 = *(uint *)(unaff_r4 + 0x70);
        *(uint *)(unaff_r4 + 0x70) = uVar5 + uVar6;
        *(uint *)(unaff_r4 + 0x74) = *(int *)(unaff_r4 + 0x74) + (uint)CARRY4(uVar5,uVar6);
      }
      switch(*(undefined2 *)(unaff_r5 + -2)) {
      case 2:
      case 8:
        uVar5 = *(uint *)(unaff_r4 + 0xa8);
        *(uint *)(unaff_r4 + 0xa8) = uVar5 + 1;
        *(uint *)(unaff_r4 + 0xac) = *(int *)(unaff_r4 + 0xac) + (uint)(0xfffffffe < uVar5);
        if ((int)((uint)*(byte *)(unaff_r5 + -3) << 0x1c) < 0) {
          uVar5 = *(uint *)(unaff_r4 + 0xb0);
          *(uint *)(unaff_r4 + 0xb0) = uVar5 + 1;
          *(uint *)(unaff_r4 + 0xb4) = *(int *)(unaff_r4 + 0xb4) + (uint)(0xfffffffe < uVar5);
          if (*(int *)(unaff_r5 + 0x24) != 0) {
            uVar5 = *(uint *)(unaff_r4 + 0x20);
            *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
            *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar5);
            uVar6 = *(uint *)(unaff_r4 + 0x10);
            uVar5 = *(int *)(unaff_r5 + 0x28) * 8;
            *(uint *)(unaff_r4 + 0x10) = uVar6 + uVar5;
            *(uint *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(uVar6,uVar5);
            uVar6 = *(uint *)(unaff_r4 + 0xb8);
            uVar5 = *(uint *)(unaff_r5 + 0x28);
            *(uint *)(unaff_r4 + 0xb8) = uVar6 + uVar5;
            *(uint *)(unaff_r4 + 0xbc) = *(int *)(unaff_r4 + 0xbc) + (uint)CARRY4(uVar6,uVar5);
            for (uVar5 = 0; uVar5 < *(uint *)(unaff_r5 + 0x28); uVar5 = uVar5 + 1) {
              puVar14 = (undefined4 *)(*(int *)(unaff_r5 + 0x24) + uVar5 * 8);
              FUN_0c14ab10(*puVar14,puVar14[1],piVar16 + 2);
            }
          }
        }
        break;
      default:
        if (*(int *)(unaff_r5 + 0x20) != 0) {
          uVar5 = *(uint *)(unaff_r4 + 0x20);
          *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
          *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar5);
        }
        break;
      case 4:
      case 5:
      case 6:
      case 7:
      case 10:
        FUN_0c14ab10(*(undefined4 *)(unaff_r5 + 0x20),*(undefined4 *)(unaff_r5 + 0x24),piVar16 + 2);
        break;
      case 0xc:
        uVar5 = *(uint *)(unaff_r4 + 0xa0);
        *(uint *)(unaff_r4 + 0xa0) = uVar5 + 1;
        *(uint *)(unaff_r4 + 0xa4) = *(int *)(unaff_r4 + 0xa4) + (uint)(0xfffffffe < uVar5);
        break;
      case 0xd:
        iVar17 = *(int *)(unaff_r5 + 0x24);
        piVar16[1] = iVar17;
        if (iVar17 != 0) {
          uVar5 = *(uint *)(unaff_r4 + 0x20);
          iVar20 = *(int *)(unaff_r5 + 0x20);
          *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
          *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar5);
          uVar6 = *(uint *)(unaff_r4 + 0x80);
          uVar5 = *(int *)(iVar20 + 0x44) * 4;
          *(uint *)(unaff_r4 + 0x80) = uVar6 + uVar5;
          *(uint *)(unaff_r4 + 0x84) = *(int *)(unaff_r4 + 0x84) + (uint)CARRY4(uVar6,uVar5);
          for (iVar17 = 0; iVar17 < *(int *)(iVar20 + 0x44); iVar17 = iVar17 + 1) {
            puVar14 = *(undefined4 **)(piVar16[1] + iVar17 * 4);
            if (puVar14 != (undefined4 *)0x0) {
              uVar22 = func_0x0c486004(*puVar14);
              uVar3 = (undefined4)((ulonglong)uVar22 >> 0x20);
              uVar23 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x20),
                                       *(undefined4 *)(unaff_r4 + 0x24));
              uVar24 = func_0x0c48632c(0,0x3ff00000,(int)uVar22,uVar3);
              func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                              (int)((ulonglong)uVar24 >> 0x20));
              uVar23 = func_0x0c486aa4();
              *(undefined8 *)(unaff_r4 + 0x20) = uVar23;
              uVar23 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x80),
                                       *(undefined4 *)(unaff_r4 + 0x84));
              uVar22 = func_0x0c48632c(0,0x40440000,(int)uVar22,uVar3);
              func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                              (int)((ulonglong)uVar22 >> 0x20));
              uVar22 = func_0x0c486aa4();
              *(undefined8 *)(unaff_r4 + 0x80) = uVar22;
              iVar4 = *(int *)(piVar16[1] + iVar17 * 4);
              if (*(int *)(iVar4 + 0x18) == iVar4 + 0x20) {
                FUN_0c14ab10(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24),piVar16 + 2
                            );
              }
            }
          }
        }
        break;
      case 0xe:
        iVar17 = *(int *)(unaff_r5 + 0x20);
        puVar14 = (undefined4 *)(iVar17 + 0x10);
        for (iVar20 = 0; iVar20 < *(int *)(iVar17 + 0x10); iVar20 = iVar20 + 1) {
          FUN_0c14ab10(puVar14[2],puVar14[3],piVar16 + 2);
          puVar14 = puVar14 + 2;
        }
        uVar5 = *(uint *)(unaff_r4 + 0x20);
        *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
        *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar5);
        iVar17 = *(int *)(iVar17 + 0x10) + 3;
code_r0x0c14ba2a:
        iVar20 = *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(*(uint *)(unaff_r4 + 0x10),iVar17 * 8);
        *(uint *)(unaff_r4 + 0x10) = *(uint *)(unaff_r4 + 0x10) + iVar17 * 8;
code_r0x0c14ba38:
        *(int *)(unaff_r4 + 0x14) = iVar20;
        break;
      case 0xf:
        puVar14 = *(undefined4 **)(unaff_r5 + 0x20);
        if (puVar14 != (undefined4 *)0x0) {
          puVar18 = puVar14;
          for (iVar17 = 0; iVar17 < (int)(uint)*(byte *)((int)puVar14 + 5); iVar17 = iVar17 + 1) {
            FUN_0c14ab10(puVar18[2],puVar18[3],piVar16 + 2);
            puVar18 = puVar18 + 2;
          }
          uVar5 = *(uint *)(unaff_r4 + 0x20);
          *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
          *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar5);
          iVar17 = *(byte *)((int)puVar14 + 5) + 1;
          goto code_r0x0c14ba2a;
        }
        break;
      case 0x11:
        puVar14 = *(undefined4 **)(unaff_r5 + 0x20);
        if (puVar14 != (undefined4 *)0x0) {
          FUN_0c14ab10(*puVar14,puVar14[1],piVar16 + 2);
          uVar5 = *(uint *)(unaff_r4 + 0x20);
          *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
          *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar5);
          uVar5 = *(uint *)(unaff_r4 + 0x10);
          *(uint *)(unaff_r4 + 0x10) = uVar5 + 0x18;
          *(uint *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + (uint)(0xffffffe7 < uVar5);
        }
        break;
      case 0x12:
        FUN_0c14aaa0(*(undefined4 *)(unaff_r5 + 0x20),piVar16 + 2);
        FUN_0c14aaa0(*(undefined4 *)(unaff_r5 + 0x24),piVar16 + 2);
        break;
      case 0x13:
      case 0x14:
        puVar19 = *(uint **)(unaff_r5 + 0x20);
        if (puVar19 != (uint *)0x0) {
          uVar5 = *(uint *)(unaff_r4 + 0x20);
          iVar17 = *(int *)(unaff_r4 + 0x24);
          *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
          *(uint *)(unaff_r4 + 0x24) = iVar17 + (uint)(0xfffffffe < uVar5);
          uVar6 = *(uint *)(unaff_r4 + 0x10) + 0x1c;
          iVar20 = *(int *)(unaff_r4 + 0x14) + (uint)(0xffffffe3 < *(uint *)(unaff_r4 + 0x10));
          *(uint *)(unaff_r4 + 0x10) = uVar6;
          *(int *)(unaff_r4 + 0x14) = iVar20;
          if (puVar19[2] == 0) break;
          *(uint *)(unaff_r4 + 0x20) = uVar5 + 2;
          *(uint *)(unaff_r4 + 0x24) = iVar17 + (uint)(0xfffffffd < uVar5);
          uVar5 = *puVar19;
          iVar20 = iVar20 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
          *(uint *)(unaff_r4 + 0x10) = uVar5 + uVar6;
          goto code_r0x0c14ba38;
        }
      }
      do {
        while( true ) {
          unaff_r5 = *(int *)(unaff_r5 + 4);
          if (unaff_r5 == *piVar16) {
            lVar2 = (ulonglong)*(uint *)(unaff_r4 + 0x48) * 0x38;
            uVar5 = (uint)lVar2;
            uVar6 = *(uint *)(unaff_r4 + 0x50);
            *(uint *)(unaff_r4 + 0x50) = uVar6 + uVar5;
            *(uint *)(unaff_r4 + 0x54) =
                 *(int *)(unaff_r4 + 0x4c) * 0x38 + (int)((ulonglong)lVar2 >> 0x20) +
                 *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar6,uVar5);
            uVar8 = *(uint *)(unaff_r4 + 0x20);
            iVar17 = *(int *)(unaff_r4 + 0x24);
            *(uint *)(unaff_r4 + 0x20) = uVar8 + 1;
            *(uint *)(unaff_r4 + 0x24) = iVar17 + (uint)(0xfffffffe < uVar8);
            uVar6 = *(uint *)(unaff_r4 + 0x10);
            uVar5 = *(int *)(iVar15 + 0xcc) * 4;
            *(uint *)(unaff_r4 + 0x10) = uVar6 + uVar5;
            *(uint *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(uVar6,uVar5);
            for (iVar20 = 0; iVar20 < *(int *)(iVar15 + 0xcc); iVar20 = iVar20 + 1) {
              for (iVar4 = *(int *)(*(int *)(iVar15 + 0xd4) + iVar20 * 4); iVar4 != 0;
                  iVar4 = *(int *)(iVar4 + 0x30)) {
                uVar5 = *(uint *)(unaff_r4 + 0x68);
                iVar7 = *(int *)(iVar4 + 0x20);
                *(uint *)(unaff_r4 + 0x68) = uVar5 + 1;
                *(uint *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + (uint)(0xfffffffe < uVar5);
                uVar6 = (iVar7 + 0xf + *(int *)(iVar4 + 0x24) * 2) * 4;
                uVar5 = *(uint *)(unaff_r4 + 0x70);
                *(uint *)(unaff_r4 + 0x70) = uVar5 + uVar6;
                *(uint *)(unaff_r4 + 0x74) = *(int *)(unaff_r4 + 0x74) + (uint)CARRY4(uVar5,uVar6);
              }
            }
            *(uint *)(unaff_r4 + 0x20) = uVar8 + 3;
            *(uint *)(unaff_r4 + 0x24) = iVar17 + (uint)(0xfffffffc < uVar8);
            iVar17 = *(int *)(iVar15 + 0x28);
            *(int *)(unaff_r4 + 0x28) = iVar17;
            *(int *)(unaff_r4 + 0x2c) = iVar17 >> 0x1f;
            *(int *)(unaff_r4 + 0x30) = (*(int *)(iVar15 + 0x2c) + *(int *)(iVar15 + 0x24)) * 4;
            *(undefined4 *)(unaff_r4 + 0x34) = 0;
            for (iVar17 = 0; iVar17 < *(int *)(iVar15 + 0x2c); iVar17 = iVar17 + 1) {
              iVar20 = *(int *)(*(int *)(iVar15 + 0x38) + iVar17 * 4);
              if (-1 < iVar20 << 0x1f) {
                uVar5 = (uint)(*(byte *)(iVar20 + 7) >> 7);
                uVar6 = ((*(uint *)(iVar20 + 4) & 0x7fffffff) << uVar5) + (0x11 - uVar5);
                uVar5 = *(uint *)(unaff_r4 + 0x30);
                *(uint *)(unaff_r4 + 0x30) = uVar5 + uVar6;
                *(uint *)(unaff_r4 + 0x34) = *(int *)(unaff_r4 + 0x34) + (uint)CARRY4(uVar5,uVar6);
              }
            }
            uVar22 = func_0x0c48d444((int)*(undefined8 *)(piVar16 + 4));
            uVar23 = func_0x0c486aa4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
            uVar22 = *(undefined8 *)(piVar16 + 6);
            *(undefined8 *)(unaff_r4 + 0x38) = uVar23;
            uVar22 = func_0x0c48d444((int)uVar22);
            uVar22 = func_0x0c486aa4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
            iVar15 = piVar16[8];
            iVar17 = piVar16[9];
            *(undefined8 *)(unaff_r4 + 0x40) = uVar22;
            *(int *)(unaff_r4 + 0x78) = iVar15;
            *(int *)(unaff_r4 + 0x7c) = iVar17;
            uVar22 = func_0x0c48d444((int)*(undefined8 *)(piVar16 + 10));
            uVar22 = func_0x0c486aa4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
            iVar15 = piVar16[0xc];
            iVar17 = piVar16[0xd];
            *(undefined8 *)(unaff_r4 + 0x80) = uVar22;
            *(int *)(unaff_r4 + 0x88) = iVar15;
            *(int *)(unaff_r4 + 0x8c) = iVar17;
            iVar15 = piVar16[0xf];
            uVar22 = *(undefined8 *)(piVar16 + 2);
            *(int *)(unaff_r4 + 0x90) = piVar16[0xe];
            *(int *)(unaff_r4 + 0x94) = iVar15;
            iVar15 = piVar16[0x11];
            *(int *)(unaff_r4 + 0x98) = piVar16[0x10];
            *(int *)(unaff_r4 + 0x9c) = iVar15;
            uVar22 = func_0x0c48d444((int)uVar22);
            uVar23 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x28),
                                     *(undefined4 *)(unaff_r4 + 0x2c));
            uVar22 = func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                                     (int)((ulonglong)uVar22 >> 0x20));
            uVar23 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x38),
                                     *(undefined4 *)(unaff_r4 + 0x3c));
            uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                     (int)((ulonglong)uVar23 >> 0x20));
            uVar23 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x48),
                                     *(undefined4 *)(unaff_r4 + 0x4c));
            uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                     (int)((ulonglong)uVar23 >> 0x20));
            uVar23 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x68),
                                     *(undefined4 *)(unaff_r4 + 0x6c));
            uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                     (int)((ulonglong)uVar23 >> 0x20));
            uVar23 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x78),
                                     *(undefined4 *)(unaff_r4 + 0x7c));
            uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                     (int)((ulonglong)uVar23 >> 0x20));
            uVar23 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x90),
                                     *(undefined4 *)(unaff_r4 + 0x94));
            uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                     (int)((ulonglong)uVar23 >> 0x20));
            uVar23 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x20),
                                     *(undefined4 *)(unaff_r4 + 0x24));
            func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                            (int)((ulonglong)uVar23 >> 0x20));
            uVar22 = func_0x0c486aa4();
            *(undefined8 *)(unaff_r4 + 0x20) = uVar22;
            uVar6 = *(uint *)(unaff_r4 + 0x30) + *(uint *)(unaff_r4 + 0x40);
            uVar8 = uVar6 + *(uint *)(unaff_r4 + 0x50);
            uVar9 = uVar8 + *(uint *)(unaff_r4 + 0x60);
            uVar10 = uVar9 + *(uint *)(unaff_r4 + 0x70);
            uVar11 = uVar10 + *(uint *)(unaff_r4 + 0x80);
            uVar12 = uVar11 + *(uint *)(unaff_r4 + 0x88);
            uVar13 = uVar12 + *(uint *)(unaff_r4 + 0x98);
            uVar5 = *(uint *)(unaff_r4 + 0x10);
            *(uint *)(unaff_r4 + 0x10) = uVar5 + uVar13;
            *(uint *)(unaff_r4 + 0x14) =
                 *(int *)(unaff_r4 + 0x34) +
                 *(int *)(unaff_r4 + 0x44) +
                 (uint)CARRY4(*(uint *)(unaff_r4 + 0x30),*(uint *)(unaff_r4 + 0x40)) +
                 *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar6,*(uint *)(unaff_r4 + 0x50)) +
                 *(int *)(unaff_r4 + 100) + (uint)CARRY4(uVar8,*(uint *)(unaff_r4 + 0x60)) +
                 *(int *)(unaff_r4 + 0x74) + (uint)CARRY4(uVar9,*(uint *)(unaff_r4 + 0x70)) +
                 *(int *)(unaff_r4 + 0x84) + (uint)CARRY4(uVar10,*(uint *)(unaff_r4 + 0x80)) +
                 *(int *)(unaff_r4 + 0x8c) + (uint)CARRY4(uVar11,*(uint *)(unaff_r4 + 0x88)) +
                 *(int *)(unaff_r4 + 0x9c) + (uint)CARRY4(uVar12,*(uint *)(unaff_r4 + 0x98)) +
                 *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(uVar5,uVar13);
            return;
          }
          unaff_r8 = *(byte *)(unaff_r5 + -4) & 0xf;
          if (unaff_r8 != 1) break;
          if (*(int *)(unaff_r5 + 0x20) == 0) {
            iVar17 = 0x48;
          }
          else {
            iVar17 = ((uint)*(ushort *)(unaff_r5 + 0x28) + (uint)*(ushort *)(unaff_r5 + 0x2a)) *
                     0x10 + 0x48;
          }
          if (*(int *)(unaff_r5 + 0x34) != 0) {
            iVar4 = *(int *)(unaff_r5 + 0x38);
            iVar17 = iVar17 + iVar4 * 8;
            puVar14 = (undefined4 *)(*(int *)(unaff_r5 + 0x34) + -8);
            for (iVar20 = 0; iVar20 < iVar4; iVar20 = iVar20 + 1) {
              FUN_0c14ab10(puVar14[2],puVar14[3],piVar16 + 2);
              puVar14 = puVar14 + 2;
            }
          }
          if (*(int *)(unaff_r5 + 0x24) != 0) {
            iVar17 = iVar17 + *(int *)(unaff_r5 + 0x3c) * 8;
          }
          bVar1 = *(byte *)(unaff_r5 + 0x12);
          if (((bVar1 & 0x10) == 0) && (*(int *)(unaff_r5 + 0x14) != 0)) {
            uVar5 = *(uint *)(unaff_r5 + 0x18);
            uVar6 = piVar16[0xc];
            piVar16[0xc] = uVar6 + uVar5;
            piVar16[0xd] = piVar16[0xd] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
          }
          bVar21 = bVar1 & 4;
          if ((bVar1 & 4) != 0) {
            iVar17 = iVar17 + 0x18;
            bVar21 = *(int *)(unaff_r5 + 0x54) != 0;
            if ((bool)bVar21) {
              iVar17 = iVar17 + *(int *)(unaff_r5 + 0x48) + 1;
            }
            uVar5 = *(uint *)(unaff_r5 + 0x4c);
            if (uVar5 != 0) {
              uVar8 = piVar16[0xe];
              uVar6 = piVar16[0x10];
              piVar16[0xe] = uVar8 + 1;
              piVar16[0xf] = piVar16[0xf] + (uint)(0xfffffffe < uVar8);
              piVar16[0x10] = uVar5 + uVar6;
              piVar16[0x11] = piVar16[0x11] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
              bVar21 = bVar21 + 1;
            }
          }
          uVar22 = func_0x0c486004(iVar17);
          uVar22 = func_0x0c485d6c(piVar16[10],piVar16[0xb],(int)uVar22,
                                   (int)((ulonglong)uVar22 >> 0x20));
          uVar5 = piVar16[8];
          *(undefined8 *)(piVar16 + 10) = uVar22;
          piVar16[8] = uVar5 + 1;
          piVar16[9] = piVar16[9] + (uint)(0xfffffffe < uVar5);
          uVar22 = func_0x0c486004(bVar21);
          uVar22 = func_0x0c485d6c(piVar16[2],piVar16[3],(int)uVar22,
                                   (int)((ulonglong)uVar22 >> 0x20));
          *(undefined8 *)(piVar16 + 2) = uVar22;
        }
      } while ((*(byte *)(unaff_r5 + -4) & 0xf) != 0);
      uVar5 = *(uint *)(unaff_r4 + 0x48);
      unaff_r9 = *(int *)(unaff_r5 + 0x10);
      *(uint *)(unaff_r4 + 0x48) = uVar5 + 1;
      *(uint *)(unaff_r4 + 0x4c) = *(int *)(unaff_r4 + 0x4c) + (uint)(0xfffffffe < uVar5);
    } while (*(int *)(unaff_r5 + 0x14) == 0);
  } while( true );
}


