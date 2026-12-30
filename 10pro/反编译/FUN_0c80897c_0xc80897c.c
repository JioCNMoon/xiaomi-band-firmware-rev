// FUN_0c80897c @ 0xc80897c  (thumb)

void FUN_0c80897c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int *unaff_r11;
  
  uVar5 = 0x33c;
  FUN_0c85475c(param_1,0x2cc960e0,0x2cc9aee0);
  piVar1 = (int *)FUN_0c124180(0x2cc9ae50,0x33c);
  iVar2 = *piVar1;
  *unaff_r7 = uVar5;
  pcVar3 = *(code **)(iVar2 + 8);
  unaff_r7[1] = piVar1;
  (*pcVar3)();
  FUN_0c15ca60(unaff_r7[1]);
  piVar1 = (int *)*unaff_r7;
  iVar2 = *piVar1;
  *piVar1 = iVar2 + -1;
  if (iVar2 == 0) {
    iVar2 = *unaff_r5;
    unaff_r7[1] = piVar1;
    (**(code **)(iVar2 + 8))();
    FUN_0c15ca60();
    piVar1 = (int *)unaff_r7[1];
  }
  iVar2 = *piVar1;
  *piVar1 = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)(*unaff_r5 + 8))();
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
    uVar4 = unaff_r7[3];
  }
  else {
    FUN_0c7d63f8();
    uVar4 = unaff_r7[3];
  }
  if (uVar4 < 0xfffffff5) {
    return;
  }
  FUN_0c7d63f8();
  return;
}


