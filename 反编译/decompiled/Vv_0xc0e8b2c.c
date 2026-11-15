/* Vv @ 0xc0e8b2c */

void Vv(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r4;
  int iVar8;
  uint uVar9;
  int unaff_r5;
  uint uVar10;
  int iVar11;
  int iVar12;
  int unaff_r6;
  int *unaff_r7;
  int iVar13;
  int iVar14;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint unaff_r11;
  uint uVar18;
  int in_r12;
  bool bVar19;
  
  *(int *)(unaff_r5 + param_2) = unaff_r6;
  uVar10 = in_r12 - 1;
  param_1 = param_1 + 0x1aca00;
  param_3 = param_3 - (uint)(in_r12 == 0);
  if (param_3 < 0) {
    param_1 = 0;
    uVar10 = 0;
    param_3 = param_1;
  }
  unaff_r7[0x10] = param_1;
  cVar1 = *(char *)(unaff_r9 + param_2 + 200);
  unaff_r7[0xe] = uVar10;
  unaff_r7[0xf] = param_3;
  if (cVar1 == '\0') {
    bVar19 = CARRY4(unaff_r4,uVar10);
    unaff_r4 = unaff_r4 + uVar10;
    unaff_r6 = unaff_r6 + param_3 + (uint)bVar19;
    unaff_r7[0x1c] = unaff_r4;
    unaff_r7[0x1d] = unaff_r6;
  }
  else {
    bVar19 = CARRY4(param_4,uVar10);
    param_4 = param_4 + uVar10;
    unaff_r8 = unaff_r8 + param_3 + (uint)bVar19;
    unaff_r7[0x14] = param_4;
    unaff_r7[0x15] = unaff_r8;
  }
  uVar15 = unaff_r4 + param_4 + unaff_r11;
  iVar8 = unaff_r9 + param_2;
  cVar1 = *(char *)(unaff_r9 + param_2);
  uVar6 = *(uint *)(iVar8 + 0x68);
  iVar11 = *(int *)(iVar8 + 0x6c);
  uVar10 = *(uint *)(iVar8 + 0xa8);
  iVar13 = *(int *)(iVar8 + 0xac);
  unaff_r7[0x1e] = uVar6;
  unaff_r7[0x1f] = iVar11;
  unaff_r7[0x16] = uVar10;
  unaff_r7[0x17] = iVar13;
  if (cVar1 == '\x02') {
    unaff_r7[6] = param_2;
    unaff_r7[7] = uVar10;
    func_0x0c1421e8(unaff_r7 + 0xe);
    param_2 = unaff_r7[6];
    uVar10 = unaff_r7[7];
    uVar7 = unaff_r7[0xe] - *(uint *)(iVar8 + 0x38);
    uVar4 = (unaff_r7[0xf] - *(int *)(iVar8 + 0x3c)) -
            (uint)((uint)unaff_r7[0xe] < *(uint *)(iVar8 + 0x38));
    uVar16 = unaff_r7[0x10] - *(int *)(iVar8 + 0x40);
    if ((int)uVar16 < 0) {
      bVar19 = uVar7 == 0;
      uVar7 = uVar7 - 1;
      uVar16 = uVar16 + 1000000000;
      uVar4 = uVar4 - bVar19;
    }
    if ((int)uVar4 < 0) {
      uVar16 = 0;
      uVar4 = uVar16;
      uVar7 = uVar16;
    }
    unaff_r7[0x10] = uVar16;
    cVar1 = *(char *)(unaff_r9 + param_2 + 200);
    unaff_r7[0xe] = uVar7;
    unaff_r7[0xf] = uVar4;
    if (cVar1 == '\0') {
      bVar19 = CARRY4(uVar6,uVar7);
      uVar6 = uVar6 + uVar7;
      iVar11 = iVar11 + uVar4 + bVar19;
      unaff_r7[0x1e] = uVar6;
      unaff_r7[0x1f] = iVar11;
    }
    else {
      bVar19 = CARRY4(uVar10,uVar7);
      uVar10 = uVar10 + uVar7;
      iVar13 = iVar13 + uVar4 + bVar19;
      unaff_r7[0x16] = uVar10;
      unaff_r7[0x17] = iVar13;
    }
  }
  iVar8 = unaff_r9 + param_2;
  uVar16 = uVar6 + uVar10 + uVar15;
  cVar1 = *(char *)(unaff_r9 + param_2);
  uVar7 = *(uint *)(iVar8 + 0x78);
  iVar12 = *(int *)(iVar8 + 0x7c);
  uVar4 = *(uint *)(iVar8 + 0xb8);
  iVar14 = *(int *)(iVar8 + 0xbc);
  unaff_r7[0x20] = uVar7;
  unaff_r7[0x21] = iVar12;
  unaff_r7[0x18] = uVar4;
  unaff_r7[0x19] = iVar14;
  if (cVar1 == '\x03') {
    unaff_r7[6] = param_2;
    unaff_r7[7] = uVar4;
    func_0x0c1421e8(unaff_r7 + 0xe);
    uVar4 = unaff_r7[7];
    uVar18 = unaff_r7[0xe] - *(uint *)(iVar8 + 0x38);
    uVar3 = (unaff_r7[0xf] - *(int *)(iVar8 + 0x3c)) -
            (uint)((uint)unaff_r7[0xe] < *(uint *)(iVar8 + 0x38));
    uVar9 = unaff_r7[0x10] - *(int *)(iVar8 + 0x40);
    if ((int)uVar9 < 0) {
      bVar19 = uVar18 == 0;
      uVar18 = uVar18 - 1;
      uVar9 = uVar9 + 1000000000;
      uVar3 = uVar3 - bVar19;
    }
    if ((int)uVar3 < 0) {
      uVar3 = 0;
      uVar9 = uVar3;
      uVar18 = uVar3;
    }
    cVar1 = *(char *)(unaff_r9 + unaff_r7[6] + 200);
    unaff_r7[0xe] = uVar18;
    unaff_r7[0xf] = uVar3;
    unaff_r7[0x10] = uVar9;
    if (cVar1 == '\0') {
      bVar19 = CARRY4(uVar7,uVar18);
      uVar7 = uVar7 + uVar18;
      iVar12 = iVar12 + uVar3 + bVar19;
      unaff_r7[0x20] = uVar7;
      unaff_r7[0x21] = iVar12;
    }
    else {
      bVar19 = CARRY4(uVar4,uVar18);
      uVar4 = uVar4 + uVar18;
      iVar14 = iVar14 + uVar3 + bVar19;
      unaff_r7[0x18] = uVar4;
      unaff_r7[0x19] = iVar14;
    }
  }
  iVar8 = uVar7 + uVar4 + uVar16;
  iVar11 = unaff_r10 +
           unaff_r6 + unaff_r8 + (uint)CARRY4(unaff_r4,param_4) +
           (uint)CARRY4(unaff_r4 + param_4,unaff_r11) +
           iVar11 + iVar13 + (uint)CARRY4(uVar6,uVar10) + (uint)CARRY4(uVar6 + uVar10,uVar15) +
           iVar12 + iVar14 + (uint)CARRY4(uVar7,uVar4) + (uint)CARRY4(uVar7 + uVar4,uVar16);
  uVar2 = *(undefined4 *)(unaff_r7[10] + 0x84);
  unaff_r7[7] = iVar8;
  unaff_r7[6] = iVar11;
  func_0x0c0e82b4(uVar2,unaff_r7[5]);
  if (iVar8 == 0 && iVar11 == 0) {
    unaff_r7[6] = 0;
    unaff_r7[7] = 1;
  }
  unaff_r7[10] = unaff_r7[0xb];
  if ((uint)unaff_r7[0xb] < (uint)unaff_r7[8]) {
    puVar17 = (uint *)(unaff_r7 + 0x1a);
    unaff_r7[5] = iRam0c0e8a04;
    unaff_r7[4] = (int)(unaff_r7 + 0x12);
    do {
      puVar5 = (uint *)unaff_r7[4];
      uVar10 = *puVar17;
      uVar15 = *puVar5;
      uVar7 = puVar5[1];
      uVar4 = puVar17[1];
      uVar6 = uVar10 + uVar15;
      iVar11 = uVar4 + uVar7 + CARRY4(uVar10,uVar15);
      iVar8 = iVar11 * 3 + (uint)CARRY4(uVar6,uVar6) + (uint)CARRY4(uVar6 * 2,uVar6);
      unaff_r7[3] = uVar10;
      unaff_r7[4] = (int)(puVar5 + 2);
      unaff_r7[2] = uVar6;
      uVar2 = *(undefined4 *)unaff_r7[5];
      unaff_r7[5] = (int)((undefined4 *)unaff_r7[5] + 1);
      func_0x0c67e7ac(uVar6 * 100,
                      iVar11 + iVar8 + (iVar8 * 0x20 | uVar6 * 3 >> 0x1b) +
                                       (uint)CARRY4(uVar6 * 3,uVar6 * 0x60) +
                               (uint)CARRY4(uVar6 * 99,uVar6),unaff_r7[7],unaff_r7[6]);
      iVar8 = uVar7 * 3 + (uint)CARRY4(uVar15,uVar15) + (uint)CARRY4(uVar15 * 2,uVar15);
      iVar13 = unaff_r7[7];
      iVar11 = unaff_r7[6];
      func_0x0c67e7ac(uVar15 * 100,
                      uVar7 + iVar8 + (iVar8 * 0x20 | uVar15 * 3 >> 0x1b) +
                                      (uint)CARRY4(uVar15 * 3,uVar15 * 0x60) +
                              (uint)CARRY4(uVar15 * 99,uVar15),iVar13,iVar11);
      uVar10 = unaff_r7[3];
      puVar17 = puVar17 + 2;
      iVar8 = uVar4 * 3 + (uint)CARRY4(uVar10,uVar10) + (uint)CARRY4(uVar10 * 2,uVar10);
      func_0x0c67e7ac(uVar10 * 100,
                      uVar4 + iVar8 + (iVar8 * 0x20 | uVar10 * 3 >> 0x1b) +
                                      (uint)CARRY4(uVar10 * 3,uVar10 * 0x60) +
                              (uint)CARRY4(uVar10 * 99,uVar10),iVar13,iVar11);
      iVar11 = unaff_r7[1];
      uVar2 = func_0x0c12a910(iVar11,0x80,uRam0c0e8a08,uVar2);
      iVar8 = unaff_r7[9] + unaff_r7[0xb];
      uVar10 = unaff_r7[8] - unaff_r7[0xb];
      unaff_r7[8] = uVar10;
      unaff_r7[9] = iVar8;
      iVar8 = func_0x0c10944c(iVar11,uVar2,iVar8,uVar10);
      iVar11 = unaff_r7[10];
      unaff_r7[0xb] = iVar8;
      unaff_r7[10] = iVar11 + iVar8;
      if ((uint *)(unaff_r7 + 0x22) == puVar17) break;
    } while ((uint)(iVar11 + iVar8) < uVar10);
  }
  iVar8 = *unaff_r7;
  uVar10 = unaff_r7[10];
  uVar6 = *(uint *)(iVar8 + 8);
  *(uint *)(iVar8 + 8) = uVar6 + uVar10;
  *(uint *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + (uint)CARRY4(uVar6,uVar10);
  return;
}

