// FUN_0c0b1378 @ 0xc0b1378  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c0b1378(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint **ppuVar5;
  int iVar6;
  uint *puVar7;
  uint **ppuVar8;
  uint **ppuVar9;
  uint *puVar10;
  uint *puStack_148;
  int aiStack_144 [72];
  
  puStack_148 = param_2;
  aiStack_144[0] = param_3;
  FUN_0c0ae7e4(aiStack_144 + 1);
  param_1[1] = 0;
  iVar1 = fs_seek(aiStack_144 + 1,puStack_148,aiStack_144[0]);
  if (iVar1 == 0) {
    aiStack_144[2] = aiStack_144[2] + aiStack_144[1] * 4;
    puVar10 = (uint *)(param_1 + 6);
    param_1[2] = aiStack_144[aiStack_144[2] + 3];
    ppuVar5 = &puStack_148 + aiStack_144[2];
    param_1[3] = aiStack_144[aiStack_144[2] + 4];
    param_1[4] = aiStack_144[aiStack_144[2] + 5];
    param_1[5] = aiStack_144[aiStack_144[2] + 6];
    aiStack_144[0] = aiStack_144[1] + -1;
    *param_1 = aiStack_144[1];
    puVar2 = puVar10;
    ppuVar8 = ppuVar5;
    for (iVar6 = aiStack_144[0]; 0 < iVar6; iVar6 = iVar6 + -1) {
      puStack_148 = puVar2 + 4;
      ppuVar9 = ppuVar8 + -1;
      puVar4 = puVar2;
      do {
        ppuVar9 = ppuVar9 + 1;
        puVar7 = *ppuVar9;
        param_1 = *(int **)((uint)*(byte *)(((uint)((int)puVar7 << 8) >> 0x18) + 0x2c62b6d8) * 4 +
                           0x2c62d380);
        puVar2 = puVar4 + 1;
        *puVar4 = *(uint *)((uint)*(byte *)(((uint)puVar7 & 0xff) + 0x2c62b6d8) * 4 + 0x2c62cb80) ^
                  *(uint *)((uint)*(byte *)(((uint)puVar7 >> 0x18) + 0x2c62b6d8) * 4 + 0x2c62d780) ^
                  *(uint *)((uint)*(byte *)(((uint)((int)puVar7 << 0x10) >> 0x18) + 0x2c62b6d8) * 4
                           + 0x2c62cf80) ^ (uint)param_1;
        puVar4 = puVar2;
      } while (puVar2 != puStack_148);
      ppuVar8 = ppuVar8 + -4;
    }
    if (0 < aiStack_144[1]) {
      param_1 = (int *)(aiStack_144[0] * 0x10);
    }
    iVar6 = aiStack_144[0] * -0x10;
    if (aiStack_144[1] < 1) {
      iVar6 = 0;
      param_1 = (int *)0x0;
    }
    iVar3 = (int)puVar10 + (int)param_1;
    *(undefined4 *)((int)puVar10 + (int)param_1) = *(undefined4 *)((int)ppuVar5 + iVar6);
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)((int)ppuVar5 + iVar6 + 4);
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)((int)ppuVar5 + iVar6 + 8);
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)((int)ppuVar5 + iVar6 + 0xc);
  }
  FUN_0c0ae7f4(aiStack_144 + 1);
  return iVar1;
}


