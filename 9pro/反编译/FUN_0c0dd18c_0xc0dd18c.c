// FUN_0c0dd18c @ 0xc0dd18c  (thumb)

int FUN_0c0dd18c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *in_r3;
  int *piVar4;
  uint unaff_r4;
  uint unaff_r6;
  int unaff_r8;
  uint uVar5;
  int unaff_r9;
  
  (*in_r3)();
  if ((int)unaff_r6 <= (int)unaff_r4) {
    unaff_r4 = unaff_r6;
  }
  *(uint *)(unaff_r8 + 0x50) = unaff_r4;
  iVar2 = FUN_0c0dcea4();
  uVar5 = 0;
  while (uVar5 < unaff_r6) {
    if (unaff_r6 - uVar5 <= unaff_r4) {
      unaff_r4 = unaff_r6 - uVar5;
    }
    iVar3 = FUN_0c0dd03c();
    iVar1 = uVar5 * 4;
    uVar5 = uVar5 + unaff_r4;
    for (piVar4 = (int *)(iVar2 + iVar1); piVar4 != (int *)(iVar2 + uVar5 * 4); piVar4 = piVar4 + 1)
    {
      *piVar4 = iVar3;
      iVar3 = iVar3 + unaff_r9;
    }
  }
  return iVar2;
}


