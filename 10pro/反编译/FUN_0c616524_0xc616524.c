// FUN_0c616524 @ 0xc616524  (thumb)

void FUN_0c616524(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar6 + 0x4e) != '\0') {
    FUN_0c614a28(iVar6);
  }
  *(undefined4 *)(iVar6 + 0x14) = 0;
  puVar4 = *(undefined4 **)(iVar6 + 0x78);
  if (*(undefined4 **)(iVar6 + 0x78) == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(iVar6 + 0x78);
  }
  else {
    do {
      puVar3 = puVar4;
      puVar4 = (undefined4 *)*puVar3;
    } while ((undefined4 *)*puVar3 != (undefined4 *)0x0);
  }
  puVar4 = *(undefined4 **)(iVar6 + 0x60);
  if (*(undefined4 **)(iVar6 + 0x60) != *(undefined4 **)(iVar6 + 0x90)) {
    do {
      while( true ) {
        uVar2 = *puVar4;
        *(undefined4 *)(iVar6 + 0x60) = uVar2;
        if (*(undefined4 **)(iVar6 + 0x8c) == puVar4) break;
        *puVar4 = *puVar3;
        *puVar3 = puVar4;
        puVar3 = puVar4;
        puVar4 = *(undefined4 **)(iVar6 + 0x60);
        if (*(undefined4 **)(iVar6 + 0x60) == *(undefined4 **)(iVar6 + 0x90)) goto LAB_0c616574;
      }
      *(undefined4 *)(iVar6 + 0x8c) = uVar2;
      *puVar4 = *puVar3;
      *puVar3 = puVar4;
      puVar3 = puVar4;
      puVar4 = *(undefined4 **)(iVar6 + 0x60);
    } while (*(undefined4 **)(iVar6 + 0x90) != *(undefined4 **)(iVar6 + 0x60));
  }
LAB_0c616574:
  iVar7 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar7 + 0x78);
  while (iVar5 != 0) {
    FUN_0c614b80(param_1);
    iVar5 = *(int *)(iVar7 + 0x78);
  }
  iVar5 = *(int *)(iVar6 + 0xa0);
  piVar1 = (int *)*(int *)(iVar6 + 0x58);
  while (piVar1 != (int *)iVar5) {
    iVar7 = *piVar1;
    FUN_0c614aa4(param_1,piVar1);
    piVar1 = (int *)iVar7;
  }
  piVar1 = (int *)*(int *)(iVar6 + 0x60);
  while (piVar1 != (int *)0x0) {
    iVar5 = *piVar1;
    FUN_0c614aa4(param_1,piVar1);
    piVar1 = (int *)iVar5;
  }
  piVar1 = (int *)*(int *)(iVar6 + 0x7c);
  while (piVar1 != (int *)0x0) {
    iVar6 = *piVar1;
    FUN_0c614aa4(param_1,piVar1);
    piVar1 = (int *)iVar6;
  }
  return;
}


