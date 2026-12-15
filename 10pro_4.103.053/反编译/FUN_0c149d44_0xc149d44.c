// FUN_0c149d44 @ 0xc149d44  (thumb)

void FUN_0c149d44(float param_1,float param_2,int param_3,float *param_4)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  fVar6 = param_4[1];
  fVar5 = *param_4;
  fVar7 = fVar6 - param_2;
  fStack_58 = fVar5;
  fStack_54 = fVar7;
  if (*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 8) + 1U) {
    FUN_0c1739f8(param_3 + 4,*(uint *)(param_3 + 0xc) << 1);
  }
  if (*(uint *)(param_3 + 0x20) < *(int *)(param_3 + 0x1c) + 1U) {
    FUN_0c1739f8(param_3 + 0x18,*(uint *)(param_3 + 0x20) << 1);
  }
  fVar8 = param_1 + fVar5;
  fVar10 = param_1 * 0.552284 + fVar5;
  fVar9 = fVar6 - param_2 * 0.552284;
  *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 0;
  *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
  pfVar2 = (float *)(*(int *)(param_3 + 0x18) + *(int *)(param_3 + 0x1c) * 8);
  *pfVar2 = fStack_58;
  pfVar2[1] = fStack_54;
  *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
  fStack_58 = fVar10;
  fStack_50 = fVar8;
  fStack_4c = fVar9;
  fStack_48 = fVar8;
  fStack_44 = fVar6;
  FUN_0c149bbc(param_3,&fStack_58,&fStack_50,&fStack_48);
  fVar3 = param_2 + fVar6;
  fVar4 = param_2 * 0.552284 + fVar6;
  fStack_58 = fVar8;
  fStack_54 = fVar4;
  fStack_50 = fVar10;
  fStack_4c = fVar3;
  fStack_48 = fVar5;
  fStack_44 = fVar3;
  FUN_0c149bbc(param_3,&fStack_58,&fStack_50,&fStack_48);
  fVar8 = fVar5 - param_1;
  fVar10 = fVar5 - param_1 * 0.552284;
  fStack_58 = fVar10;
  fStack_54 = fVar3;
  fStack_50 = fVar8;
  fStack_4c = fVar4;
  fStack_48 = fVar8;
  fStack_44 = fVar6;
  FUN_0c149bbc(param_3,&fStack_58,&fStack_50,&fStack_48);
  fStack_58 = fVar8;
  fStack_54 = fVar9;
  fStack_50 = fVar10;
  fStack_4c = fVar7;
  fStack_48 = fVar5;
  fStack_44 = fVar7;
  FUN_0c149bbc(param_3,&fStack_58,&fStack_50,&fStack_48);
  if (*(int *)(param_3 + 8) == 0) {
    return;
  }
  if (*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 8) + 1U) {
    FUN_0c1739f8(param_3 + 4,*(uint *)(param_3 + 0xc) << 1);
    uVar1 = *(uint *)(param_3 + 0x20);
    if (*(int *)(param_3 + 0x1c) + 1U <= uVar1) goto LAB_0c149e88;
  }
  else {
    uVar1 = *(uint *)(param_3 + 0x20);
    if (*(int *)(param_3 + 0x1c) + 1U <= uVar1) goto LAB_0c149e88;
  }
  FUN_0c1739f8(param_3 + 0x18,uVar1 << 1);
LAB_0c149e88:
  *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 4;
  *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
  return;
}


