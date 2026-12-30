// FUN_0c93d590 @ 0xc93d590  (thumb)

void FUN_0c93d590(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  
  piVar6 = *(int **)(param_2 + 4);
  iVar2 = tms_cityConfig_update(piVar6[2]);
  if (*piVar6 < 0) {
    iVar3 = piVar6[1];
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_0c8d0350(param_1);
    iVar3 = piVar6[1];
  }
  if (iVar3 < 0) {
    cVar1 = *(char *)(param_1 + 0x290);
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0c8d0350(param_1);
    cVar1 = *(char *)(param_1 + 0x290);
  }
  if (cVar1 == '\0') {
    uVar5 = 0x2cc2a1d8;
    *(undefined4 *)(param_1 + 0x284) = uVar7;
    if (iVar2 == 1) {
      uVar5 = 0x2cb4d558;
    }
    *(undefined4 *)(param_1 + 0x288) = uVar4;
    *(undefined4 *)(param_1 + 0x28c) = uVar5;
    return;
  }
  func_0x0ca01248(*(undefined4 *)(param_1 + 0x14),uVar7,uVar4,iVar2);
  return;
}


