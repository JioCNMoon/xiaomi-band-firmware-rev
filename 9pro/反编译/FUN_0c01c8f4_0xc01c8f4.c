// FUN_0c01c8f4 @ 0xc01c8f4  (thumb)

void FUN_0c01c8f4(undefined2 *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  
  iVar6 = param_5 + (param_5 & 1);
  if (param_4 == 0) {
    if ((0 < param_3) && (0 < param_2)) {
      puVar2 = (undefined2 *)(iVar6 + param_2 * 2);
      iVar3 = 0;
      puVar7 = param_1;
      do {
        puVar8 = puVar7;
        puVar10 = puVar2 + -param_2;
        do {
          uVar1 = *puVar8;
          puVar8 = puVar8 + param_3;
          puVar11 = puVar10 + 1;
          *puVar10 = uVar1;
          puVar10 = puVar11;
        } while (puVar2 != puVar11);
        iVar3 = iVar3 + 1;
        puVar7 = puVar7 + 1;
        puVar2 = puVar2 + -param_2 + param_2 * 2;
      } while (param_3 != iVar3);
    }
  }
  else if ((0 < param_3) && (0 < param_2)) {
    iVar3 = 0;
    piVar5 = (int *)((param_3 + 0x3ffffffe) * 4 + 0x3c02a128);
    puVar7 = param_1;
    do {
      iVar4 = 0;
      puVar2 = puVar7;
      do {
        uVar1 = *puVar2;
        iVar9 = *piVar5 * param_2 + iVar4;
        iVar4 = iVar4 + 1;
        puVar2 = puVar2 + param_3;
        *(undefined2 *)(iVar6 + iVar9 * 2) = uVar1;
      } while (param_2 != iVar4);
      iVar3 = iVar3 + 1;
      puVar7 = puVar7 + 1;
      piVar5 = piVar5 + 1;
    } while (param_3 != iVar3);
  }
  (*(code *)0x276661)(param_1,iVar6,param_3 * param_2 * 2);
  return;
}


