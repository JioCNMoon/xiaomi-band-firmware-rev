// FUN_0c8fc2d8 @ 0xc8fc2d8  (thumb)

void FUN_0c8fc2d8(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uStack_38;
  int aiStack_2c [2];
  
  uVar7 = *(uint *)(param_1 + 0x278);
  uStack_38 = *(int *)(param_1 + 0x26c) - (int)*(int **)(param_1 + 0x268) >> 2;
  if (1 < (int)uVar7) {
    uStack_38 = ((uVar7 - 1) + uStack_38) / uVar7;
  }
  iVar8 = **(int **)(param_1 + 0x268);
  iVar6 = *(int *)(iVar8 + 0xbc);
  iVar5 = *(int *)(iVar8 + 0x74) + iVar6 + *(int *)(iVar8 + 0x78);
  iVar1 = FUN_0c8fc0b4(param_1,iVar8,param_3,aiStack_2c);
  if (iVar1 == 0) {
    param_3 = param_3 / (int)uVar7;
    iVar1 = *(int *)(iVar8 + 0x7c);
    aiStack_2c[0] = (param_3 - iVar1) - *(int *)(iVar8 + 0x80);
  }
  else {
    iVar1 = *(int *)(iVar8 + 0x7c);
    param_3 = aiStack_2c[0] + iVar1 + *(int *)(iVar8 + 0x80);
  }
  iVar3 = iVar5 * (uStack_38 - 1);
  if (iVar5 + iVar3 < param_2) {
    iVar3 = param_2 - iVar5;
  }
  iVar3 = iVar3 + *(int *)(iVar8 + 0x74);
  if (((int)uStack_38 < 1) || ((int)uVar7 < 1)) {
    return;
  }
  uVar10 = 0;
  uVar2 = 0;
  iVar4 = *param_4;
  do {
    iVar11 = uVar2 << 4;
    uVar9 = uVar7 + uVar2;
    do {
      *(int *)(iVar4 + iVar11) = iVar3;
      iVar4 = iVar4 + iVar11;
      *(int *)(iVar4 + 4) = iVar1;
      *(int *)(iVar4 + 8) = iVar6;
      uVar2 = uVar2 + 1;
      *(int *)(iVar4 + 0xc) = aiStack_2c[0];
      iVar4 = *param_4;
      iVar1 = iVar1 + param_3;
      iVar11 = iVar11 + 0x10;
      if ((uint)(param_4[1] - iVar4 >> 4) <= uVar2) break;
    } while (uVar9 != uVar2);
    uVar10 = uVar10 + 1;
    iVar3 = iVar3 - iVar5;
    if (uStack_38 == uVar10) {
      return;
    }
    iVar1 = *(int *)(iVar8 + 0x7c);
  } while( true );
}


