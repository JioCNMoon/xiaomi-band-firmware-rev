// FUN_0c484d10 @ 0xc484d10  (thumb)

void FUN_0c484d10(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  
  piVar6 = *(int **)(param_2 + 4);
  iVar2 = FUN_0c4ad4a8(piVar6[2]);
  if (*piVar6 < 0) {
    iVar3 = piVar6[1];
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_0c43edd8(param_1);
    iVar3 = piVar6[1];
  }
  if (iVar3 < 0) {
    cVar1 = *(char *)(param_1 + 0xe0);
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0c43edd8(param_1);
    cVar1 = *(char *)(param_1 + 0xe0);
  }
  if (cVar1 == '\0') {
    uVar5 = 0x2cd0f1e4;
    *(undefined4 *)(param_1 + 0xd4) = uVar7;
    if (iVar2 == 1) {
      uVar5 = 0x2cbf4c18;
    }
    *(undefined4 *)(param_1 + 0xd8) = uVar4;
    *(undefined4 *)(param_1 + 0xdc) = uVar5;
    return;
  }
  (*(code *)0x1c02e8b5)(*(undefined4 *)(param_1 + 8),uVar7,uVar4,iVar2);
  return;
}


