// FUN_0c80bcd8 @ 0xc80bcd8  (thumb)

void FUN_0c80bcd8(void)

{
  byte bVar1;
  int unaff_r5;
  undefined4 *puVar2;
  int unaff_r6;
  int *unaff_r8;
  int *piVar3;
  
  if (unaff_r8 != (int *)0x0) {
    if (*unaff_r8 != 0) {
      FUN_0c80b788();
    }
    if (unaff_r8[1] != 0) {
      FUN_0c80b788();
    }
    if ((int)((uint)*(byte *)(unaff_r8 + 7) << 0x1f) < 0) {
      FUN_0c688864(unaff_r8[9],unaff_r8[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
      FUN_0c688864(unaff_r8[6],unaff_r8[4] & 0xfffffffe);
    }
    FUN_0c688864();
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x24),*(uint *)(unaff_r5 + 0x1c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x18),*(uint *)(unaff_r5 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  puVar2 = *(undefined4 **)(unaff_r6 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar2;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c80b788();
      }
      if (piVar3[1] != 0) {
        FUN_0c80b788();
      }
      if ((int)((uint)*(byte *)(piVar3 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar3[9],piVar3[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar3,0x28);
    }
    piVar3 = (int *)puVar2[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c80b788();
      }
      if (piVar3[1] != 0) {
        FUN_0c80b788();
      }
      if ((int)((uint)*(byte *)(piVar3 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar3[9],piVar3[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar3,0x28);
    }
    if ((int)((uint)*(byte *)(puVar2 + 7) << 0x1f) < 0) {
      FUN_0c688864(puVar2[9],puVar2[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar2,0x28);
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 0x24),*(uint *)(unaff_r6 + 0x1c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r6 + 0x10);
  }
  else {
    bVar1 = *(byte *)(unaff_r6 + 0x10);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 0x18),*(uint *)(unaff_r6 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  return;
}


