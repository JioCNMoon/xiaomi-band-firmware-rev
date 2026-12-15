// FUN_0c8db9e8 @ 0xc8db9e8  (thumb)

undefined4 FUN_0c8db9e8(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  piVar1 = (int *)ps_record_2(1,0xc);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)FUN_0ca499d8(8,0x20);
    piVar1[2] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = param_1[1];
      uVar5 = param_1[2];
      uVar6 = param_1[3];
      *puVar2 = *param_1;
      puVar2[1] = uVar3;
      puVar2[2] = uVar5;
      puVar2[3] = uVar6;
      uVar3 = param_1[5];
      uVar5 = param_1[6];
      uVar6 = param_1[7];
      puVar2[4] = param_1[4];
      puVar2[5] = uVar3;
      puVar2[6] = uVar5;
      puVar2[7] = uVar6;
      FUN_0ca4584c(param_1[1] + 0xc);
      iVar7 = param_1[1];
      iVar4 = *(int *)(iVar7 + 8);
      *piVar1 = iVar7 + 4;
      piVar1[1] = iVar4;
      **(int **)(iVar7 + 8) = (int)piVar1;
      *(int **)(iVar7 + 8) = piVar1;
      FUN_0ca458a8(param_1[1] + 0xc);
      iVar4 = FUN_0c27ea2c(*(undefined4 *)param_1[1]);
      if (-1 < iVar4) {
        return 0;
      }
      if (piVar1[2] != 0) {
        FUN_0ca57f88();
      }
    }
    FUN_0ca57f88(piVar1);
  }
  return 0xffffffff;
}


