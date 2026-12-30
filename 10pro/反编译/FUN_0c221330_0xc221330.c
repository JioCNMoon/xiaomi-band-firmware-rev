// FUN_0c221330 @ 0xc221330  (thumb)

undefined4 FUN_0c221330(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  switch(*(undefined1 *)(param_1 + 4)) {
  case 6:
    iVar6 = *(int *)(param_1 + 0x24);
    piVar5 = (int *)(param_1 + 0xf0);
    break;
  case 7:
    iVar6 = *(int *)(param_1 + 0x20);
    piVar5 = (int *)(param_1 + 0x2c);
    break;
  case 8:
  case 9:
    iVar6 = *(int *)(param_1 + 0x20);
    piVar5 = (int *)(param_1 + 0x24);
    break;
  case 10:
    iVar6 = *(int *)(param_1 + 0x20);
    piVar5 = (int *)(param_1 + 0x34);
    break;
  default:
    return 0xffffffea;
  }
  uVar1 = FUN_0c21ea38();
  addEventListener(uVar1,&UNK_0c2e0e9d);
  iVar2 = FUN_0c21ea38();
  fusion_center_page_control_next(iVar2 + 0x34);
  piVar7 = piVar5 + 3;
  fusion_center_page_control_next(piVar5[2] + 0x4c);
  piVar3 = (int *)piVar5[3];
  if ((piVar7 != piVar3) && (*piVar5 != 0)) {
    *(int **)piVar5[4] = piVar3;
    piVar3[1] = piVar5[4];
    FUN_0c21cdc4(piVar5[2] + 0x4c);
    iVar2 = FUN_0c21ea38();
    FUN_0c21cdc4(iVar2 + 0x34);
    *piVar5 = (int)&UNK_0c2e0c69;
    fusion_center_page_control_next(iVar6 + 0x4c);
    piVar5[3] = iVar6 + 0x44;
    puVar4 = *(undefined4 **)(iVar6 + 0x48);
    piVar5[4] = (int)puVar4;
    *puVar4 = piVar7;
    *(int **)(iVar6 + 0x48) = piVar7;
    FUN_0c2215a4(iVar6 + 0x68);
    FUN_0c21cdc4(iVar6 + 0x4c);
    return 0;
  }
  FUN_0c21cdc4(piVar5[2] + 0x4c);
  iVar6 = FUN_0c21ea38();
  FUN_0c21cdc4(iVar6 + 0x34);
  return 0xfffffff0;
}


