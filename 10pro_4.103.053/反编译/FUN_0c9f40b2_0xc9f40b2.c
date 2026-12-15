// FUN_0c9f40b2 @ 0xc9f40b2  (thumb)

void FUN_0c9f40b2(void)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int unaff_r4;
  int unaff_r5;
  int iVar15;
  int unaff_r6;
  int unaff_r7;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined4 uVar20;
  bool bVar21;
  
  uVar8 = FUN_0ca1f7a0();
  *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
  uVar8 = FUN_0c9f3fd4(*(undefined4 *)(unaff_r5 + 0x84));
  piVar18 = *(int **)(unaff_r6 * 0x100 + 0x200ee2cc);
  if (piVar18 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x28);
  }
  else {
    uVar11 = 0;
    iVar10 = 0;
    piVar9 = piVar18;
    do {
      piVar1 = piVar9 + 0xd;
      bVar21 = CARRY4(uVar11,piVar9[0xc]);
      uVar12 = uVar11 + piVar9[0xc];
      puVar2 = (uint *)(piVar9 + 0x10);
      uVar13 = uVar12 + *puVar2;
      piVar3 = piVar9 + 0x11;
      puVar4 = (uint *)(piVar9 + 0x14);
      uVar14 = uVar13 + *puVar4;
      piVar5 = piVar9 + 0x15;
      puVar6 = (uint *)(piVar9 + 0x18);
      uVar11 = uVar14 + *puVar6;
      piVar7 = piVar9 + 0x19;
      piVar9 = (int *)*piVar9;
      iVar10 = iVar10 + *piVar1 + (uint)bVar21 + *piVar3 + (uint)CARRY4(uVar12,*puVar2) +
               *piVar5 + (uint)CARRY4(uVar13,*puVar4) + *piVar7 + (uint)CARRY4(uVar14,*puVar6);
    } while (piVar9 != (int *)0x0);
    if (uVar11 == 0 && iVar10 == 0) {
      uVar11 = 1;
      iVar10 = 0;
    }
    *(undefined4 *)(unaff_r7 + 8) = uVar8;
    *(int *)(unaff_r7 + 0xc) = unaff_r5;
    *(int *)(unaff_r7 + 0x14) = iVar10;
    *(uint *)(unaff_r7 + 0x18) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x28);
    *(int *)(unaff_r7 + 4) = unaff_r4;
    do {
      while( true ) {
        uVar11 = piVar18[0x10];
        iVar10 = piVar18[0x11];
        *(uint *)(unaff_r7 + 0x2c) = uVar11;
        uVar14 = piVar18[0x14];
        uVar12 = uVar11 + piVar18[0xc];
        iVar17 = piVar18[0x15];
        uVar16 = piVar18[0x18];
        iVar19 = piVar18[0x19];
        uVar13 = uVar12 + uVar14;
        if (uVar13 + uVar16 != 0 ||
            iVar10 + piVar18[0xd] + (uint)CARRY4(uVar11,piVar18[0xc]) +
            iVar17 + (uint)CARRY4(uVar12,uVar14) + iVar19 + (uint)CARRY4(uVar13,uVar16) != 0) break;
        piVar18 = (int *)*piVar18;
        if (piVar18 == (int *)0x0) goto LAB_0c9f4160;
      }
      iVar15 = iVar19 * 3 + (uint)CARRY4(uVar16,uVar16) + (uint)CARRY4(uVar16 * 2,uVar16);
      FUN_0ca9dcb8(uVar16 * 100,
                   iVar19 + iVar15 + (iVar15 * 0x20 | uVar16 * 3 >> 0x1b) +
                                     (uint)CARRY4(uVar16 * 3,uVar16 * 0x60) +
                            (uint)CARRY4(uVar16 * 99,uVar16),*(undefined4 *)(unaff_r7 + 0x18),
                   *(undefined4 *)(unaff_r7 + 0x14));
      iVar15 = piVar18[3];
      iVar19 = iVar17 * 3 + (uint)CARRY4(uVar14,uVar14) + (uint)CARRY4(uVar14 * 2,uVar14);
      uVar20 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0ca9dcb8(uVar14 * 100,
                   iVar17 + iVar19 + (iVar19 * 0x20 | uVar14 * 3 >> 0x1b) +
                                     (uint)CARRY4(uVar14 * 3,uVar14 * 0x60) +
                            (uint)CARRY4(uVar14 * 99,uVar14),uVar20,uVar8);
      uVar11 = *(uint *)(unaff_r7 + 0x2c);
      iVar17 = iVar10 * 3 + (uint)CARRY4(uVar11,uVar11) + (uint)CARRY4(uVar11 * 2,uVar11);
      FUN_0ca9dcb8(uVar11 * 100,
                   iVar10 + iVar17 + (iVar17 * 0x20 | uVar11 * 3 >> 0x1b) +
                                     (uint)CARRY4(uVar11 * 3,uVar11 * 0x60) +
                            (uint)CARRY4(uVar11 * 99,uVar11),uVar20,uVar8);
      uVar20 = *(undefined4 *)(unaff_r7 + 0x10);
      uVar8 = FUN_0ca46938(uVar20,0x80,0x2ccf782c,iVar15);
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x28);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x28);
      iVar10 = FUN_0ca1f7a0(uVar20,uVar8);
      piVar18 = (int *)*piVar18;
      *(int *)(unaff_r7 + 0x28) = iVar10;
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar10;
    } while (piVar18 != (int *)0x0);
LAB_0c9f4160:
    uVar8 = *(undefined4 *)(unaff_r7 + 8);
    unaff_r5 = *(int *)(unaff_r7 + 0xc);
    unaff_r4 = *(int *)(unaff_r7 + 4);
  }
  FUN_0c9f3ffc(*(undefined4 *)(unaff_r5 + 0x84),uVar8);
  uVar12 = *(uint *)(unaff_r4 + 8);
  uVar11 = *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r4 + 8) = uVar12 + uVar11;
  *(uint *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + (uint)CARRY4(uVar12,uVar11);
  return;
}


