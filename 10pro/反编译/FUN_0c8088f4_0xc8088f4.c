// FUN_0c8088f4 @ 0xc8088f4  (thumb)

void FUN_0c8088f4(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int *piVar4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int *unaff_r11;
  
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(param_2);
    if (bVar1) break;
    ExclusiveAccess(param_2);
    param_4 = *param_2;
  }
  *param_2 = param_4 + 1;
  do {
    ExclusiveAccess(param_2);
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = *param_2 + 1;
  unaff_r11[0xd] = unaff_r5;
  piVar4 = (int *)unaff_r11[0xe];
  unaff_r11[0xe] = (int)unaff_r9;
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    iVar2 = *piVar4;
    *(int **)(unaff_r7 + 4) = param_2;
    (**(code **)(iVar2 + 8))(piVar4);
    FUN_0c15ca60(piVar4);
    param_2 = *(int **)(unaff_r7 + 4);
  }
  iVar2 = *param_2;
  *param_2 = iVar2 + -1;
  if (iVar2 == 0) {
    iVar2 = *unaff_r9;
    *(int **)(unaff_r7 + 4) = param_2;
    (**(code **)(iVar2 + 8))();
    FUN_0c15ca60();
    param_2 = *(int **)(unaff_r7 + 4);
  }
  iVar2 = *param_2;
  *param_2 = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)(*unaff_r9 + 8))();
    FUN_0c15ca60();
  }
  FUN_0c7d63f8();
  piVar4 = (int *)unaff_r11[0xf];
  unaff_r11[0xf] = unaff_r6;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  (**(code **)(*unaff_r11 + 0x44))();
  if (unaff_r8 < 0xfffffff5) {
    uVar3 = *(uint *)(unaff_r7 + 0xc);
  }
  else {
    FUN_0c7d63f8();
    uVar3 = *(uint *)(unaff_r7 + 0xc);
  }
  if (uVar3 < 0xfffffff5) {
    return;
  }
  FUN_0c7d63f8();
  return;
}


