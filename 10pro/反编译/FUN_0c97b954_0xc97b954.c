// FUN_0c97b954 @ 0xc97b954  (thumb)

undefined4 FUN_0c97b954(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r11;
  int *piVar5;
  
  iVar1 = (**(code **)(unaff_r4 + 0x88))();
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cca8ea8,0x2cdb9008);
    uVar3 = 200;
  }
  else {
    FUN_0c130d20(4,0x2cca8ecc,0x2cdb9008);
    uVar3 = 0xfffff060;
  }
  *(undefined4 *)(unaff_r11 + 0xc) = uVar3;
  piVar5 = *(int **)(unaff_r7 + 0xc);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 < 1) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(unaff_r4 + 0x38))();
    }
  }
  uVar2 = (**(code **)(unaff_r4 + 0x34))();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r9;
  *(undefined1 *)(unaff_r7 + 0x10) = 0xb;
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r6;
  *(short *)(unaff_r7 + 0x28) = (short)uVar3;
  *(int **)(unaff_r7 + 0x2c) = piVar5;
  pcVar4 = *(code **)(unaff_r4 + 0x84);
  *(undefined2 *)(unaff_r7 + 0x12) = 0xc;
  uVar3 = (*pcVar4)();
  (**(code **)(unaff_r4 + 0x40))(param_1,1);
  (**(code **)(unaff_r4 + 0x40))(*(undefined4 *)(unaff_r7 + 0xc),1);
  (**(code **)(unaff_r4 + 0x44))(piVar5,1);
  return uVar3;
}


