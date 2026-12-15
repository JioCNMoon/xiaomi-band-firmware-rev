// FUN_0c50b770 @ 0xc50b770  (thumb)

undefined4 * FUN_0c50b770(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x14);
  puVar7 = (undefined4 *)0xc;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar7 = puVar2 + 3;
    *puVar2 = 0x2cdb9da4;
    FUN_0c395720(puVar7);
    puVar2[3] = 0x2cdb9d68;
    puVar2[4] = param_1;
  }
  param_1[2] = 7;
  param_1[3] = 0;
  *param_1 = puVar7;
  param_1[1] = puVar2;
  *(undefined1 *)(param_1 + 4) = 1;
  uVar4 = param_2[1];
  param_2[1] = 0;
  param_1[6] = uVar4;
  uVar4 = *param_2;
  *param_2 = 0;
  param_1[5] = uVar4;
  uVar5 = *param_3;
  uVar4 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  param_1[7] = uVar5;
  param_1[8] = uVar4;
  uVar4 = *(undefined4 *)(param_4 + 0x24);
  iVar3 = *(int *)(param_4 + 0x28);
  if (iVar3 != 0) {
    piVar6 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  param_1[9] = uVar4;
  param_1[10] = iVar3;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return param_1;
}


