// FUN_0c88e474 @ 0xc88e474  (thumb)

undefined4 FUN_0c88e474(void)

{
  code *in_r3;
  int *piVar1;
  int unaff_r4;
  int *piVar2;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  
  (*in_r3)();
  (**(code **)(**(int **)(unaff_r7 + 0x20) + 0x10))();
  piVar1 = *(int **)(unaff_r5 + 0x10);
  *(int *)(unaff_r5 + 0x10) = unaff_r5;
  *(int **)(unaff_r7 + 0x20) = piVar1;
  if (piVar1 == unaff_r6) {
    (**(code **)(*(int *)(unaff_r7 + 0x10) + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  piVar2 = *(int **)(unaff_r4 + 4);
  piVar1 = (int *)piVar2[1];
  *(int **)(*piVar2 + 4) = piVar1;
  *piVar1 = *piVar2;
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + -1;
  piVar1 = (int *)piVar2[6];
  if (piVar1 == piVar2 + 2) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  FUN_0c688864(piVar2,0x20);
  FUN_0c144f08();
  return 0;
}


