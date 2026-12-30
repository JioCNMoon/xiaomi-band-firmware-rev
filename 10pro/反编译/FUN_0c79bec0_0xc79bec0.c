// FUN_0c79bec0 @ 0xc79bec0  (thumb)

void FUN_0c79bec0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  if (param_1 != 0) {
    FUN_0c79bcb8();
  }
  if (*(int *)(unaff_r8 + 4) != 0) {
    FUN_0c79bcb8();
  }
  FUN_0c688864();
  FUN_0c688864();
  piVar3 = *(int **)(unaff_r5 + 0x20);
  *(undefined4 *)(unaff_r5 + 0x3c) = 0;
  *(undefined4 *)(unaff_r5 + 0x40) = 0;
  *(undefined4 *)(unaff_r5 + 0x38) = unaff_r6;
  if (piVar3 == (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
LAB_0c79bffa:
    puVar4 = *(undefined4 **)(unaff_r7 + 8);
    *(undefined4 **)(unaff_r7 + 4) = (undefined4 *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r5 + 0x38) = unaff_r6;
    if (puVar4 == (undefined4 *)0x0) goto LAB_0c79bf7e;
  }
  else {
    if (*(code **)(*piVar3 + 4) == (code *)&UNK_0c8539a1) {
      iVar1 = piVar3[10];
      *piVar3 = 0x2cda1ae4;
      if (iVar1 != 0) {
        piVar3[0xb] = iVar1;
        FUN_0c688864(iVar1,piVar3[0xc] - iVar1);
      }
      FUN_0c688864(piVar3,0x38);
      uVar2 = *(undefined4 *)(unaff_r5 + 0x38);
      iVar1 = *(int *)(unaff_r5 + 0x40);
    }
    else {
      (**(code **)(*piVar3 + 4))(piVar3);
      uVar2 = *(undefined4 *)(unaff_r5 + 0x38);
      iVar1 = *(int *)(unaff_r5 + 0x40);
    }
    puVar4 = *(undefined4 **)(unaff_r5 + 0x3c);
    *(undefined4 **)(unaff_r7 + 8) = puVar4;
    *(int *)(unaff_r7 + 0xc) = iVar1;
    *(undefined4 *)(unaff_r5 + 0x3c) = 0;
    *(undefined4 *)(unaff_r5 + 0x40) = 0;
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    *(int *)(unaff_r5 + 0x38) = unaff_r7 + 8;
    if (iVar1 == 0) goto LAB_0c79bffa;
    puVar4[2] = unaff_r7 + 8;
    if (*(int *)(unaff_r5 + 0x40) == 0) {
      *(undefined4 *)(unaff_r5 + 0x38) = unaff_r6;
    }
    else {
      *(undefined4 *)(*(int *)(unaff_r5 + 0x3c) + 8) = unaff_r6;
    }
  }
  piVar3 = (int *)*puVar4;
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != 0) {
      FUN_0c79bcb8();
    }
    if (piVar3[1] != 0) {
      FUN_0c79bcb8();
    }
    FUN_0c688864(piVar3,0x18);
  }
  piVar3 = (int *)puVar4[1];
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != 0) {
      FUN_0c79bcb8();
    }
    if (piVar3[1] != 0) {
      FUN_0c79bcb8();
    }
    FUN_0c688864(piVar3,0x18);
  }
  FUN_0c688864(puVar4,0x18);
LAB_0c79bf7e:
  puVar4 = *(undefined4 **)(unaff_r5 + 0x3c);
  if (puVar4 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar4;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c79bcb8();
      }
      if (piVar3[1] != 0) {
        FUN_0c79bcb8();
      }
      FUN_0c688864(piVar3,0x18);
    }
    piVar3 = (int *)puVar4[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c79bcb8();
      }
      if (piVar3[1] != 0) {
        FUN_0c79bcb8();
      }
      FUN_0c688864(piVar3,0x18);
    }
    FUN_0c688864(puVar4,0x18);
  }
  iVar1 = *(int *)(unaff_r5 + 0x2c);
  if (iVar1 != 0) {
    *(int *)(unaff_r5 + 0x30) = iVar1;
    FUN_0c688864(iVar1,*(int *)(unaff_r5 + 0x34) - iVar1);
  }
  return;
}


