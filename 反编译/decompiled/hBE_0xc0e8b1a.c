/* hBE @ 0xc0e8b1a */

void hBE(uint param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *unaff_r4;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint unaff_r6;
  int *unaff_r7;
  int iVar16;
  int iVar17;
  int iVar18;
  int unaff_r8;
  int unaff_r9;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint in_r12;
  bool in_CY;
  bool bVar23;
  
  *unaff_r4 = param_1;
  uVar4 = param_3 - (uint)!in_CY;
  if ((int)(param_3 - (uint)!in_CY) < 0) {
    param_1 = 0;
    uVar4 = param_1;
    in_r12 = param_1;
  }
  unaff_r7[0x10] = param_1;
  cVar1 = *(char *)(unaff_r9 + param_2 + 200);
  unaff_r7[0xe] = in_r12;
  unaff_r7[0xf] = uVar4;
  if (cVar1 == '\0') {
    bVar23 = CARRY4(in_r12,unaff_r6);
    unaff_r6 = in_r12 + unaff_r6;
    param_4 = uVar4 + param_4 + (uint)bVar23;
    unaff_r7[0x1a] = unaff_r6;
    unaff_r7[0x1b] = param_4;
  }
  else {
    bVar23 = CARRY4(in_r12,(uint)unaff_r4);
    unaff_r4 = (uint *)(in_r12 + (int)unaff_r4);
    unaff_r8 = unaff_r8 + uVar4 + bVar23;
    unaff_r7[0x12] = (int)unaff_r4;
    unaff_r7[0x13] = unaff_r8;
  }
  iVar11 = unaff_r9 + param_2;
  cVar1 = *(char *)(unaff_r9 + param_2);
  uVar8 = *(uint *)(iVar11 + 0x58);
  iVar13 = *(int *)(iVar11 + 0x5c);
  uVar4 = *(uint *)(iVar11 + 0x98);
  iVar16 = *(int *)(iVar11 + 0x9c);
  unaff_r7[0x1c] = uVar8;
  unaff_r7[0x1d] = iVar13;
  unaff_r7[0x14] = uVar4;
  unaff_r7[0x15] = iVar16;
  if (cVar1 == '\x01') {
    unaff_r7[6] = param_2;
    unaff_r7[7] = uVar4;
    func_0x0c1421e8(unaff_r7 + 0xe);
    param_2 = unaff_r7[6];
    uVar4 = unaff_r7[7];
    uVar9 = unaff_r7[0xe] - *(uint *)(iVar11 + 0x38);
    uVar5 = (unaff_r7[0xf] - *(int *)(iVar11 + 0x3c)) -
            (uint)((uint)unaff_r7[0xe] < *(uint *)(iVar11 + 0x38));
    uVar19 = unaff_r7[0x10] - *(int *)(iVar11 + 0x40);
    if ((int)uVar19 < 0) {
      bVar23 = uVar9 == 0;
      uVar9 = uVar9 - 1;
      uVar19 = uVar19 + 1000000000;
      uVar5 = uVar5 - bVar23;
    }
    if ((int)uVar5 < 0) {
      uVar19 = 0;
      uVar5 = uVar19;
      uVar9 = uVar19;
    }
    unaff_r7[0x10] = uVar19;
    cVar1 = *(char *)(unaff_r9 + param_2 + 200);
    unaff_r7[0xe] = uVar9;
    unaff_r7[0xf] = uVar5;
    if (cVar1 == '\0') {
      bVar23 = CARRY4(uVar8,uVar9);
      uVar8 = uVar8 + uVar9;
      iVar13 = iVar13 + uVar5 + bVar23;
      unaff_r7[0x1c] = uVar8;
      unaff_r7[0x1d] = iVar13;
    }
    else {
      bVar23 = CARRY4(uVar4,uVar9);
      uVar4 = uVar4 + uVar9;
      iVar16 = iVar16 + uVar5 + bVar23;
      unaff_r7[0x14] = uVar4;
      unaff_r7[0x15] = iVar16;
    }
  }
  uVar19 = uVar8 + uVar4 + (int)unaff_r4 + unaff_r6;
  iVar11 = unaff_r9 + param_2;
  cVar1 = *(char *)(unaff_r9 + param_2);
  uVar9 = *(uint *)(iVar11 + 0x68);
  iVar14 = *(int *)(iVar11 + 0x6c);
  uVar5 = *(uint *)(iVar11 + 0xa8);
  iVar17 = *(int *)(iVar11 + 0xac);
  unaff_r7[0x1e] = uVar9;
  unaff_r7[0x1f] = iVar14;
  unaff_r7[0x16] = uVar5;
  unaff_r7[0x17] = iVar17;
  if (cVar1 == '\x02') {
    unaff_r7[6] = param_2;
    unaff_r7[7] = uVar5;
    func_0x0c1421e8(unaff_r7 + 0xe);
    param_2 = unaff_r7[6];
    uVar5 = unaff_r7[7];
    uVar10 = unaff_r7[0xe] - *(uint *)(iVar11 + 0x38);
    uVar6 = (unaff_r7[0xf] - *(int *)(iVar11 + 0x3c)) -
            (uint)((uint)unaff_r7[0xe] < *(uint *)(iVar11 + 0x38));
    uVar20 = unaff_r7[0x10] - *(int *)(iVar11 + 0x40);
    if ((int)uVar20 < 0) {
      bVar23 = uVar10 == 0;
      uVar10 = uVar10 - 1;
      uVar20 = uVar20 + 1000000000;
      uVar6 = uVar6 - bVar23;
    }
    if ((int)uVar6 < 0) {
      uVar20 = 0;
      uVar6 = uVar20;
      uVar10 = uVar20;
    }
    unaff_r7[0x10] = uVar20;
    cVar1 = *(char *)(unaff_r9 + param_2 + 200);
    unaff_r7[0xe] = uVar10;
    unaff_r7[0xf] = uVar6;
    if (cVar1 == '\0') {
      bVar23 = CARRY4(uVar9,uVar10);
      uVar9 = uVar9 + uVar10;
      iVar14 = iVar14 + uVar6 + bVar23;
      unaff_r7[0x1e] = uVar9;
      unaff_r7[0x1f] = iVar14;
    }
    else {
      bVar23 = CARRY4(uVar5,uVar10);
      uVar5 = uVar5 + uVar10;
      iVar17 = iVar17 + uVar6 + bVar23;
      unaff_r7[0x16] = uVar5;
      unaff_r7[0x17] = iVar17;
    }
  }
  iVar11 = unaff_r9 + param_2;
  uVar20 = uVar9 + uVar5 + uVar19;
  cVar1 = *(char *)(unaff_r9 + param_2);
  uVar10 = *(uint *)(iVar11 + 0x78);
  iVar15 = *(int *)(iVar11 + 0x7c);
  uVar6 = *(uint *)(iVar11 + 0xb8);
  iVar18 = *(int *)(iVar11 + 0xbc);
  unaff_r7[0x20] = uVar10;
  unaff_r7[0x21] = iVar15;
  unaff_r7[0x18] = uVar6;
  unaff_r7[0x19] = iVar18;
  if (cVar1 == '\x03') {
    unaff_r7[6] = param_2;
    unaff_r7[7] = uVar6;
    func_0x0c1421e8(unaff_r7 + 0xe);
    uVar6 = unaff_r7[7];
    uVar22 = unaff_r7[0xe] - *(uint *)(iVar11 + 0x38);
    uVar3 = (unaff_r7[0xf] - *(int *)(iVar11 + 0x3c)) -
            (uint)((uint)unaff_r7[0xe] < *(uint *)(iVar11 + 0x38));
    uVar12 = unaff_r7[0x10] - *(int *)(iVar11 + 0x40);
    if ((int)uVar12 < 0) {
      bVar23 = uVar22 == 0;
      uVar22 = uVar22 - 1;
      uVar12 = uVar12 + 1000000000;
      uVar3 = uVar3 - bVar23;
    }
    if ((int)uVar3 < 0) {
      uVar3 = 0;
      uVar12 = uVar3;
      uVar22 = uVar3;
    }
    cVar1 = *(char *)(unaff_r9 + unaff_r7[6] + 200);
    unaff_r7[0xe] = uVar22;
    unaff_r7[0xf] = uVar3;
    unaff_r7[0x10] = uVar12;
    if (cVar1 == '\0') {
      bVar23 = CARRY4(uVar10,uVar22);
      uVar10 = uVar10 + uVar22;
      iVar15 = iVar15 + uVar3 + bVar23;
      unaff_r7[0x20] = uVar10;
      unaff_r7[0x21] = iVar15;
    }
    else {
      bVar23 = CARRY4(uVar6,uVar22);
      uVar6 = uVar6 + uVar22;
      iVar18 = iVar18 + uVar3 + bVar23;
      unaff_r7[0x18] = uVar6;
      unaff_r7[0x19] = iVar18;
    }
  }
  iVar11 = uVar10 + uVar6 + uVar20;
  iVar13 = unaff_r8 + param_4 + (uint)CARRY4((uint)unaff_r4,unaff_r6) +
           iVar13 + iVar16 + (uint)CARRY4(uVar8,uVar4) +
           (uint)CARRY4(uVar8 + uVar4,(int)unaff_r4 + unaff_r6) +
           iVar14 + iVar17 + (uint)CARRY4(uVar9,uVar5) + (uint)CARRY4(uVar9 + uVar5,uVar19) +
           iVar15 + iVar18 + (uint)CARRY4(uVar10,uVar6) + (uint)CARRY4(uVar10 + uVar6,uVar20);
  uVar2 = *(undefined4 *)(unaff_r7[10] + 0x84);
  unaff_r7[7] = iVar11;
  unaff_r7[6] = iVar13;
  func_0x0c0e82b4(uVar2,unaff_r7[5]);
  if (iVar11 == 0 && iVar13 == 0) {
    unaff_r7[6] = 0;
    unaff_r7[7] = 1;
  }
  unaff_r7[10] = unaff_r7[0xb];
  if ((uint)unaff_r7[0xb] < (uint)unaff_r7[8]) {
    puVar21 = (uint *)(unaff_r7 + 0x1a);
    unaff_r7[5] = iRam0c0e8a04;
    unaff_r7[4] = (int)(unaff_r7 + 0x12);
    do {
      puVar7 = (uint *)unaff_r7[4];
      uVar4 = *puVar21;
      uVar5 = *puVar7;
      uVar19 = puVar7[1];
      uVar9 = puVar21[1];
      uVar8 = uVar4 + uVar5;
      iVar13 = uVar9 + uVar19 + CARRY4(uVar4,uVar5);
      iVar11 = iVar13 * 3 + (uint)CARRY4(uVar8,uVar8) + (uint)CARRY4(uVar8 * 2,uVar8);
      unaff_r7[3] = uVar4;
      unaff_r7[4] = (int)(puVar7 + 2);
      unaff_r7[2] = uVar8;
      uVar2 = *(undefined4 *)unaff_r7[5];
      unaff_r7[5] = (int)((undefined4 *)unaff_r7[5] + 1);
      func_0x0c67e7ac(uVar8 * 100,
                      iVar13 + iVar11 + (iVar11 * 0x20 | uVar8 * 3 >> 0x1b) +
                                        (uint)CARRY4(uVar8 * 3,uVar8 * 0x60) +
                               (uint)CARRY4(uVar8 * 99,uVar8),unaff_r7[7],unaff_r7[6]);
      iVar11 = uVar19 * 3 + (uint)CARRY4(uVar5,uVar5) + (uint)CARRY4(uVar5 * 2,uVar5);
      iVar16 = unaff_r7[7];
      iVar13 = unaff_r7[6];
      func_0x0c67e7ac(uVar5 * 100,
                      uVar19 + iVar11 + (iVar11 * 0x20 | uVar5 * 3 >> 0x1b) +
                                        (uint)CARRY4(uVar5 * 3,uVar5 * 0x60) +
                               (uint)CARRY4(uVar5 * 99,uVar5),iVar16,iVar13);
      uVar4 = unaff_r7[3];
      puVar21 = puVar21 + 2;
      iVar11 = uVar9 * 3 + (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar4);
      func_0x0c67e7ac(uVar4 * 100,
                      uVar9 + iVar11 + (iVar11 * 0x20 | uVar4 * 3 >> 0x1b) +
                                       (uint)CARRY4(uVar4 * 3,uVar4 * 0x60) +
                              (uint)CARRY4(uVar4 * 99,uVar4),iVar16,iVar13);
      iVar13 = unaff_r7[1];
      uVar2 = func_0x0c12a910(iVar13,0x80,uRam0c0e8a08,uVar2);
      iVar11 = unaff_r7[9] + unaff_r7[0xb];
      uVar4 = unaff_r7[8] - unaff_r7[0xb];
      unaff_r7[8] = uVar4;
      unaff_r7[9] = iVar11;
      iVar11 = func_0x0c10944c(iVar13,uVar2,iVar11,uVar4);
      iVar13 = unaff_r7[10];
      unaff_r7[0xb] = iVar11;
      unaff_r7[10] = iVar13 + iVar11;
      if ((uint *)(unaff_r7 + 0x22) == puVar21) break;
    } while ((uint)(iVar13 + iVar11) < uVar4);
  }
  iVar11 = *unaff_r7;
  uVar4 = unaff_r7[10];
  uVar8 = *(uint *)(iVar11 + 8);
  *(uint *)(iVar11 + 8) = uVar8 + uVar4;
  *(uint *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + (uint)CARRY4(uVar8,uVar4);
  return;
}

