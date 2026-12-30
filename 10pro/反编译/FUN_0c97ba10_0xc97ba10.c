// FUN_0c97ba10 @ 0xc97ba10  (thumb)

undefined4 FUN_0c97ba10(void)

{
  undefined4 uVar1;
  int unaff_r4;
  code *pcVar2;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int *piVar3;
  
  FUN_0c130d20(4,0x2cca8eec,0x2cdb9008);
  piVar3 = *(int **)(unaff_r7 + 0xc);
  if (piVar3 != (int *)0x0) {
    if (*piVar3 < 1) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(unaff_r4 + 0x38))();
    }
  }
  uVar1 = (**(code **)(unaff_r4 + 0x34))();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r9;
  *(undefined1 *)(unaff_r7 + 0x10) = 0xb;
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r6;
  *(undefined2 *)(unaff_r7 + 0x28) = 0xf052;
  *(int **)(unaff_r7 + 0x2c) = piVar3;
  pcVar2 = *(code **)(unaff_r4 + 0x84);
  *(undefined2 *)(unaff_r7 + 0x12) = 0xc;
  uVar1 = (*pcVar2)();
  (**(code **)(unaff_r4 + 0x40))();
  (**(code **)(unaff_r4 + 0x40))(*(undefined4 *)(unaff_r7 + 0xc),1);
  (**(code **)(unaff_r4 + 0x44))(piVar3,1);
  return uVar1;
}


