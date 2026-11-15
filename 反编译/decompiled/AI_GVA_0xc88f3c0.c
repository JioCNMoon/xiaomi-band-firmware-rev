/* AI_GVA @ 0xc88f3c0 */

undefined4 AI_GVA(void)

{
  int *piVar1;
  code *in_r3;
  int iVar2;
  int unaff_r4;
  int *piVar3;
  int unaff_r5;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  
  (*in_r3)();
  piVar1 = *(int **)(unaff_r5 + 0x10);
  unaff_r7[8] = unaff_r9;
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(**(int **)(unaff_r5 + 0x10) + 0x10))();
  iVar2 = *unaff_r7;
  *(int *)(unaff_r5 + 0x10) = unaff_r9;
  unaff_r7[8] = (int)unaff_r8;
  (**(code **)(iVar2 + 0xc))();
  (**(code **)(*unaff_r7 + 0x10))();
  piVar1 = (int *)unaff_r7[8];
  *(int *)(unaff_r5 + 0x10) = unaff_r5;
  if (piVar1 == unaff_r8) {
    (**(code **)(unaff_r7[4] + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
  }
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
  func_0x0c6888b8(piVar3,0x20);
  func_0x0c144f5c();
  return 0;
}

