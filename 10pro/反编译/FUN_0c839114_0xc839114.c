// FUN_0c839114 @ 0xc839114  (thumb)

void FUN_0c839114(undefined4 param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 uVar3;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r11;
  char in_ZR;
  
  if (in_ZR != '\0') {
    (**(code **)(*unaff_r11 + 8))();
    FUN_0c15ca60();
    param_2 = extraout_r1_04;
  }
  bVar1 = *(byte *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0xc) = *(byte *)(unaff_r7 + 0x50) & 1;
  if ((*(byte *)(unaff_r7 + 0x68) & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x70),*(uint *)(unaff_r7 + 0x68) & 0xfffffffe);
    param_2 = extraout_r1_01;
  }
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
    param_2 = extraout_r1_03;
  }
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
    param_2 = extraout_r1;
  }
  piVar2 = *(int **)(unaff_r7 + 0x34);
  if (piVar2 != (int *)0x0) {
    param_2 = unaff_r8 + 4;
    piVar2[2] = *(int *)(unaff_r8 + 0xc);
    piVar2[1] = unaff_r8 + 8;
    **(int **)(unaff_r8 + 0xc) = (int)(piVar2 + 1);
    *(int **)(unaff_r8 + 0xc) = piVar2 + 1;
    if (*(code **)(*piVar2 + 0x10) != (code *)&UNK_0c89d0e5) {
      (**(code **)(*piVar2 + 0x10))(piVar2,param_2);
      param_2 = extraout_r1_02;
    }
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
  FUN_0c7d63f8(uVar3,param_2,*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c7d63f8(uVar3,extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x20),
               *(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c85a8c0(0x2cca2968);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
  return;
}


