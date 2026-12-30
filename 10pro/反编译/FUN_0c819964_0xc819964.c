// FUN_0c819964 @ 0xc819964  (thumb)

void FUN_0c819964(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *unaff_r4;
  int *piVar4;
  int unaff_r5;
  int *piVar5;
  
  if (param_3 == 0) {
    (**(code **)(*unaff_r4 + 8))();
    FUN_0c15ca60();
  }
  FUN_0c15cc2c(unaff_r5 + 0xdc);
  iVar2 = *(int *)(unaff_r5 + 0xcc);
  if (iVar2 != 0) {
    *(int *)(unaff_r5 + 0xd0) = iVar2;
    FUN_0c688864(iVar2,*(int *)(unaff_r5 + 0xd4) - iVar2);
  }
  iVar2 = *(int *)(unaff_r5 + 0xc0);
  if (iVar2 != 0) {
    *(int *)(unaff_r5 + 0xc4) = iVar2;
    FUN_0c688864(iVar2,*(int *)(unaff_r5 + 200) - iVar2);
  }
  piVar5 = *(int **)(unaff_r5 + 0xb4);
  if (piVar5 != (int *)0x0) {
    piVar4 = *(int **)(unaff_r5 + 0xb8);
    if (piVar5 != piVar4) {
      do {
        while( true ) {
          piVar3 = (int *)piVar4[-2];
          piVar4 = piVar4 + -6;
          if (piVar4 != piVar3) break;
          (**(code **)(*piVar4 + 0x10))(piVar4);
          if (piVar5 == piVar4) goto LAB_0c8199cc;
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x14))();
        }
      } while (piVar5 != piVar4);
LAB_0c8199cc:
      piVar4 = *(int **)(unaff_r5 + 0xb4);
    }
    *(int **)(unaff_r5 + 0xb8) = piVar5;
    FUN_0c688864(piVar4,*(int *)(unaff_r5 + 0xbc) - (int)piVar4);
  }
  FUN_0c80930c(unaff_r5 + 0x88);
  piVar5 = *(int **)(unaff_r5 + 0x84);
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar5 + 8))(piVar5);
    FUN_0c15ca60(piVar5);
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
  if ((*(int **)(unaff_r5 + 0x20) != (int *)0x0) && (iVar2 = *(int *)(unaff_r5 + 0x1c), iVar2 != 0))
  {
    **(int **)(unaff_r5 + 0x20) = iVar2;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_r5 + 0x20);
  }
  piVar5 = *(int **)(unaff_r5 + 0x14);
  piVar4 = (int *)piVar5[1];
  if ((int *)(unaff_r5 + 0x10) == piVar5) {
    *(undefined4 *)(unaff_r5 + 0xc) = 0x2cda6a18;
  }
  else {
    do {
      iVar2 = *piVar5;
      *piVar4 = iVar2;
      *(int *)(iVar2 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
      if (*(code **)(piVar5[-1] + 0xc) == (code *)&UNK_0c89d0d9) {
        piVar3 = (int *)piVar4[1];
      }
      else {
        (**(code **)(piVar5[-1] + 0xc))(piVar5 + -1,unaff_r5 + 0xc);
        piVar3 = (int *)piVar4[1];
      }
      bVar1 = piVar4 != (int *)(unaff_r5 + 0x10);
      piVar5 = piVar4;
      piVar4 = piVar3;
    } while (bVar1);
    piVar5 = *(int **)(unaff_r5 + 0x14);
    *(undefined4 *)(unaff_r5 + 0xc) = 0x2cda6a18;
    if (piVar5 == (int *)0x0) goto LAB_0c819a9a;
  }
  iVar2 = *(int *)(unaff_r5 + 0x10);
  if (iVar2 != 0) {
    *piVar5 = iVar2;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_r5 + 0x14);
  }
LAB_0c819a9a:
  FUN_0c81d2b8(unaff_r5 + 4);
  return;
}


