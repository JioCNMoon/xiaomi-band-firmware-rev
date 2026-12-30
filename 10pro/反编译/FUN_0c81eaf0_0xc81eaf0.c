// FUN_0c81eaf0 @ 0xc81eaf0  (thumb)

void FUN_0c81eaf0(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar2;
  int unaff_r6;
  int *piVar3;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  
  if ((int)((uint)*(byte *)(unaff_r6 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r10 + 8),*(uint *)(unaff_r6 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  piVar3 = *(int **)(unaff_r5 + 4);
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != 0) {
      FUN_0c81e5f8();
    }
    if (piVar3[1] != 0) {
      FUN_0c81e5f8();
    }
    iVar1 = piVar3[7];
    if (iVar1 != 0) {
      piVar3[8] = iVar1;
      FUN_0c688864(iVar1,piVar3[9] - iVar1);
    }
    if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
      FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
    }
    FUN_0c688864(piVar3,0x28);
  }
  iVar1 = *(int *)(unaff_r5 + 0x1c);
  if (iVar1 != 0) {
    *(int *)(unaff_r5 + 0x20) = iVar1;
    FUN_0c688864(iVar1,*(int *)(unaff_r5 + 0x24) - iVar1);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x18),*(uint *)(unaff_r5 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  puVar2 = *(undefined4 **)(unaff_r4 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar2;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c81e5f8();
      }
      if (piVar3[1] != 0) {
        FUN_0c81e5f8();
      }
      iVar1 = piVar3[7];
      if (iVar1 != 0) {
        piVar3[8] = iVar1;
        FUN_0c688864(iVar1,piVar3[9] - iVar1);
      }
      if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar3,0x28);
    }
    piVar3 = (int *)puVar2[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c81e5f8();
      }
      if (piVar3[1] != 0) {
        FUN_0c81e5f8();
      }
      iVar1 = piVar3[7];
      if (iVar1 != 0) {
        piVar3[8] = iVar1;
        FUN_0c688864(iVar1,piVar3[9] - iVar1);
      }
      if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar3,0x28);
    }
    iVar1 = puVar2[7];
    if (iVar1 != 0) {
      puVar2[8] = iVar1;
      FUN_0c688864(iVar1,puVar2[9] - iVar1);
    }
    if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar2,0x28);
  }
  iVar1 = *(int *)(unaff_r4 + 0x1c);
  if (iVar1 != 0) {
    *(int *)(unaff_r4 + 0x20) = iVar1;
    FUN_0c688864(iVar1,*(int *)(unaff_r4 + 0x24) - iVar1);
  }
  if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x18),*(uint *)(unaff_r4 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  piVar3 = *(int **)(unaff_r8 + 0x20);
  *(undefined4 *)(unaff_r8 + 0x28) = 0;
  *(undefined4 *)(unaff_r8 + 0x2c) = 0;
  *(undefined4 *)(unaff_r8 + 0x24) = unaff_r9;
  *(undefined4 *)(unaff_r8 + 0x20) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  return;
}


