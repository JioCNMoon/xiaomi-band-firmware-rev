// FUN_0c14ab44 @ 0xc14ab44  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c14ab44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,undefined4 *param_8)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 auStack_30 [8];
  undefined4 auStack_28 [3];
  
  piVar9 = (int *)auStack_30;
  puVar2 = (undefined4 *)FUN_0c152346(param_3,param_4,0xf);
  uVar4 = (uint)*(byte *)(puVar2 + 1);
  puVar7 = param_8;
  if (param_7 < (int)uVar4) {
    piVar9 = (int *)(auStack_30 + uVar4 * -8);
    puVar7 = auStack_28 + uVar4 * -2 + 2;
    puVar3 = auStack_28 + uVar4 * -2;
    puVar6 = param_8 + -2;
    for (iVar5 = 0; iVar5 < param_7; iVar5 = iVar5 + 1) {
      uVar8 = puVar6[3];
      puVar3[2] = puVar6[2];
      puVar3[3] = uVar8;
      puVar3 = puVar3 + 2;
      puVar6 = puVar6 + 2;
    }
    puVar3 = puVar7 + param_7 * 2;
    for (iVar5 = param_7; iVar5 < (int)(uint)*(byte *)(puVar2 + 1); iVar5 = iVar5 + 1) {
      *puVar3 = 0;
      puVar3[1] = 3;
      puVar3 = puVar3 + 2;
    }
  }
  piVar9[3] = (int)(puVar2 + 2);
  uVar1 = *(ushort *)((int)puVar2 + 6);
  *piVar9 = param_7;
  piVar9[1] = (int)puVar7;
  piVar9[2] = (uint)uVar1;
  (*(code *)*puVar2)(param_1,(code *)*puVar2,param_5,param_6);
  return;
}


