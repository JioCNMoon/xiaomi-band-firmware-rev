// FUN_0c2f068c @ 0xc2f068c  (thumb)

void FUN_0c2f068c(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int *in_r3;
  int unaff_r4;
  int unaff_r5;
  bool bVar4;
  
  while (*in_r3 == 0) {
    FUN_0c064b8a(0x2c6eddc3,0x6d);
    in_r3 = (int *)0x2c6eff6c;
  }
  *(int **)(unaff_r4 + 8) = in_r3;
  iVar1 = (*(code *)*in_r3)();
  if (-1 < iVar1) {
    iVar1 = *(int *)(unaff_r4 + 4);
    uVar3 = unaff_r5 << 0x14;
    bVar4 = (int)uVar3 < 0;
    if (bVar4) {
      uVar3 = (uint)*(byte *)(iVar1 + 0x1d);
    }
    bVar2 = (byte)uVar3;
    if (bVar4) {
      bVar2 = bVar2 | 8;
    }
    if (bVar4) {
      *(byte *)(iVar1 + 0x1d) = bVar2;
    }
    *(byte *)(iVar1 + 0x1d) = *(byte *)(iVar1 + 0x1d) | 1;
  }
  return;
}


