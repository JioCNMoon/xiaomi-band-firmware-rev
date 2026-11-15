/* TEST @ 0xc88e54c */

undefined4 TEST(void)

{
  code *in_r3;
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int *piVar3;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r9;
  
  (*in_r3)();
  (**(code **)(**(int **)(unaff_r5 + 0x10) + 0x10))();
  iVar1 = *unaff_r7;
  *(undefined4 *)(unaff_r5 + 0x10) = unaff_r9;
  unaff_r7[8] = (int)unaff_r6;
  (**(code **)(iVar1 + 0xc))();
  (**(code **)(*unaff_r7 + 0x10))();
  piVar2 = (int *)unaff_r7[8];
  *(int *)(unaff_r5 + 0x10) = unaff_r5;
  if (piVar2 == unaff_r6) {
    (**(code **)(unaff_r7[4] + 0x10))();
  }
  else if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2);
  }
  piVar3 = *(int **)(unaff_r4 + 4);
  piVar2 = (int *)piVar3[1];
  *(int **)(*piVar3 + 4) = piVar2;
  *piVar2 = *piVar3;
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + -1;
  piVar2 = (int *)piVar3[6];
  if (piVar2 == piVar3 + 2) {
    (**(code **)(*piVar2 + 0x10))();
  }
  else if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  func_0x0c6888b8(piVar3,0x20);
  func_0x0c144f5c();
  return 0;
}

