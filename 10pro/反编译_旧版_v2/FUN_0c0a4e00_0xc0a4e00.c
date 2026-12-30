// FUN_0c0a4e00 @ 0xc0a4e00  (FUN_0c3a2658)

bool FUN_0c0a4e00(void)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int unaff_r6;
  int unaff_r10;
  undefined8 uVar4;
  
  iVar2 = 0x2cce51e0;
  func_0x0c0a9fa0(3,0x2cb38774,0x60,0x2cce51e0,0x2cb34b24,0x2cb38608,0x2cb385f0);
  uVar4 = func_0x0c0a8480();
  sVar1 = *(short *)(iVar2 + 0x2cb38608);
  *(short *)(unaff_r6 + 0x2e) = (short)uVar4;
  *(short *)((int)((ulonglong)uVar4 >> 0x20) + 0x30) = (short)uVar4;
  *(int *)(unaff_r10 + sVar1) = (int)uVar4;
  *(short *)(unaff_r6 + 0x3a) = (short)unaff_r10;
  piVar3 = *(int **)((int)uVar4 + 0x18);
  if (*piVar3 == 0x5f5f4654) {
    return *(short *)((int)piVar3 + 0x2e) == 1;
  }
  return false;
}


