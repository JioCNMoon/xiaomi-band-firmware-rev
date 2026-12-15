// FUN_0ca460bc @ 0xca460bc  (thumb)

undefined4 FUN_0ca460bc(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  uVar1 = func_0x0cbbb1f8(param_1);
  uVar2 = (*pcRam200ee6f8)(param_1,uVar1);
  iVar7 = *param_5;
  uVar2 = param_5[1] - 1U & uVar2;
  for (piVar6 = *(int **)(iVar7 + uVar2 * 4); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    iVar3 = func_0x0cbbb310(piVar6[1],param_1);
    if (iVar3 == 0) {
      if (param_3 == 2) {
        puVar4 = *(undefined4 **)(iVar7 + uVar2 * 4);
        if (piVar6 == puVar4) {
          *(undefined4 *)(iVar7 + uVar2 * 4) = *puVar4;
        }
        else {
          do {
            puVar5 = puVar4;
            puVar4 = (undefined4 *)*puVar5;
          } while (piVar6 != puVar4);
          *puVar5 = *piVar6;
        }
        (*(code *)param_5[2])(piVar6 + 1);
        FUN_0ca57f88(piVar6);
        return 1;
      }
      *param_4 = (int)(piVar6 + 1);
      return 1;
    }
  }
  if (param_3 != 2) {
    if ((param_3 != 0) && (puVar4 = (undefined4 *)FUN_0ca57fd4(0xc), puVar4 != (undefined4 *)0x0)) {
      puVar4[1] = param_1;
      puVar4[2] = param_2;
      *puVar4 = *(undefined4 *)(iVar7 + uVar2 * 4);
      *(undefined4 **)(iVar7 + uVar2 * 4) = puVar4;
      *param_4 = (int)(puVar4 + 1);
      return 1;
    }
    *param_4 = 0;
  }
  return 0;
}


