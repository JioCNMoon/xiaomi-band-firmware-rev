// FUN_0c8fbfb0 @ 0xc8fbfb0  (thumb)

void FUN_0c8fbfb0(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_3c;
  int aiStack_2c [2];
  
  uVar10 = *(uint *)(param_1 + 0x278);
  uStack_3c = *(int *)(param_1 + 0x26c) - (int)*(int **)(param_1 + 0x268) >> 2;
  if (1 < (int)uVar10) {
    uStack_3c = ((uVar10 - 1) + uStack_3c) / uVar10;
  }
  iVar7 = **(int **)(param_1 + 0x268);
  iVar6 = *(int *)(iVar7 + 0xc0);
  iVar5 = *(int *)(iVar7 + 0x7c) + iVar6 + *(int *)(iVar7 + 0x80);
  iVar1 = FUN_0c8fbd8c(param_1,iVar7,param_2,aiStack_2c);
  if (iVar1 == 0) {
    param_2 = param_2 / (int)uVar10;
    iVar1 = *(int *)(iVar7 + 0x74);
    aiStack_2c[0] = (param_2 - iVar1) - *(int *)(iVar7 + 0x78);
  }
  else {
    iVar1 = *(int *)(iVar7 + 0x74);
    param_2 = aiStack_2c[0] + iVar1 + *(int *)(iVar7 + 0x78);
  }
  iVar3 = iVar5 * (uStack_3c - 1);
  if (iVar5 + iVar3 < param_3) {
    iVar3 = param_3 - iVar5;
  }
  iVar3 = iVar3 + *(int *)(iVar7 + 0x7c);
  if (((int)uStack_3c < 1) || ((int)uVar10 < 1)) {
    return;
  }
  uVar9 = 0;
  uVar4 = 0;
  do {
    iVar2 = uVar4 << 4;
    uVar11 = uVar10 + uVar4;
    do {
      uVar4 = uVar4 + 1;
      iVar8 = *param_4;
      *(int *)(iVar8 + iVar2) = iVar1;
      iVar8 = iVar8 + iVar2;
      *(int *)(iVar8 + 4) = iVar3;
      iVar1 = iVar1 + param_2;
      *(int *)(iVar8 + 8) = aiStack_2c[0];
      *(int *)(iVar8 + 0xc) = iVar6;
      iVar2 = iVar2 + 0x10;
      if ((uint)(*(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268) >> 2) <= uVar4) break;
    } while (uVar11 != uVar4);
    iVar3 = iVar3 - iVar5;
    uVar9 = uVar9 + 1;
    if (uStack_3c == uVar9) {
      return;
    }
    iVar1 = *(int *)(iVar7 + 0x74);
  } while( true );
}


