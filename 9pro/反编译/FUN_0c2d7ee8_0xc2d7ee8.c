// FUN_0c2d7ee8 @ 0xc2d7ee8  (thumb)

void FUN_0c2d7ee8(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  
  puVar16 = (undefined4 *)(param_2 * 0x38 + param_1);
  uVar1 = puVar16[1];
  uVar5 = puVar16[2];
  uVar9 = puVar16[3];
  uVar12 = puVar16[4];
  uVar2 = puVar16[5];
  uVar6 = puVar16[6];
  uVar10 = puVar16[7];
  uVar13 = puVar16[8];
  uVar3 = puVar16[9];
  uVar7 = puVar16[10];
  uVar11 = puVar16[0xb];
  uVar14 = puVar16[0xc];
  uVar4 = puVar16[0xd];
  uVar8 = puVar16[0xe];
  uVar18 = param_3;
  FUN_0c06b0e8(6,0x2c6e2b25,0x2c68b4ac,0x2c6e4ceb,param_2,param_3);
  for (uVar17 = param_2; param_3 < uVar17; uVar17 = uVar17 - 1 & 0xffff) {
    puVar16[1] = puVar16[-0xd];
    puVar16[2] = puVar16[-0xc];
    puVar16[3] = puVar16[-0xb];
    puVar16[4] = puVar16[-10];
    puVar16[5] = puVar16[-9];
    puVar16[6] = puVar16[-8];
    puVar16[7] = puVar16[-7];
    puVar16[8] = puVar16[-6];
    puVar16[9] = puVar16[-5];
    puVar16[10] = puVar16[-4];
    puVar16[0xb] = puVar16[-3];
    puVar16[0xc] = puVar16[-2];
    puVar16[0xd] = puVar16[-1];
    puVar16[0xe] = *puVar16;
    puVar16 = puVar16 + -0xe;
  }
  param_1 = param_3 * 0x38 + param_1;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar5;
  *(undefined4 *)(param_1 + 0xc) = uVar9;
  *(undefined4 *)(param_1 + 0x10) = uVar12;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0x18) = uVar6;
  *(undefined4 *)(param_1 + 0x1c) = uVar10;
  *(undefined4 *)(param_1 + 0x20) = uVar13;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  *(undefined4 *)(param_1 + 0x28) = uVar7;
  *(undefined4 *)(param_1 + 0x2c) = uVar11;
  *(undefined4 *)(param_1 + 0x30) = uVar14;
  iVar15 = (param_2 - param_3 & 0xffff) + 1;
  if (param_2 < param_3) {
    iVar15 = 1;
  }
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  *(undefined4 *)(param_1 + 0x38) = uVar8;
  FUN_0c06b0e8(6,0x2c6e2b49,0x2c68b4ac,0x2c6e4ceb,iVar15,uVar18);
  return;
}


