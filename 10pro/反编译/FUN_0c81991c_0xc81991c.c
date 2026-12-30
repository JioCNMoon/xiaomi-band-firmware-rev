// FUN_0c81991c @ 0xc81991c  (thumb)

void FUN_0c81991c(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int unaff_r5;
  
  (**(code **)(*param_1 + 4))();
  piVar2 = *(int **)(unaff_r5 + 0x104);
  *(undefined4 *)(unaff_r5 + 0x104) = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  iVar4 = *(int *)(unaff_r5 + 0x100);
  *(undefined4 *)(unaff_r5 + 0x100) = 0;
  if (iVar4 != 0) {
    FUN_0c837720(iVar4);
    FUN_0c688864(iVar4,0x10);
  }
  piVar2 = *(int **)(unaff_r5 + 0xfc);
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
  }
  FUN_0c15cc2c(unaff_r5 + 0xdc);
  iVar4 = *(int *)(unaff_r5 + 0xcc);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0xd0) = iVar4;
    FUN_0c688864(iVar4,*(int *)(unaff_r5 + 0xd4) - iVar4);
  }
  iVar4 = *(int *)(unaff_r5 + 0xc0);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0xc4) = iVar4;
    FUN_0c688864(iVar4,*(int *)(unaff_r5 + 200) - iVar4);
  }
  piVar2 = *(int **)(unaff_r5 + 0xb4);
  if (piVar2 != (int *)0x0) {
    piVar5 = *(int **)(unaff_r5 + 0xb8);
    if (piVar2 != piVar5) {
      do {
        while( true ) {
          piVar3 = (int *)piVar5[-2];
          piVar5 = piVar5 + -6;
          if (piVar5 != piVar3) break;
          (**(code **)(*piVar5 + 0x10))(piVar5);
          if (piVar2 == piVar5) goto LAB_0c8199cc;
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x14))();
        }
      } while (piVar2 != piVar5);
LAB_0c8199cc:
      piVar5 = *(int **)(unaff_r5 + 0xb4);
    }
    *(int **)(unaff_r5 + 0xb8) = piVar2;
    FUN_0c688864(piVar5,*(int *)(unaff_r5 + 0xbc) - (int)piVar5);
  }
  FUN_0c80930c(unaff_r5 + 0x88);
  piVar2 = *(int **)(unaff_r5 + 0x84);
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x4c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x54),*(uint *)(unaff_r5 + 0x4c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x40) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x48),*(uint *)(unaff_r5 + 0x40) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x34) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x3c),*(uint *)(unaff_r5 + 0x34) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x24) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x2c),*(uint *)(unaff_r5 + 0x24) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r5 + 0x18) = 0x2cda6a18;
  if ((*(int **)(unaff_r5 + 0x20) != (int *)0x0) && (iVar4 = *(int *)(unaff_r5 + 0x1c), iVar4 != 0))
  {
    **(int **)(unaff_r5 + 0x20) = iVar4;
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(unaff_r5 + 0x20);
  }
  piVar2 = *(int **)(unaff_r5 + 0x14);
  piVar5 = (int *)piVar2[1];
  if ((int *)(unaff_r5 + 0x10) == piVar2) {
    *(undefined4 *)(unaff_r5 + 0xc) = 0x2cda6a18;
  }
  else {
    do {
      iVar4 = *piVar2;
      *piVar5 = iVar4;
      *(int *)(iVar4 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      if (*(code **)(piVar2[-1] + 0xc) == (code *)&UNK_0c89d0d9) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        (**(code **)(piVar2[-1] + 0xc))(piVar2 + -1,unaff_r5 + 0xc);
        piVar3 = (int *)piVar5[1];
      }
      bVar1 = piVar5 != (int *)(unaff_r5 + 0x10);
      piVar2 = piVar5;
      piVar5 = piVar3;
    } while (bVar1);
    piVar2 = *(int **)(unaff_r5 + 0x14);
    *(undefined4 *)(unaff_r5 + 0xc) = 0x2cda6a18;
    if (piVar2 == (int *)0x0) goto LAB_0c819a9a;
  }
  iVar4 = *(int *)(unaff_r5 + 0x10);
  if (iVar4 != 0) {
    *piVar2 = iVar4;
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(unaff_r5 + 0x14);
  }
LAB_0c819a9a:
  FUN_0c81d2b8(unaff_r5 + 4);
  return;
}


