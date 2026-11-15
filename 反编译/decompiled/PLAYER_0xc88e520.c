/* PLAYER @ 0xc88e520 */

undefined4 PLAYER(int *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *piVar3;
  
  unaff_r7[8] = (int)unaff_r6;
  (**(code **)(*param_1 + 0xc))();
  piVar1 = (int *)unaff_r7[8];
  piVar3 = (int *)unaff_r5[4];
  if (piVar1 == unaff_r6) {
    if (unaff_r5 == piVar3) {
      (**(code **)(unaff_r7[4] + 0xc))();
      (**(code **)(*(int *)unaff_r7[8] + 0x10))();
      piVar1 = (int *)unaff_r5[4];
      unaff_r7[8] = 0;
      (**(code **)(*piVar1 + 0xc))();
      (**(code **)(*(int *)unaff_r5[4] + 0x10))();
      iVar2 = *unaff_r7;
      unaff_r5[4] = 0;
      unaff_r7[8] = (int)unaff_r6;
      (**(code **)(iVar2 + 0xc))();
      (**(code **)(*unaff_r7 + 0x10))();
      piVar3 = (int *)unaff_r7[8];
      unaff_r5[4] = (int)unaff_r5;
    }
    else {
      (**(code **)(unaff_r7[4] + 0xc))();
      (**(code **)(*(int *)unaff_r7[8] + 0x10))();
      piVar3 = (int *)unaff_r5[4];
      unaff_r5[4] = (int)unaff_r5;
      unaff_r7[8] = (int)piVar3;
    }
code_r0x0c88e472:
    if (piVar3 != unaff_r6) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))(piVar3);
      }
      goto code_r0x0c88e480;
    }
  }
  else {
    if (piVar3 != unaff_r5) {
      unaff_r7[8] = (int)piVar3;
      unaff_r5[4] = (int)piVar1;
      goto code_r0x0c88e472;
    }
    (**(code **)(*piVar3 + 0xc))(piVar3);
    (**(code **)(*(int *)piVar3[4] + 0x10))();
    iVar2 = unaff_r7[8];
    unaff_r7[8] = (int)unaff_r6;
    piVar3[4] = iVar2;
  }
  (**(code **)(unaff_r7[4] + 0x10))();
code_r0x0c88e480:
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

