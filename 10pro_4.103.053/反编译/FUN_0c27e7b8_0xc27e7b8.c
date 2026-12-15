// FUN_0c27e7b8 @ 0xc27e7b8  (thumb)

undefined4 FUN_0c27e7b8(int param_1)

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
    piVar5 = (int *)(param_1 + 0x110);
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
  uVar1 = FUN_0c27bb18();
  FUN_0c279ac8(uVar1,0xc27e06d);
  iVar2 = FUN_0c27bb18();
  FUN_0c2799f4(iVar2 + 0x38);
  piVar7 = piVar5 + 3;
  FUN_0c2799f4(piVar5[2] + 0x4c);
  piVar3 = (int *)piVar5[3];
  if ((piVar7 != piVar3) && (*piVar5 != 0)) {
    *(int **)piVar5[4] = piVar3;
    piVar3[1] = piVar5[4];
    FUN_0c279a10(piVar5[2] + 0x4c);
    iVar2 = FUN_0c27bb18();
    FUN_0c279a10(iVar2 + 0x38);
    *piVar5 = 0xc27de31;
    FUN_0c2799f4(iVar6 + 0x4c);
    piVar5[3] = iVar6 + 0x44;
    puVar4 = *(undefined4 **)(iVar6 + 0x48);
    piVar5[4] = (int)puVar4;
    *puVar4 = piVar7;
    *(int **)(iVar6 + 0x48) = piVar7;
    FUN_0c27ea2c(iVar6 + 0x68);
    FUN_0c279a10(iVar6 + 0x4c);
    return 0;
  }
  FUN_0c279a10(piVar5[2] + 0x4c);
  iVar6 = FUN_0c27bb18();
  FUN_0c279a10(iVar6 + 0x38);
  return 0xfffffff0;
}


