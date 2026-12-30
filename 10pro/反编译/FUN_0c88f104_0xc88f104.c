// FUN_0c88f104 @ 0xc88f104  (thumb)

undefined4 FUN_0c88f104(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int *piVar5;
  int unaff_r7;
  undefined4 unaff_r9;
  int unaff_r10;
  
  uVar4 = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r9;
  *(undefined4 *)(unaff_r10 + 0x10) = uVar4;
  (**(code **)(*(int *)(unaff_r7 + 0x10) + 0x10))();
  piVar5 = *(int **)(unaff_r5 + 0x10);
  piVar3 = (int *)piVar5[1];
  *(int **)(*piVar5 + 4) = piVar3;
  *piVar3 = *piVar5;
  *(int *)(unaff_r5 + 0x14) = *(int *)(unaff_r5 + 0x14) + -1;
  piVar3 = (int *)piVar5[6];
  if (piVar3 == piVar5 + 2) {
    (**(code **)(*piVar3 + 0x10))();
  }
  else if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x14))();
  }
  FUN_0c688864(piVar5,0x20);
  if (*(int *)(unaff_r5 + 0x14) == 0) {
    piVar5 = *(int **)(unaff_r4 + 4);
    piVar3 = (int *)piVar5[1];
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + -1;
    if (piVar5[5] != 0) {
      piVar3 = (int *)piVar5[4];
      piVar2 = *(int **)(piVar5[3] + 4);
      *(int **)(*piVar3 + 4) = piVar2;
      *piVar2 = *piVar3;
      piVar5[5] = 0;
      while (piVar2 = piVar3, piVar3 != piVar5 + 3) {
        while( true ) {
          piVar1 = (int *)piVar2[6];
          piVar3 = (int *)piVar2[1];
          if (piVar1 != piVar2 + 2) break;
          (**(code **)(*piVar1 + 0x10))();
          FUN_0c688864(piVar2,0x20);
          piVar2 = piVar3;
          if (piVar5 + 3 == piVar3) goto LAB_0c88f0e4;
        }
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x14))();
        }
        FUN_0c688864(piVar2,0x20);
      }
    }
LAB_0c88f0e4:
    FUN_0c688864(piVar5,0x18);
  }
  FUN_0c144f08();
  return 0;
}


