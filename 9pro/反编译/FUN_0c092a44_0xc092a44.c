// FUN_0c092a44 @ 0xc092a44  (thumb)

void FUN_0c092a44(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  
  iVar6 = param_2;
  if (param_3 != 0) goto LAB_0c092a5c;
  uVar2 = 0x385;
  while( true ) {
    while( true ) {
      while( true ) {
        FUN_0c064b8a(0x2c62466a,uVar2,0);
        iVar6 = extraout_r1;
LAB_0c092a5c:
        iVar1 = *(int *)(iVar6 + 0x24);
        if (-1 < iVar1) break;
        uVar2 = 0x386;
      }
      if (iVar1 != 0x7fffffff) break;
      uVar2 = 0x387;
    }
    *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) | param_3;
    param_3 = *(uint *)(param_1 + 0x38);
    if (iVar1 + 1U <= param_3) goto LAB_0c092ad0;
    iVar6 = *(int *)(param_1 + 0x34);
    if (iVar6 == 0) {
      uVar2 = 0;
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(iVar6 + param_3 * 8 + 4);
      uVar2 = *(undefined4 *)(iVar6 + param_3 * 8);
    }
    iVar6 = algo_sport_counter(iVar1 + 2);
    uVar7 = iVar6 - 1;
    iVar6 = FUN_0c090b54(iVar6 << 3);
    if (iVar6 != 0) break;
    uVar2 = 0x35e;
  }
  iVar1 = iVar6;
  for (uVar3 = 0; uVar3 < uVar7; uVar3 = uVar3 + 1) {
    *(int *)(iVar6 + uVar3 * 8) = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    iVar10 = uVar3 * 8;
    if (uVar3 < *(uint *)(param_1 + 0x38)) {
      iVar9 = *(int *)(*(int *)(param_1 + 0x34) + uVar3 * 8);
      iVar5 = *(int *)(param_1 + 0x34) + iVar10;
      if (iVar5 != iVar9) {
        piVar4 = *(int **)(iVar5 + 4);
        *(int **)(iVar1 + 4) = piVar4;
        *piVar4 = iVar1;
        *(int *)(iVar6 + uVar3 * 8) = iVar9;
        *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar10 + 4) = *(undefined4 *)(iVar9 + 4);
        iVar10 = *(int *)(param_1 + 0x34) + iVar10;
        **(int **)(iVar10 + 4) = iVar10;
        *(int *)(iVar9 + 4) = iVar1;
      }
    }
    iVar1 = iVar1 + 8;
  }
  *(undefined4 *)(iVar6 + uVar7 * 8) = uVar2;
  *(undefined4 *)(iVar6 + uVar7 * 8 + 4) = uVar8;
  FUN_0c091e2c(*(undefined4 *)(param_1 + 0x34));
  *(int *)(param_1 + 0x34) = iVar6;
  *(uint *)(param_1 + 0x38) = uVar7;
LAB_0c092ad0:
  if (*(int *)(param_2 + 0x20) != *(int *)(param_2 + 0x1c)) {
    iVar6 = param_2 + 0xc;
    if (iVar6 == *(int *)(param_2 + 0xc)) {
      *(int *)(param_2 + 0xc) = param_1 + 0x2c;
      piVar4 = *(int **)(param_1 + 0x30);
      *(int **)(param_2 + 0x10) = piVar4;
      *piVar4 = iVar6;
      *(int *)(param_1 + 0x30) = iVar6;
    }
    iVar1 = *(int *)(param_2 + 0x24);
    iVar6 = *(int *)(param_1 + 0x34) + iVar1 * 8;
    for (piVar4 = *(int **)(*(int *)(param_1 + 0x34) + iVar1 * 8); (int *)iVar6 != piVar4;
        piVar4 = (int *)*piVar4) {
      if ((int *)param_2 == piVar4 + -5) {
        return;
      }
    }
    *(int *)(param_2 + 0x14) = iVar6;
    piVar4 = *(int **)(*(int *)(param_1 + 0x34) + iVar1 * 8 + 4);
    *(int **)(param_2 + 0x18) = piVar4;
    *piVar4 = param_2 + 0x14;
    *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_2 + 0x24) * 8 + 4) = param_2 + 0x14;
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  }
  return;
}


