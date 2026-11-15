//  @ 0xc14b97c  (thumb)

void FUN_0c14b97c(void)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *in_r3;
  int iVar15;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  undefined4 *puVar16;
  int unaff_r11;
  uint *puVar17;
  int iVar18;
  char in_ZR;
  byte bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  do {
    if (in_ZR == '\0') {
      uVar20 = func_0x0c486004(*in_r3);
      uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
      uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x24));
      uVar22 = func_0x0c48632c(0,0x3ff00000,(int)uVar20,uVar4);
      func_0x0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                      (int)((ulonglong)uVar22 >> 0x20));
      uVar21 = func_0x0c486aa4();
      *(undefined8 *)(unaff_r4 + 0x20) = uVar21;
      uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x80),*(undefined4 *)(unaff_r4 + 0x84));
      uVar20 = func_0x0c48632c(0,0x40440000,(int)uVar20,uVar4);
      func_0x0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,
                      (int)((ulonglong)uVar20 >> 0x20));
      uVar20 = func_0x0c486aa4();
      *(undefined8 *)(unaff_r4 + 0x80) = uVar20;
      iVar15 = *(int *)(unaff_r7[1] + unaff_r10 * 4);
      if (*(int *)(iVar15 + 0x18) == iVar15 + 0x20) {
        FUN_0c14ab10(*(undefined4 *)(iVar15 + 0x20),*(undefined4 *)(iVar15 + 0x24),unaff_r7 + 2);
      }
    }
    unaff_r10 = unaff_r10 + 1;
LAB_0c14b96a:
    if (*(int *)(unaff_r11 + 0x44) <= unaff_r10) {
LAB_0c14b77e:
      do {
        while( true ) {
          unaff_r5 = *(int *)(unaff_r5 + 4);
          if (unaff_r5 == *unaff_r7) {
            lVar2 = (ulonglong)*(uint *)(unaff_r4 + 0x48) * 0x38;
            uVar3 = (uint)lVar2;
            uVar6 = *(uint *)(unaff_r4 + 0x50);
            *(uint *)(unaff_r4 + 0x50) = uVar6 + uVar3;
            *(uint *)(unaff_r4 + 0x54) =
                 *(int *)(unaff_r4 + 0x4c) * 0x38 + (int)((ulonglong)lVar2 >> 0x20) +
                 *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar6,uVar3);
            uVar8 = *(uint *)(unaff_r4 + 0x20);
            iVar15 = *(int *)(unaff_r4 + 0x24);
            *(uint *)(unaff_r4 + 0x20) = uVar8 + 1;
            *(uint *)(unaff_r4 + 0x24) = iVar15 + (uint)(0xfffffffe < uVar8);
            uVar6 = *(uint *)(unaff_r4 + 0x10);
            uVar3 = *(int *)(unaff_r6 + 0xcc) * 4;
            *(uint *)(unaff_r4 + 0x10) = uVar6 + uVar3;
            *(uint *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(uVar6,uVar3);
            for (iVar18 = 0; iVar18 < *(int *)(unaff_r6 + 0xcc); iVar18 = iVar18 + 1) {
              for (iVar5 = *(int *)(*(int *)(unaff_r6 + 0xd4) + iVar18 * 4); iVar5 != 0;
                  iVar5 = *(int *)(iVar5 + 0x30)) {
                uVar3 = *(uint *)(unaff_r4 + 0x68);
                iVar7 = *(int *)(iVar5 + 0x20);
                *(uint *)(unaff_r4 + 0x68) = uVar3 + 1;
                *(uint *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + (uint)(0xfffffffe < uVar3);
                uVar6 = (iVar7 + 0xf + *(int *)(iVar5 + 0x24) * 2) * 4;
                uVar3 = *(uint *)(unaff_r4 + 0x70);
                *(uint *)(unaff_r4 + 0x70) = uVar3 + uVar6;
                *(uint *)(unaff_r4 + 0x74) = *(int *)(unaff_r4 + 0x74) + (uint)CARRY4(uVar3,uVar6);
              }
            }
            *(uint *)(unaff_r4 + 0x20) = uVar8 + 3;
            *(uint *)(unaff_r4 + 0x24) = iVar15 + (uint)(0xfffffffc < uVar8);
            iVar15 = *(int *)(unaff_r6 + 0x28);
            *(int *)(unaff_r4 + 0x28) = iVar15;
            *(int *)(unaff_r4 + 0x2c) = iVar15 >> 0x1f;
            *(int *)(unaff_r4 + 0x30) = (*(int *)(unaff_r6 + 0x2c) + *(int *)(unaff_r6 + 0x24)) * 4;
            *(undefined4 *)(unaff_r4 + 0x34) = 0;
            for (iVar15 = 0; iVar15 < *(int *)(unaff_r6 + 0x2c); iVar15 = iVar15 + 1) {
              iVar18 = *(int *)(*(int *)(unaff_r6 + 0x38) + iVar15 * 4);
              if (-1 < iVar18 << 0x1f) {
                uVar3 = (uint)(*(byte *)(iVar18 + 7) >> 7);
                uVar6 = ((*(uint *)(iVar18 + 4) & 0x7fffffff) << uVar3) + (0x11 - uVar3);
                uVar3 = *(uint *)(unaff_r4 + 0x30);
                *(uint *)(unaff_r4 + 0x30) = uVar3 + uVar6;
                *(uint *)(unaff_r4 + 0x34) = *(int *)(unaff_r4 + 0x34) + (uint)CARRY4(uVar3,uVar6);
              }
            }
            uVar20 = func_0x0c48d444((int)*(undefined8 *)(unaff_r7 + 4));
            uVar21 = func_0x0c486aa4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
            uVar20 = *(undefined8 *)(unaff_r7 + 6);
            *(undefined8 *)(unaff_r4 + 0x38) = uVar21;
            uVar20 = func_0x0c48d444((int)uVar20);
            uVar20 = func_0x0c486aa4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
            iVar15 = unaff_r7[8];
            iVar18 = unaff_r7[9];
            *(undefined8 *)(unaff_r4 + 0x40) = uVar20;
            *(int *)(unaff_r4 + 0x78) = iVar15;
            *(int *)(unaff_r4 + 0x7c) = iVar18;
            uVar20 = func_0x0c48d444((int)*(undefined8 *)(unaff_r7 + 10));
            uVar20 = func_0x0c486aa4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
            iVar15 = unaff_r7[0xc];
            iVar18 = unaff_r7[0xd];
            *(undefined8 *)(unaff_r4 + 0x80) = uVar20;
            *(int *)(unaff_r4 + 0x88) = iVar15;
            *(int *)(unaff_r4 + 0x8c) = iVar18;
            iVar15 = unaff_r7[0xf];
            uVar20 = *(undefined8 *)(unaff_r7 + 2);
            *(int *)(unaff_r4 + 0x90) = unaff_r7[0xe];
            *(int *)(unaff_r4 + 0x94) = iVar15;
            iVar15 = unaff_r7[0x11];
            *(int *)(unaff_r4 + 0x98) = unaff_r7[0x10];
            *(int *)(unaff_r4 + 0x9c) = iVar15;
            uVar20 = func_0x0c48d444((int)uVar20);
            uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x28),
                                     *(undefined4 *)(unaff_r4 + 0x2c));
            uVar20 = func_0x0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,
                                     (int)((ulonglong)uVar20 >> 0x20));
            uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x38),
                                     *(undefined4 *)(unaff_r4 + 0x3c));
            uVar20 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                     (int)((ulonglong)uVar21 >> 0x20));
            uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x48),
                                     *(undefined4 *)(unaff_r4 + 0x4c));
            uVar20 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                     (int)((ulonglong)uVar21 >> 0x20));
            uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x68),
                                     *(undefined4 *)(unaff_r4 + 0x6c));
            uVar20 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                     (int)((ulonglong)uVar21 >> 0x20));
            uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x78),
                                     *(undefined4 *)(unaff_r4 + 0x7c));
            uVar20 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                     (int)((ulonglong)uVar21 >> 0x20));
            uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x90),
                                     *(undefined4 *)(unaff_r4 + 0x94));
            uVar20 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                     (int)((ulonglong)uVar21 >> 0x20));
            uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x20),
                                     *(undefined4 *)(unaff_r4 + 0x24));
            func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                            (int)((ulonglong)uVar21 >> 0x20));
            uVar20 = func_0x0c486aa4();
            *(undefined8 *)(unaff_r4 + 0x20) = uVar20;
            uVar6 = *(uint *)(unaff_r4 + 0x30) + *(uint *)(unaff_r4 + 0x40);
            uVar8 = uVar6 + *(uint *)(unaff_r4 + 0x50);
            uVar9 = uVar8 + *(uint *)(unaff_r4 + 0x60);
            uVar10 = uVar9 + *(uint *)(unaff_r4 + 0x70);
            uVar11 = uVar10 + *(uint *)(unaff_r4 + 0x80);
            uVar12 = uVar11 + *(uint *)(unaff_r4 + 0x88);
            uVar13 = uVar12 + *(uint *)(unaff_r4 + 0x98);
            uVar3 = *(uint *)(unaff_r4 + 0x10);
            *(uint *)(unaff_r4 + 0x10) = uVar3 + uVar13;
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
                 *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(uVar3,uVar13);
            return;
          }
          uVar3 = *(byte *)(unaff_r5 + -4) & 0xf;
          if (uVar3 != 1) break;
          if (*(int *)(unaff_r5 + 0x20) == 0) {
            iVar15 = 0x48;
          }
          else {
            iVar15 = ((uint)*(ushort *)(unaff_r5 + 0x28) + (uint)*(ushort *)(unaff_r5 + 0x2a)) *
                     0x10 + 0x48;
          }
          if (*(int *)(unaff_r5 + 0x34) != 0) {
            iVar5 = *(int *)(unaff_r5 + 0x38);
            iVar15 = iVar15 + iVar5 * 8;
            puVar14 = (undefined4 *)(*(int *)(unaff_r5 + 0x34) + -8);
            for (iVar18 = 0; iVar18 < iVar5; iVar18 = iVar18 + 1) {
              FUN_0c14ab10(puVar14[2],puVar14[3],unaff_r7 + 2);
              puVar14 = puVar14 + 2;
            }
          }
          if (*(int *)(unaff_r5 + 0x24) != 0) {
            iVar15 = iVar15 + *(int *)(unaff_r5 + 0x3c) * 8;
          }
          bVar1 = *(byte *)(unaff_r5 + 0x12);
          if (((bVar1 & 0x10) == 0) && (*(int *)(unaff_r5 + 0x14) != 0)) {
            uVar3 = *(uint *)(unaff_r5 + 0x18);
            uVar6 = unaff_r7[0xc];
            unaff_r7[0xc] = uVar6 + uVar3;
            unaff_r7[0xd] = unaff_r7[0xd] + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
          }
          bVar19 = bVar1 & 4;
          if ((bVar1 & 4) != 0) {
            iVar15 = iVar15 + 0x18;
            bVar19 = *(int *)(unaff_r5 + 0x54) != 0;
            if ((bool)bVar19) {
              iVar15 = iVar15 + *(int *)(unaff_r5 + 0x48) + 1;
            }
            uVar3 = *(uint *)(unaff_r5 + 0x4c);
            if (uVar3 != 0) {
              uVar8 = unaff_r7[0xe];
              uVar6 = unaff_r7[0x10];
              unaff_r7[0xe] = uVar8 + 1;
              unaff_r7[0xf] = unaff_r7[0xf] + (uint)(0xfffffffe < uVar8);
              unaff_r7[0x10] = uVar3 + uVar6;
              unaff_r7[0x11] = unaff_r7[0x11] + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar6);
              bVar19 = bVar19 + 1;
            }
          }
          uVar20 = func_0x0c486004(iVar15);
          uVar20 = func_0x0c485d6c(unaff_r7[10],unaff_r7[0xb],(int)uVar20,
                                   (int)((ulonglong)uVar20 >> 0x20));
          uVar3 = unaff_r7[8];
          *(undefined8 *)(unaff_r7 + 10) = uVar20;
          unaff_r7[8] = uVar3 + 1;
          unaff_r7[9] = unaff_r7[9] + (uint)(0xfffffffe < uVar3);
          uVar20 = func_0x0c486004(bVar19);
          uVar20 = func_0x0c485d6c(unaff_r7[2],unaff_r7[3],(int)uVar20,
                                   (int)((ulonglong)uVar20 >> 0x20));
          *(undefined8 *)(unaff_r7 + 2) = uVar20;
        }
      } while ((*(byte *)(unaff_r5 + -4) & 0xf) != 0);
      uVar6 = *(uint *)(unaff_r4 + 0x48);
      iVar15 = *(int *)(unaff_r5 + 0x10);
      *(uint *)(unaff_r4 + 0x48) = uVar6 + 1;
      *(uint *)(unaff_r4 + 0x4c) = *(int *)(unaff_r4 + 0x4c) + (uint)(0xfffffffe < uVar6);
      if (*(int *)(unaff_r5 + 0x14) != 0) {
        uVar6 = *(uint *)(unaff_r4 + 0x20);
        *(uint *)(unaff_r4 + 0x20) = uVar6 + 1;
        *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar6);
        uVar8 = *(uint *)(unaff_r4 + 0x60);
        iVar18 = iVar15 + 0x38;
        uVar6 = *(int *)(iVar15 + 0x24) * 8;
        *(uint *)(unaff_r4 + 0x60) = uVar8 + uVar6;
        *(uint *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + (uint)CARRY4(uVar8,uVar6);
        uVar8 = *(uint *)(unaff_r4 + 0x58);
        uVar6 = *(uint *)(iVar15 + 0x28);
        *(uint *)(unaff_r4 + 0x58) = uVar8 + uVar6;
        *(uint *)(unaff_r4 + 0x5c) =
             *(int *)(unaff_r4 + 0x5c) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar8,uVar6);
        for (; (int)uVar3 < *(int *)(iVar15 + 0x28); uVar3 = uVar3 + 1) {
          if ((*(int *)(iVar18 + 4) != 0) &&
             ((((uint)*(byte *)(iVar18 + 3) << 0x18) >> 0x1a & 0x30) == 0)) {
            puVar14 = (undefined4 *)(*(int *)(unaff_r5 + 0x14) + uVar3 * 8);
            FUN_0c14ab10(*puVar14,puVar14[1],unaff_r7 + 2);
          }
          iVar18 = iVar18 + 8;
        }
      }
      if (*(char *)(iVar15 + 0x18) == '\0') {
        uVar3 = *(uint *)(unaff_r4 + 0x68);
        iVar18 = *(int *)(iVar15 + 0x20);
        *(uint *)(unaff_r4 + 0x68) = uVar3 + 1;
        *(uint *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + (uint)(0xfffffffe < uVar3);
        uVar6 = (iVar18 + 0xf + *(int *)(iVar15 + 0x24) * 2) * 4;
        uVar3 = *(uint *)(unaff_r4 + 0x70);
        *(uint *)(unaff_r4 + 0x70) = uVar3 + uVar6;
        *(uint *)(unaff_r4 + 0x74) = *(int *)(unaff_r4 + 0x74) + (uint)CARRY4(uVar3,uVar6);
      }
      switch(*(undefined2 *)(unaff_r5 + -2)) {
      case 2:
      case 8:
        uVar3 = *(uint *)(unaff_r4 + 0xa8);
        *(uint *)(unaff_r4 + 0xa8) = uVar3 + 1;
        *(uint *)(unaff_r4 + 0xac) = *(int *)(unaff_r4 + 0xac) + (uint)(0xfffffffe < uVar3);
        if ((int)((uint)*(byte *)(unaff_r5 + -3) << 0x1c) < 0) {
          uVar3 = *(uint *)(unaff_r4 + 0xb0);
          *(uint *)(unaff_r4 + 0xb0) = uVar3 + 1;
          *(uint *)(unaff_r4 + 0xb4) = *(int *)(unaff_r4 + 0xb4) + (uint)(0xfffffffe < uVar3);
          if (*(int *)(unaff_r5 + 0x24) != 0) {
            uVar3 = *(uint *)(unaff_r4 + 0x20);
            *(uint *)(unaff_r4 + 0x20) = uVar3 + 1;
            *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar3);
            uVar6 = *(uint *)(unaff_r4 + 0x10);
            uVar3 = *(int *)(unaff_r5 + 0x28) * 8;
            *(uint *)(unaff_r4 + 0x10) = uVar6 + uVar3;
            *(uint *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(uVar6,uVar3);
            uVar6 = *(uint *)(unaff_r4 + 0xb8);
            uVar3 = *(uint *)(unaff_r5 + 0x28);
            *(uint *)(unaff_r4 + 0xb8) = uVar6 + uVar3;
            *(uint *)(unaff_r4 + 0xbc) = *(int *)(unaff_r4 + 0xbc) + (uint)CARRY4(uVar6,uVar3);
            for (uVar3 = 0; uVar3 < *(uint *)(unaff_r5 + 0x28); uVar3 = uVar3 + 1) {
              puVar14 = (undefined4 *)(*(int *)(unaff_r5 + 0x24) + uVar3 * 8);
              FUN_0c14ab10(*puVar14,puVar14[1],unaff_r7 + 2);
            }
          }
        }
        goto LAB_0c14b77e;
      default:
        if (*(int *)(unaff_r5 + 0x20) != 0) {
          uVar3 = *(uint *)(unaff_r4 + 0x20);
          *(uint *)(unaff_r4 + 0x20) = uVar3 + 1;
          *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar3);
        }
        goto LAB_0c14b77e;
      case 4:
      case 5:
      case 6:
      case 7:
      case 10:
        FUN_0c14ab10(*(undefined4 *)(unaff_r5 + 0x20),*(undefined4 *)(unaff_r5 + 0x24),unaff_r7 + 2)
        ;
        goto LAB_0c14b77e;
      case 0xc:
        uVar3 = *(uint *)(unaff_r4 + 0xa0);
        *(uint *)(unaff_r4 + 0xa0) = uVar3 + 1;
        *(uint *)(unaff_r4 + 0xa4) = *(int *)(unaff_r4 + 0xa4) + (uint)(0xfffffffe < uVar3);
        goto LAB_0c14b77e;
      case 0xd:
        goto code_r0x0c14b936;
      case 0xe:
        iVar15 = *(int *)(unaff_r5 + 0x20);
        puVar14 = (undefined4 *)(iVar15 + 0x10);
        for (iVar18 = 0; iVar18 < *(int *)(iVar15 + 0x10); iVar18 = iVar18 + 1) {
          FUN_0c14ab10(puVar14[2],puVar14[3],unaff_r7 + 2);
          puVar14 = puVar14 + 2;
        }
        uVar3 = *(uint *)(unaff_r4 + 0x20);
        *(uint *)(unaff_r4 + 0x20) = uVar3 + 1;
        *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar3);
        iVar15 = *(int *)(iVar15 + 0x10) + 3;
        break;
      case 0xf:
        puVar14 = *(undefined4 **)(unaff_r5 + 0x20);
        if (puVar14 == (undefined4 *)0x0) goto LAB_0c14b77e;
        puVar16 = puVar14;
        for (iVar15 = 0; iVar15 < (int)(uint)*(byte *)((int)puVar14 + 5); iVar15 = iVar15 + 1) {
          FUN_0c14ab10(puVar16[2],puVar16[3],unaff_r7 + 2);
          puVar16 = puVar16 + 2;
        }
        uVar3 = *(uint *)(unaff_r4 + 0x20);
        *(uint *)(unaff_r4 + 0x20) = uVar3 + 1;
        *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar3);
        iVar15 = *(byte *)((int)puVar14 + 5) + 1;
        break;
      case 0x11:
        puVar14 = *(undefined4 **)(unaff_r5 + 0x20);
        if (puVar14 != (undefined4 *)0x0) {
          FUN_0c14ab10(*puVar14,puVar14[1],unaff_r7 + 2);
          uVar3 = *(uint *)(unaff_r4 + 0x20);
          *(uint *)(unaff_r4 + 0x20) = uVar3 + 1;
          *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar3);
          uVar3 = *(uint *)(unaff_r4 + 0x10);
          *(uint *)(unaff_r4 + 0x10) = uVar3 + 0x18;
          *(uint *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + (uint)(0xffffffe7 < uVar3);
        }
        goto LAB_0c14b77e;
      case 0x12:
        FUN_0c14aaa0(*(undefined4 *)(unaff_r5 + 0x20),unaff_r7 + 2);
        FUN_0c14aaa0(*(undefined4 *)(unaff_r5 + 0x24),unaff_r7 + 2);
        goto LAB_0c14b77e;
      case 0x13:
      case 0x14:
        puVar17 = *(uint **)(unaff_r5 + 0x20);
        if (puVar17 != (uint *)0x0) {
          uVar3 = *(uint *)(unaff_r4 + 0x20);
          iVar15 = *(int *)(unaff_r4 + 0x24);
          *(uint *)(unaff_r4 + 0x20) = uVar3 + 1;
          *(uint *)(unaff_r4 + 0x24) = iVar15 + (uint)(0xfffffffe < uVar3);
          uVar6 = *(uint *)(unaff_r4 + 0x10) + 0x1c;
          iVar18 = *(int *)(unaff_r4 + 0x14) + (uint)(0xffffffe3 < *(uint *)(unaff_r4 + 0x10));
          *(uint *)(unaff_r4 + 0x10) = uVar6;
          *(int *)(unaff_r4 + 0x14) = iVar18;
          if (puVar17[2] != 0) {
            *(uint *)(unaff_r4 + 0x20) = uVar3 + 2;
            *(uint *)(unaff_r4 + 0x24) = iVar15 + (uint)(0xfffffffd < uVar3);
            uVar3 = *puVar17;
            iVar18 = iVar18 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar6);
            *(uint *)(unaff_r4 + 0x10) = uVar3 + uVar6;
            goto code_r0x0c14ba38;
          }
        }
        goto LAB_0c14b77e;
      }
      iVar18 = *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(*(uint *)(unaff_r4 + 0x10),iVar15 * 8);
      *(uint *)(unaff_r4 + 0x10) = *(uint *)(unaff_r4 + 0x10) + iVar15 * 8;
code_r0x0c14ba38:
      *(int *)(unaff_r4 + 0x14) = iVar18;
      goto LAB_0c14b77e;
    }
    in_r3 = *(undefined4 **)(unaff_r7[1] + unaff_r10 * 4);
    in_ZR = in_r3 == (undefined4 *)0x0;
  } while( true );
code_r0x0c14b936:
  iVar15 = *(int *)(unaff_r5 + 0x24);
  unaff_r7[1] = iVar15;
  if (iVar15 != 0) goto code_r0x0c14b940;
  goto LAB_0c14b77e;
code_r0x0c14b940:
  uVar3 = *(uint *)(unaff_r4 + 0x20);
  unaff_r10 = 0;
  unaff_r11 = *(int *)(unaff_r5 + 0x20);
  *(uint *)(unaff_r4 + 0x20) = uVar3 + 1;
  *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar3);
  uVar6 = *(uint *)(unaff_r4 + 0x80);
  uVar3 = *(int *)(unaff_r11 + 0x44) * 4;
  *(uint *)(unaff_r4 + 0x80) = uVar6 + uVar3;
  *(uint *)(unaff_r4 + 0x84) = *(int *)(unaff_r4 + 0x84) + (uint)CARRY4(uVar6,uVar3);
  goto LAB_0c14b96a;
}


