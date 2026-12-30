// FUN_0c80893c @ 0xc80893c  (thumb)

void FUN_0c80893c(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int *unaff_r11;
  char in_ZR;
  
  while (in_ZR == '\0') {
    param_4 = *param_2;
    *param_2 = param_4 + -1;
    in_ZR = '\x01';
  }
  if (param_4 == 0) {
    iVar3 = *unaff_r9;
    *(int **)(unaff_r7 + 4) = param_2;
    (**(code **)(iVar3 + 8))();
    FUN_0c15ca60();
    param_2 = *(int **)(unaff_r7 + 4);
  }
  iVar3 = *param_2;
  *param_2 = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)(*unaff_r9 + 8))();
    FUN_0c15ca60();
  }
  FUN_0c7d63f8();
  piVar1 = (int *)unaff_r11[0xf];
  unaff_r11[0xf] = unaff_r6;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  (**(code **)(*unaff_r11 + 0x44))();
  if (unaff_r8 < 0xfffffff5) {
    uVar2 = *(uint *)(unaff_r7 + 0xc);
  }
  else {
    FUN_0c7d63f8();
    uVar2 = *(uint *)(unaff_r7 + 0xc);
  }
  if (uVar2 < 0xfffffff5) {
    return;
  }
  FUN_0c7d63f8();
  return;
}


