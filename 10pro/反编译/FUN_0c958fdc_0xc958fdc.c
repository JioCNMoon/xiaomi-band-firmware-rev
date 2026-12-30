// FUN_0c958fdc @ 0xc958fdc  (thumb)

void FUN_0c958fdc(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r11;
  
  FUN_0c14e068();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar2 = unaff_r5[1];
  uVar3 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar2;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar3;
  bVar1 = *(byte *)(unaff_r4 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x28);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar4 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x20);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout();
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK();
  **(int **)(unaff_r7 + 0x2c) = iVar4;
  return;
}


