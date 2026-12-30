// FUN_0c825bc8 @ 0xc825bc8  (thumb)

void FUN_0c825bc8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  FUN_0c85475c(1,0x2cc9eddc,0x2cbaa1fc,0x221);
  iVar5 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar5 + 0x1d0);
  *(undefined4 *)(iVar5 + 0x19c) = 0;
  piVar7 = *(int **)(iVar5 + 0x1cc);
  if (*(int **)(iVar5 + 0x1cc) != piVar1) {
    do {
      while( true ) {
        (**(code **)(*(int *)*piVar7 + 0x20))();
        piVar1 = piVar7 + 1;
        if ((int *)*piVar7 == (int *)0x0) break;
        (**(code **)(*(int *)*piVar7 + 4))();
        piVar7 = piVar1;
        if (*(int **)(iVar5 + 0x1d0) == piVar1) goto LAB_0c825c0e;
      }
      piVar7 = piVar1;
    } while (*(int **)(iVar5 + 0x1d0) != piVar1);
LAB_0c825c0e:
    piVar1 = *(int **)(iVar5 + 0x1cc);
  }
  *(int **)(iVar5 + 0x1d0) = piVar1;
  FUN_0c21b874(iVar5 + 0x7c,0);
  FUN_0c21b874(iVar5 + 0xec,0);
  FUN_0c21cd8c(*(int *)(param_1 + 4) + 0x15c);
  setAttrIndex(1);
  iVar6 = *(int *)(iVar5 + 0x200);
  iVar2 = *(int *)(iVar5 + 0x204);
  while (iVar3 = iVar2, iVar2 != iVar6) {
    while (iVar2 = iVar3 + -0x10, -1 < (int)((uint)*(byte *)(iVar3 + -0xc) << 0x1f)) {
      iVar3 = iVar2;
      if (iVar6 == iVar2) goto LAB_0c825c50;
    }
    FUN_0c688864(*(undefined4 *)(iVar3 + -4),*(uint *)(iVar3 + -0xc) & 0xfffffffe);
  }
LAB_0c825c50:
  puVar4 = *(undefined4 **)(iVar5 + 0x1dc);
  *(int *)(iVar5 + 0x204) = iVar6;
  if (puVar4 != (undefined4 *)0x0) {
    piVar7 = (int *)*puVar4;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c825a38();
      }
      if (piVar7[1] != 0) {
        FUN_0c825a38();
      }
      FUN_0c688864(piVar7,0x18);
    }
    piVar7 = (int *)puVar4[1];
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c825a38();
      }
      if (piVar7[1] != 0) {
        FUN_0c825a38();
      }
      FUN_0c688864(piVar7,0x18);
    }
    FUN_0c688864(puVar4,0x18);
  }
  *(undefined4 *)(iVar5 + 0x1dc) = 0;
  *(undefined4 *)(iVar5 + 0x1e0) = 0;
  *(int *)(iVar5 + 0x1d8) = iVar5 + 0x1dc;
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x198);
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x25) != '\0')) {
    if (*(int *)(iVar5 + 0x28) != 0) {
      aod_alarm_cb(*(int *)(iVar5 + 0x28));
      iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x198);
    }
    aod_alarm_cb(iVar5);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x198) = 0;
  }
  FUN_0c85475c(1,0x2cc9ee04,0x2cbaa1fc,0x242);
  return;
}


