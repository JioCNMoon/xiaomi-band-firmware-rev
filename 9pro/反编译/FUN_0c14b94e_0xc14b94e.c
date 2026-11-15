//  @ 0xc14b94e  (thumb)

void FUN_0c14b94e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  undefined4 *puVar16;
  int iVar17;
  uint *puVar18;
  byte bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
code_r0x0c14b94e:
  iVar17 = *(int *)(unaff_r5 + 0x20);
  *(int *)(unaff_r4 + 0x20) = param_4;
  *(int *)(unaff_r4 + 0x24) = param_3;
  uVar13 = *(uint *)(unaff_r4 + 0x80);
  uVar5 = *(int *)(iVar17 + 0x44) * 4;
  *(uint *)(unaff_r4 + 0x80) = uVar13 + uVar5;
  *(uint *)(unaff_r4 + 0x84) = *(int *)(unaff_r4 + 0x84) + (uint)CARRY4(uVar13,uVar5);
  for (; unaff_r10 < *(int *)(iVar17 + 0x44); unaff_r10 = unaff_r10 + 1) {
    puVar14 = *(undefined4 **)(unaff_r7[1] + unaff_r10 * 4);
    if (puVar14 != (undefined4 *)0x0) {
      uVar20 = func_0x0c486004(*puVar14);
      uVar3 = (undefined4)((ulonglong)uVar20 >> 0x20);
      uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x24));
      uVar22 = func_0x0c48632c(0,0x3ff00000,(int)uVar20,uVar3);
      func_0x0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                      (int)((ulonglong)uVar22 >> 0x20));
      uVar21 = func_0x0c486aa4();
      *(undefined8 *)(unaff_r4 + 0x20) = uVar21;
      uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x80),*(undefined4 *)(unaff_r4 + 0x84));
      uVar20 = func_0x0c48632c(0,0x40440000,(int)uVar20,uVar3);
      func_0x0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,
                      (int)((ulonglong)uVar20 >> 0x20));
      uVar20 = func_0x0c486aa4();
      *(undefined8 *)(unaff_r4 + 0x80) = uVar20;
      iVar15 = *(int *)(unaff_r7[1] + unaff_r10 * 4);
      if (*(int *)(iVar15 + 0x18) == iVar15 + 0x20) {
        FUN_0c14ab10(*(undefined4 *)(iVar15 + 0x20),*(undefined4 *)(iVar15 + 0x24),unaff_r7 + 2);
      }
    }
  }
LAB_0c14b77e:
  do {
    while( true ) {
      unaff_r5 = *(int *)(unaff_r5 + 4);
      if (unaff_r5 == *unaff_r7) {
        lVar2 = (ulonglong)*(uint *)(unaff_r4 + 0x48) * 0x38;
        uVar5 = (uint)lVar2;
        uVar13 = *(uint *)(unaff_r4 + 0x50);
        *(uint *)(unaff_r4 + 0x50) = uVar13 + uVar5;
        *(uint *)(unaff_r4 + 0x54) =
             *(int *)(unaff_r4 + 0x4c) * 0x38 + (int)((ulonglong)lVar2 >> 0x20) +
             *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar13,uVar5);
        uVar7 = *(uint *)(unaff_r4 + 0x20);
        iVar17 = *(int *)(unaff_r4 + 0x24);
        *(uint *)(unaff_r4 + 0x20) = uVar7 + 1;
        *(uint *)(unaff_r4 + 0x24) = iVar17 + (uint)(0xfffffffe < uVar7);
        uVar13 = *(uint *)(unaff_r4 + 0x10);
        uVar5 = *(int *)(unaff_r6 + 0xcc) * 4;
        *(uint *)(unaff_r4 + 0x10) = uVar13 + uVar5;
        *(uint *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(uVar13,uVar5);
        for (iVar15 = 0; iVar15 < *(int *)(unaff_r6 + 0xcc); iVar15 = iVar15 + 1) {
          for (iVar4 = *(int *)(*(int *)(unaff_r6 + 0xd4) + iVar15 * 4); iVar4 != 0;
              iVar4 = *(int *)(iVar4 + 0x30)) {
            uVar5 = *(uint *)(unaff_r4 + 0x68);
            iVar6 = *(int *)(iVar4 + 0x20);
            *(uint *)(unaff_r4 + 0x68) = uVar5 + 1;
            *(uint *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + (uint)(0xfffffffe < uVar5);
            uVar13 = (iVar6 + 0xf + *(int *)(iVar4 + 0x24) * 2) * 4;
            uVar5 = *(uint *)(unaff_r4 + 0x70);
            *(uint *)(unaff_r4 + 0x70) = uVar5 + uVar13;
            *(uint *)(unaff_r4 + 0x74) = *(int *)(unaff_r4 + 0x74) + (uint)CARRY4(uVar5,uVar13);
          }
        }
        *(uint *)(unaff_r4 + 0x20) = uVar7 + 3;
        *(uint *)(unaff_r4 + 0x24) = iVar17 + (uint)(0xfffffffc < uVar7);
        iVar17 = *(int *)(unaff_r6 + 0x28);
        *(int *)(unaff_r4 + 0x28) = iVar17;
        *(int *)(unaff_r4 + 0x2c) = iVar17 >> 0x1f;
        *(int *)(unaff_r4 + 0x30) = (*(int *)(unaff_r6 + 0x2c) + *(int *)(unaff_r6 + 0x24)) * 4;
        *(undefined4 *)(unaff_r4 + 0x34) = 0;
        for (iVar17 = 0; iVar17 < *(int *)(unaff_r6 + 0x2c); iVar17 = iVar17 + 1) {
          iVar15 = *(int *)(*(int *)(unaff_r6 + 0x38) + iVar17 * 4);
          if (-1 < iVar15 << 0x1f) {
            uVar5 = (uint)(*(byte *)(iVar15 + 7) >> 7);
            uVar13 = ((*(uint *)(iVar15 + 4) & 0x7fffffff) << uVar5) + (0x11 - uVar5);
            uVar5 = *(uint *)(unaff_r4 + 0x30);
            *(uint *)(unaff_r4 + 0x30) = uVar5 + uVar13;
            *(uint *)(unaff_r4 + 0x34) = *(int *)(unaff_r4 + 0x34) + (uint)CARRY4(uVar5,uVar13);
          }
        }
        uVar20 = func_0x0c48d444((int)*(undefined8 *)(unaff_r7 + 4));
        uVar21 = func_0x0c486aa4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        uVar20 = *(undefined8 *)(unaff_r7 + 6);
        *(undefined8 *)(unaff_r4 + 0x38) = uVar21;
        uVar20 = func_0x0c48d444((int)uVar20);
        uVar20 = func_0x0c486aa4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        iVar17 = unaff_r7[8];
        iVar15 = unaff_r7[9];
        *(undefined8 *)(unaff_r4 + 0x40) = uVar20;
        *(int *)(unaff_r4 + 0x78) = iVar17;
        *(int *)(unaff_r4 + 0x7c) = iVar15;
        uVar20 = func_0x0c48d444((int)*(undefined8 *)(unaff_r7 + 10));
        uVar20 = func_0x0c486aa4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        iVar17 = unaff_r7[0xc];
        iVar15 = unaff_r7[0xd];
        *(undefined8 *)(unaff_r4 + 0x80) = uVar20;
        *(int *)(unaff_r4 + 0x88) = iVar17;
        *(int *)(unaff_r4 + 0x8c) = iVar15;
        iVar17 = unaff_r7[0xf];
        uVar20 = *(undefined8 *)(unaff_r7 + 2);
        *(int *)(unaff_r4 + 0x90) = unaff_r7[0xe];
        *(int *)(unaff_r4 + 0x94) = iVar17;
        iVar17 = unaff_r7[0x11];
        *(int *)(unaff_r4 + 0x98) = unaff_r7[0x10];
        *(int *)(unaff_r4 + 0x9c) = iVar17;
        uVar20 = func_0x0c48d444((int)uVar20);
        uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x2c));
        uVar20 = func_0x0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,
                                 (int)((ulonglong)uVar20 >> 0x20));
        uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x3c));
        uVar20 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                 (int)((ulonglong)uVar21 >> 0x20));
        uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
        uVar20 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                 (int)((ulonglong)uVar21 >> 0x20));
        uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x68),*(undefined4 *)(unaff_r4 + 0x6c));
        uVar20 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                 (int)((ulonglong)uVar21 >> 0x20));
        uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x78),*(undefined4 *)(unaff_r4 + 0x7c));
        uVar20 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                 (int)((ulonglong)uVar21 >> 0x20));
        uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x90),*(undefined4 *)(unaff_r4 + 0x94));
        uVar20 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                                 (int)((ulonglong)uVar21 >> 0x20));
        uVar21 = func_0x0c48607c(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x24));
        func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                        (int)((ulonglong)uVar21 >> 0x20));
        uVar20 = func_0x0c486aa4();
        *(undefined8 *)(unaff_r4 + 0x20) = uVar20;
        uVar13 = *(uint *)(unaff_r4 + 0x30) + *(uint *)(unaff_r4 + 0x40);
        uVar7 = uVar13 + *(uint *)(unaff_r4 + 0x50);
        uVar8 = uVar7 + *(uint *)(unaff_r4 + 0x60);
        uVar9 = uVar8 + *(uint *)(unaff_r4 + 0x70);
        uVar10 = uVar9 + *(uint *)(unaff_r4 + 0x80);
        uVar11 = uVar10 + *(uint *)(unaff_r4 + 0x88);
        uVar12 = uVar11 + *(uint *)(unaff_r4 + 0x98);
        uVar5 = *(uint *)(unaff_r4 + 0x10);
        *(uint *)(unaff_r4 + 0x10) = uVar5 + uVar12;
        *(uint *)(unaff_r4 + 0x14) =
             *(int *)(unaff_r4 + 0x34) +
             *(int *)(unaff_r4 + 0x44) +
             (uint)CARRY4(*(uint *)(unaff_r4 + 0x30),*(uint *)(unaff_r4 + 0x40)) +
             *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar13,*(uint *)(unaff_r4 + 0x50)) +
             *(int *)(unaff_r4 + 100) + (uint)CARRY4(uVar7,*(uint *)(unaff_r4 + 0x60)) +
             *(int *)(unaff_r4 + 0x74) + (uint)CARRY4(uVar8,*(uint *)(unaff_r4 + 0x70)) +
             *(int *)(unaff_r4 + 0x84) + (uint)CARRY4(uVar9,*(uint *)(unaff_r4 + 0x80)) +
             *(int *)(unaff_r4 + 0x8c) + (uint)CARRY4(uVar10,*(uint *)(unaff_r4 + 0x88)) +
             *(int *)(unaff_r4 + 0x9c) + (uint)CARRY4(uVar11,*(uint *)(unaff_r4 + 0x98)) +
             *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(uVar5,uVar12);
        return;
      }
      uVar5 = *(byte *)(unaff_r5 + -4) & 0xf;
      if (uVar5 != 1) break;
      if (*(int *)(unaff_r5 + 0x20) == 0) {
        iVar17 = 0x48;
      }
      else {
        iVar17 = ((uint)*(ushort *)(unaff_r5 + 0x28) + (uint)*(ushort *)(unaff_r5 + 0x2a)) * 0x10 +
                 0x48;
      }
      if (*(int *)(unaff_r5 + 0x34) != 0) {
        iVar4 = *(int *)(unaff_r5 + 0x38);
        iVar17 = iVar17 + iVar4 * 8;
        puVar14 = (undefined4 *)(*(int *)(unaff_r5 + 0x34) + -8);
        for (iVar15 = 0; iVar15 < iVar4; iVar15 = iVar15 + 1) {
          FUN_0c14ab10(puVar14[2],puVar14[3],unaff_r7 + 2);
          puVar14 = puVar14 + 2;
        }
      }
      if (*(int *)(unaff_r5 + 0x24) != 0) {
        iVar17 = iVar17 + *(int *)(unaff_r5 + 0x3c) * 8;
      }
      bVar1 = *(byte *)(unaff_r5 + 0x12);
      if (((bVar1 & 0x10) == 0) && (*(int *)(unaff_r5 + 0x14) != 0)) {
        uVar5 = *(uint *)(unaff_r5 + 0x18);
        uVar13 = unaff_r7[0xc];
        unaff_r7[0xc] = uVar13 + uVar5;
        unaff_r7[0xd] = unaff_r7[0xd] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar13,uVar5);
      }
      bVar19 = bVar1 & 4;
      if ((bVar1 & 4) != 0) {
        iVar17 = iVar17 + 0x18;
        bVar19 = *(int *)(unaff_r5 + 0x54) != 0;
        if ((bool)bVar19) {
          iVar17 = iVar17 + *(int *)(unaff_r5 + 0x48) + 1;
        }
        uVar5 = *(uint *)(unaff_r5 + 0x4c);
        if (uVar5 != 0) {
          uVar7 = unaff_r7[0xe];
          uVar13 = unaff_r7[0x10];
          unaff_r7[0xe] = uVar7 + 1;
          unaff_r7[0xf] = unaff_r7[0xf] + (uint)(0xfffffffe < uVar7);
          unaff_r7[0x10] = uVar5 + uVar13;
          unaff_r7[0x11] = unaff_r7[0x11] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar13);
          bVar19 = bVar19 + 1;
        }
      }
      uVar20 = func_0x0c486004(iVar17);
      uVar20 = func_0x0c485d6c(unaff_r7[10],unaff_r7[0xb],(int)uVar20,
                               (int)((ulonglong)uVar20 >> 0x20));
      uVar5 = unaff_r7[8];
      *(undefined8 *)(unaff_r7 + 10) = uVar20;
      unaff_r7[8] = uVar5 + 1;
      unaff_r7[9] = unaff_r7[9] + (uint)(0xfffffffe < uVar5);
      uVar20 = func_0x0c486004(bVar19);
      uVar20 = func_0x0c485d6c(unaff_r7[2],unaff_r7[3],(int)uVar20,(int)((ulonglong)uVar20 >> 0x20))
      ;
      *(undefined8 *)(unaff_r7 + 2) = uVar20;
    }
  } while ((*(byte *)(unaff_r5 + -4) & 0xf) != 0);
  uVar13 = *(uint *)(unaff_r4 + 0x48);
  iVar17 = *(int *)(unaff_r5 + 0x10);
  *(uint *)(unaff_r4 + 0x48) = uVar13 + 1;
  *(uint *)(unaff_r4 + 0x4c) = *(int *)(unaff_r4 + 0x4c) + (uint)(0xfffffffe < uVar13);
  if (*(int *)(unaff_r5 + 0x14) != 0) {
    uVar13 = *(uint *)(unaff_r4 + 0x20);
    *(uint *)(unaff_r4 + 0x20) = uVar13 + 1;
    *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar13);
    uVar7 = *(uint *)(unaff_r4 + 0x60);
    iVar15 = iVar17 + 0x38;
    uVar13 = *(int *)(iVar17 + 0x24) * 8;
    *(uint *)(unaff_r4 + 0x60) = uVar7 + uVar13;
    *(uint *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + (uint)CARRY4(uVar7,uVar13);
    uVar7 = *(uint *)(unaff_r4 + 0x58);
    uVar13 = *(uint *)(iVar17 + 0x28);
    *(uint *)(unaff_r4 + 0x58) = uVar7 + uVar13;
    *(uint *)(unaff_r4 + 0x5c) =
         *(int *)(unaff_r4 + 0x5c) + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar7,uVar13);
    for (; (int)uVar5 < *(int *)(iVar17 + 0x28); uVar5 = uVar5 + 1) {
      if ((*(int *)(iVar15 + 4) != 0) &&
         ((((uint)*(byte *)(iVar15 + 3) << 0x18) >> 0x1a & 0x30) == 0)) {
        puVar14 = (undefined4 *)(*(int *)(unaff_r5 + 0x14) + uVar5 * 8);
        FUN_0c14ab10(*puVar14,puVar14[1],unaff_r7 + 2);
      }
      iVar15 = iVar15 + 8;
    }
  }
  if (*(char *)(iVar17 + 0x18) == '\0') {
    uVar5 = *(uint *)(unaff_r4 + 0x68);
    iVar15 = *(int *)(iVar17 + 0x20);
    *(uint *)(unaff_r4 + 0x68) = uVar5 + 1;
    *(uint *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + (uint)(0xfffffffe < uVar5);
    uVar13 = (iVar15 + 0xf + *(int *)(iVar17 + 0x24) * 2) * 4;
    uVar5 = *(uint *)(unaff_r4 + 0x70);
    *(uint *)(unaff_r4 + 0x70) = uVar5 + uVar13;
    *(uint *)(unaff_r4 + 0x74) = *(int *)(unaff_r4 + 0x74) + (uint)CARRY4(uVar5,uVar13);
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
        uVar13 = *(uint *)(unaff_r4 + 0x10);
        uVar5 = *(int *)(unaff_r5 + 0x28) * 8;
        *(uint *)(unaff_r4 + 0x10) = uVar13 + uVar5;
        *(uint *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(uVar13,uVar5);
        uVar13 = *(uint *)(unaff_r4 + 0xb8);
        uVar5 = *(uint *)(unaff_r5 + 0x28);
        *(uint *)(unaff_r4 + 0xb8) = uVar13 + uVar5;
        *(uint *)(unaff_r4 + 0xbc) = *(int *)(unaff_r4 + 0xbc) + (uint)CARRY4(uVar13,uVar5);
        for (uVar5 = 0; uVar5 < *(uint *)(unaff_r5 + 0x28); uVar5 = uVar5 + 1) {
          puVar14 = (undefined4 *)(*(int *)(unaff_r5 + 0x24) + uVar5 * 8);
          FUN_0c14ab10(*puVar14,puVar14[1],unaff_r7 + 2);
        }
      }
    }
    goto LAB_0c14b77e;
  default:
    if (*(int *)(unaff_r5 + 0x20) != 0) {
      uVar5 = *(uint *)(unaff_r4 + 0x20);
      *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
      *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar5);
    }
    goto LAB_0c14b77e;
  case 4:
  case 5:
  case 6:
  case 7:
  case 10:
    FUN_0c14ab10(*(undefined4 *)(unaff_r5 + 0x20),*(undefined4 *)(unaff_r5 + 0x24),unaff_r7 + 2);
    goto LAB_0c14b77e;
  case 0xc:
    uVar5 = *(uint *)(unaff_r4 + 0xa0);
    *(uint *)(unaff_r4 + 0xa0) = uVar5 + 1;
    *(uint *)(unaff_r4 + 0xa4) = *(int *)(unaff_r4 + 0xa4) + (uint)(0xfffffffe < uVar5);
    goto LAB_0c14b77e;
  case 0xd:
    goto code_r0x0c14b936;
  case 0xe:
    iVar17 = *(int *)(unaff_r5 + 0x20);
    puVar14 = (undefined4 *)(iVar17 + 0x10);
    for (iVar15 = 0; iVar15 < *(int *)(iVar17 + 0x10); iVar15 = iVar15 + 1) {
      FUN_0c14ab10(puVar14[2],puVar14[3],unaff_r7 + 2);
      puVar14 = puVar14 + 2;
    }
    uVar5 = *(uint *)(unaff_r4 + 0x20);
    *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
    *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar5);
    iVar17 = *(int *)(iVar17 + 0x10) + 3;
    break;
  case 0xf:
    puVar14 = *(undefined4 **)(unaff_r5 + 0x20);
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c14b77e;
    puVar16 = puVar14;
    for (iVar17 = 0; iVar17 < (int)(uint)*(byte *)((int)puVar14 + 5); iVar17 = iVar17 + 1) {
      FUN_0c14ab10(puVar16[2],puVar16[3],unaff_r7 + 2);
      puVar16 = puVar16 + 2;
    }
    uVar5 = *(uint *)(unaff_r4 + 0x20);
    *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
    *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar5);
    iVar17 = *(byte *)((int)puVar14 + 5) + 1;
    break;
  case 0x11:
    puVar14 = *(undefined4 **)(unaff_r5 + 0x20);
    if (puVar14 != (undefined4 *)0x0) {
      FUN_0c14ab10(*puVar14,puVar14[1],unaff_r7 + 2);
      uVar5 = *(uint *)(unaff_r4 + 0x20);
      *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
      *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < uVar5);
      uVar5 = *(uint *)(unaff_r4 + 0x10);
      *(uint *)(unaff_r4 + 0x10) = uVar5 + 0x18;
      *(uint *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + (uint)(0xffffffe7 < uVar5);
    }
    goto LAB_0c14b77e;
  case 0x12:
    FUN_0c14aaa0(*(undefined4 *)(unaff_r5 + 0x20),unaff_r7 + 2);
    FUN_0c14aaa0(*(undefined4 *)(unaff_r5 + 0x24),unaff_r7 + 2);
    goto LAB_0c14b77e;
  case 0x13:
  case 0x14:
    puVar18 = *(uint **)(unaff_r5 + 0x20);
    if (puVar18 != (uint *)0x0) {
      uVar5 = *(uint *)(unaff_r4 + 0x20);
      iVar17 = *(int *)(unaff_r4 + 0x24);
      *(uint *)(unaff_r4 + 0x20) = uVar5 + 1;
      *(uint *)(unaff_r4 + 0x24) = iVar17 + (uint)(0xfffffffe < uVar5);
      uVar13 = *(uint *)(unaff_r4 + 0x10) + 0x1c;
      iVar15 = *(int *)(unaff_r4 + 0x14) + (uint)(0xffffffe3 < *(uint *)(unaff_r4 + 0x10));
      *(uint *)(unaff_r4 + 0x10) = uVar13;
      *(int *)(unaff_r4 + 0x14) = iVar15;
      if (puVar18[2] != 0) {
        *(uint *)(unaff_r4 + 0x20) = uVar5 + 2;
        *(uint *)(unaff_r4 + 0x24) = iVar17 + (uint)(0xfffffffd < uVar5);
        uVar5 = *puVar18;
        iVar15 = iVar15 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar13);
        *(uint *)(unaff_r4 + 0x10) = uVar5 + uVar13;
        goto code_r0x0c14ba38;
      }
    }
    goto LAB_0c14b77e;
  }
  iVar15 = *(int *)(unaff_r4 + 0x14) + (uint)CARRY4(*(uint *)(unaff_r4 + 0x10),iVar17 * 8);
  *(uint *)(unaff_r4 + 0x10) = *(uint *)(unaff_r4 + 0x10) + iVar17 * 8;
code_r0x0c14ba38:
  *(int *)(unaff_r4 + 0x14) = iVar15;
  goto LAB_0c14b77e;
code_r0x0c14b936:
  iVar17 = *(int *)(unaff_r5 + 0x24);
  unaff_r7[1] = iVar17;
  if (iVar17 != 0) goto code_r0x0c14b940;
  goto LAB_0c14b77e;
code_r0x0c14b940:
  unaff_r10 = 0;
  param_4 = *(uint *)(unaff_r4 + 0x20) + 1;
  param_3 = *(int *)(unaff_r4 + 0x24) + (uint)(0xfffffffe < *(uint *)(unaff_r4 + 0x20));
  goto code_r0x0c14b94e;
}


