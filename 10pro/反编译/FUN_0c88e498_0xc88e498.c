// FUN_0c88e498 @ 0xc88e498  (thumb)

undefined4 FUN_0c88e498(void)

{
  int *piVar1;
  int in_r3;
  undefined4 uVar2;
  int unaff_r4;
  int *piVar3;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  (**(code **)(in_r3 + 0xc))();
  (**(code **)(**(int **)(unaff_r9 + 0x10) + 0x10))();
  uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r6;
  *(undefined4 *)(unaff_r9 + 0x10) = uVar2;
  (**(code **)(*(int *)(unaff_r7 + 0x10) + 0x10))();
  piVar3 = *(int **)(unaff_r4 + 4);
  piVar1 = (int *)piVar3[1];
  *(int **)(*piVar3 + 4) = piVar1;
  *piVar1 = *piVar3;
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + -1;
  piVar1 = (int *)piVar3[6];
  if (piVar1 == piVar3 + 2) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  FUN_0c688864(piVar3,0x20);
  FUN_0c144f08();
  return 0;
}


