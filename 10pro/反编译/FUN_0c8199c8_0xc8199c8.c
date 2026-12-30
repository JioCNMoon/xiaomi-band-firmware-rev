// FUN_0c8199c8 @ 0xc8199c8  (thumb)

void FUN_0c8199c8(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *unaff_r4;
  int *piVar4;
  int *piVar5;
  int unaff_r5;
  int *unaff_r6;
  
  while (unaff_r6 != unaff_r4) {
    while( true ) {
      piVar4 = (int *)unaff_r4[-2];
      unaff_r4 = unaff_r4 + -6;
      if (unaff_r4 == piVar4) break;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x14))();
      }
      if (unaff_r6 == unaff_r4) goto LAB_0c8199cc;
    }
    (**(code **)(*unaff_r4 + 0x10))(unaff_r4);
  }
LAB_0c8199cc:
  *(int **)(unaff_r5 + 0xb8) = unaff_r6;
  FUN_0c688864(*(int *)(unaff_r5 + 0xb4),*(int *)(unaff_r5 + 0xbc) - *(int *)(unaff_r5 + 0xb4));
  FUN_0c80930c(unaff_r5 + 0x88);
  piVar4 = *(int **)(unaff_r5 + 0x84);
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c15ca60(piVar4);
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
  piVar4 = *(int **)(unaff_r5 + 0x14);
  piVar5 = (int *)piVar4[1];
  if ((int *)(unaff_r5 + 0x10) == piVar4) {
    *(undefined4 *)(unaff_r5 + 0xc) = 0x2cda6a18;
  }
  else {
    do {
      iVar2 = *piVar4;
      *piVar5 = iVar2;
      *(int *)(iVar2 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
      if (*(code **)(piVar4[-1] + 0xc) == (code *)&UNK_0c89d0d9) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        (**(code **)(piVar4[-1] + 0xc))(piVar4 + -1,unaff_r5 + 0xc);
        piVar3 = (int *)piVar5[1];
      }
      bVar1 = piVar5 != (int *)(unaff_r5 + 0x10);
      piVar4 = piVar5;
      piVar5 = piVar3;
    } while (bVar1);
    piVar4 = *(int **)(unaff_r5 + 0x14);
    *(undefined4 *)(unaff_r5 + 0xc) = 0x2cda6a18;
    if (piVar4 == (int *)0x0) goto LAB_0c819a9a;
  }
  iVar2 = *(int *)(unaff_r5 + 0x10);
  if (iVar2 != 0) {
    *piVar4 = iVar2;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_r5 + 0x14);
  }
LAB_0c819a9a:
  FUN_0c81d2b8(unaff_r5 + 4);
  return;
}


