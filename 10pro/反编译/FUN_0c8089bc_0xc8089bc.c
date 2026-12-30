// FUN_0c8089bc @ 0xc8089bc  (thumb)

void FUN_0c8089bc(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *in_r3;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r11;
  
  iVar2 = *in_r3;
  *in_r3 = iVar2 + -1;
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


