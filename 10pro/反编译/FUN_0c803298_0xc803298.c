// FUN_0c803298 @ 0xc803298  (thumb)

void FUN_0c803298(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int unaff_r4;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r10;
  
  *(undefined4 *)(unaff_r7 + 8) = param_1;
  (*param_4)();
  piVar3 = unaff_r10 + 1;
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  unaff_r8[0xd] = *(int *)(unaff_r7 + 8);
  piVar2 = (int *)unaff_r8[0xe];
  unaff_r8[0xe] = (int)unaff_r10;
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    iVar4 = *piVar2;
    *(int **)(unaff_r7 + 4) = piVar3;
    pcVar5 = *(code **)(iVar4 + 8);
    *(int **)(unaff_r7 + 8) = piVar2;
    (*pcVar5)();
    FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 8));
    piVar3 = *(int **)(unaff_r7 + 4);
  }
  iVar4 = *piVar3;
  *piVar3 = iVar4 + -1;
  if (iVar4 == 0) {
    iVar4 = *unaff_r10;
    *(int **)(unaff_r7 + 8) = piVar3;
    (**(code **)(iVar4 + 8))();
    FUN_0c15ca60();
    piVar3 = *(int **)(unaff_r7 + 8);
  }
  iVar4 = *piVar3;
  *piVar3 = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)(*unaff_r10 + 8))();
    FUN_0c15ca60();
  }
  FUN_0c7d63f8();
  FUN_0c7d63f8();
  piVar3 = (int *)unaff_r8[0xf];
  unaff_r8[0xf] = unaff_r4;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  (**(code **)(*unaff_r8 + 0x44))();
  return;
}


