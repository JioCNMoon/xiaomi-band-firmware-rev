// FUN_0c191728 @ 0xc191728  (thumb)

int FUN_0c191728(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  iVar1 = FUN_0c18470c(param_1,0xe);
  if (iVar1 == 0) {
    puVar4 = *(uint **)(param_1 + 8);
    uVar3 = puVar4[7];
    uVar8 = puVar4[0xb];
    uVar5 = *puVar4 - uVar3;
    uVar6 = uVar5 - uVar8;
    uVar5 = -(uint)(uVar5 < uVar8) - (uint)(*puVar4 < uVar3);
    uVar14 = uVar5 + puVar4[1];
    uVar2 = puVar4[8];
    uVar7 = puVar4[0xc];
    uVar15 = uVar14 - uVar2;
    uVar16 = uVar15 - uVar7;
    uVar5 = ((((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,puVar4[1])) - (uint)(uVar14 < uVar2)) -
            (uint)(uVar15 < uVar7);
    uVar9 = puVar4[9];
    uVar14 = uVar5 + puVar4[2];
    uVar15 = puVar4[0xd];
    uVar12 = uVar14 - uVar9;
    uVar13 = uVar12 - uVar15;
    uVar12 = ((((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,puVar4[2])) - (uint)(uVar14 < uVar9)) -
             (uint)(uVar12 < uVar15);
    uVar10 = uVar12 + puVar4[3];
    uVar11 = uVar10 - puVar4[10];
    uVar5 = uVar3 + uVar11;
    uVar14 = uVar8 + uVar5;
    uVar3 = ((((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,puVar4[3])) - (uint)(uVar10 < puVar4[10]))
            + (uint)CARRY4(uVar3,uVar11) + (uint)CARRY4(uVar8,uVar5);
    uVar10 = uVar3 + puVar4[4];
    uVar11 = uVar10 - uVar8;
    uVar5 = uVar2 + uVar11;
    uVar12 = uVar7 + uVar5;
    uVar8 = ((((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,puVar4[4])) - (uint)(uVar10 < uVar8)) +
            (uint)CARRY4(uVar2,uVar11) + (uint)CARRY4(uVar7,uVar5);
    uVar5 = uVar8 + puVar4[5];
    uVar2 = uVar5 - uVar7;
    uVar3 = uVar9 + uVar2;
    uVar10 = uVar15 + uVar3;
    uVar3 = ((((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,puVar4[5])) - (uint)(uVar5 < uVar7)) +
            (uint)CARRY4(uVar9,uVar2) + (uint)CARRY4(uVar15,uVar3);
    uVar5 = uVar3 + puVar4[6];
    uVar2 = uVar5 - uVar15;
    uVar8 = puVar4[10] + uVar2;
    uVar7 = ((((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,puVar4[6])) - (uint)(uVar5 < uVar15)) +
            (uint)CARRY4(puVar4[10],uVar2);
    *puVar4 = uVar6 - uVar7;
    uVar6 = -((int)uVar7 >> 0x1f) - (uint)(uVar6 < uVar7);
    uVar15 = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar16);
    uVar2 = ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar13);
    uVar5 = uVar2 + uVar14;
    uVar2 = ((int)uVar7 >> 0x1f) +
            ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar14) + (uint)CARRY4(uVar7,uVar5);
    uVar3 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar12);
    puVar4[4] = uVar2 + uVar12;
    uVar2 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar10);
    puVar4[1] = uVar6 + uVar16;
    puVar4[2] = uVar15 + uVar13;
    puVar4[3] = uVar7 + uVar5;
    puVar4[5] = uVar3 + uVar10;
    puVar4[6] = uVar2 + uVar8;
    if (((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar8) == 0) {
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      return 0;
    }
    iVar1 = -0x4f80;
  }
  return iVar1;
}


