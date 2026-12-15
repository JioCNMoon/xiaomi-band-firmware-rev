// FUN_0c53e5dc @ 0xc53e5dc  (thumb)

undefined4 * FUN_0c53e5dc(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar2 == (undefined4 *)0x0) {
LAB_0c53e680:
    *param_1 = puVar2;
    return param_1;
  }
  uVar4 = *param_2;
  piVar7 = (int *)param_2[1];
  if (piVar7 == (int *)0x0) {
    iVar6 = *param_3;
    puVar2[2] = 0;
    puVar2[3] = iVar6;
    puVar2[1] = uVar4;
    *param_3 = 0;
    *puVar2 = 0x2cdbb088;
    if (iVar6 == 0) {
      puVar2[4] = 0;
      goto LAB_0c53e680;
    }
  }
  else {
    piVar5 = piVar7 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    puVar2[1] = uVar4;
    puVar2[2] = piVar7;
    iVar6 = *param_3;
    *puVar2 = 0x2cdbb088;
    *param_3 = 0;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    puVar2[3] = iVar6;
    if (iVar6 == 0) {
      puVar2[4] = 0;
      *param_1 = puVar2;
      goto LAB_0c53e654;
    }
  }
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[3] = iVar6;
    *puVar3 = 0x2cdbb0a4;
    puVar3[1] = 0;
    puVar3[2] = 0;
  }
  puVar2[4] = puVar3;
  *param_1 = puVar2;
  if (piVar7 == (int *)0x0) {
    return param_1;
  }
LAB_0c53e654:
  iVar6 = piVar7[1];
  piVar7[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c9c1c5c(piVar7);
  }
  return param_1;
}


