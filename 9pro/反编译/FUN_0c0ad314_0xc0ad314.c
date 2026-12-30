// FUN_0c0ad314 @ 0xc0ad314  (thumb)

int FUN_0c0ad314(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  
  iVar1 = FUN_0c48468a(param_1,0xe);
  if (iVar1 == 0) {
    puVar7 = *(uint **)(param_1 + 8);
    uVar8 = puVar7[7];
    uVar12 = puVar7[0xb];
    uVar10 = *puVar7 - uVar8;
    uVar11 = uVar10 - uVar12;
    uVar10 = -(uint)(uVar10 < uVar12) - (uint)(*puVar7 < uVar8);
    uVar2 = uVar10 + puVar7[1];
    uVar9 = puVar7[8];
    uVar17 = puVar7[0xc];
    uVar3 = uVar2 - uVar9;
    uVar4 = uVar3 - uVar17;
    uVar10 = ((((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,puVar7[1])) - (uint)(uVar2 < uVar9)) -
             (uint)(uVar3 < uVar17);
    uVar2 = uVar10 + puVar7[2];
    uVar16 = puVar7[0xd];
    uVar3 = uVar2 - puVar7[9];
    uVar5 = uVar3 - uVar16;
    uVar15 = puVar7[10];
    uVar3 = ((((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,puVar7[2])) - (uint)(uVar2 < puVar7[9])) -
            (uint)(uVar3 < uVar16);
    uVar13 = uVar3 + puVar7[3];
    uVar14 = uVar13 - uVar15;
    uVar10 = uVar8 + uVar14;
    uVar2 = uVar12 + uVar10;
    uVar3 = ((((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,puVar7[3])) - (uint)(uVar13 < uVar15)) +
            (uint)CARRY4(uVar8,uVar14) + (uint)CARRY4(uVar12,uVar10);
    uVar8 = uVar3 + puVar7[4];
    uVar14 = uVar8 - uVar12;
    uVar10 = uVar9 + uVar14;
    uVar13 = uVar17 + uVar10;
    uVar10 = ((((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,puVar7[4])) - (uint)(uVar8 < uVar12)) +
             (uint)CARRY4(uVar9,uVar14) + (uint)CARRY4(uVar17,uVar10);
    uVar3 = uVar10 + puVar7[5];
    uVar8 = uVar3 - uVar17;
    uVar9 = puVar7[9] + uVar8;
    uVar18 = uVar16 + uVar9;
    uVar10 = ((((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,puVar7[5])) - (uint)(uVar3 < uVar17)) +
             (uint)CARRY4(puVar7[9],uVar8) + (uint)CARRY4(uVar16,uVar9);
    uVar3 = uVar10 + puVar7[6];
    uVar8 = uVar3 - uVar16;
    uVar9 = uVar15 + uVar8;
    uVar12 = ((((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,puVar7[6])) - (uint)(uVar3 < uVar16)) +
             (uint)CARRY4(uVar15,uVar8);
    uVar14 = -((int)uVar12 >> 0x1f) - (uint)(uVar11 < uVar12);
    uVar3 = ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar4,uVar14);
    uVar10 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
    uVar8 = uVar2 + uVar10;
    puVar7[2] = uVar5 + uVar3;
    uVar2 = ((int)uVar12 >> 0x1f) +
            ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar2,uVar10) + (uint)CARRY4(uVar12,uVar8);
    uVar10 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
    uVar3 = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar18,uVar10);
    puVar7[3] = uVar12 + uVar8;
    *puVar7 = uVar11 - uVar12;
    puVar7[1] = uVar4 + uVar14;
    puVar7[4] = uVar13 + uVar2;
    puVar7[5] = uVar18 + uVar10;
    puVar7[6] = uVar9 + uVar3;
    if (((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar9,uVar3) == 0) {
      puVar6 = puVar7 + 6;
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = 0;
      } while (puVar6 != puVar7 + 0xd);
    }
    else {
      iVar1 = -0x4f80;
    }
  }
  return iVar1;
}


