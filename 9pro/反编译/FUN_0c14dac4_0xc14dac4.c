// FUN_0c14dac4 @ 0xc14dac4  (thumb)

undefined4 FUN_0c14dac4(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x18);
  piVar1 = (int *)FUN_0c14da68(param_1,(param_3 + 3) * 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar1[2] = param_1;
    piVar1[3] = param_2;
    puVar6 = param_4 + (param_3 + 3) * 2 + -6;
    piVar1[4] = param_3;
    piVar4 = piVar1 + 4;
    puVar7 = param_4;
    while (param_4 != puVar6) {
      puVar3 = (undefined4 *)*param_4;
      uVar8 = param_4[1];
      if (0xfffffff4 < uVar8) {
        puVar7 = (undefined4 *)*puVar3;
      }
      param_4 = param_4 + 2;
      if (0xfffffff4 < uVar8) {
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        *puVar3 = puVar7;
      }
      piVar4[2] = (int)puVar3;
      piVar4[3] = uVar8;
      piVar4 = piVar4 + 2;
    }
    piVar4 = (int *)(iVar9 + 0xa0);
    iVar5 = *piVar4;
    *(int **)(iVar5 + 4) = piVar1;
    *piVar1 = iVar5;
    piVar1[1] = (int)piVar4;
    *(int **)(iVar9 + 0xa0) = piVar1;
    uVar2 = 0;
  }
  return uVar2;
}


