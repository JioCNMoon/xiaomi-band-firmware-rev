// FUN_0c0a4de8 @ 0xc0a4de8  (thumb)

uint FUN_0c0a4de8(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r10;
  undefined8 uVar4;
  
  piVar2 = *(int **)(param_1 + 0x18);
  if (*piVar2 == 0x5f5f4654) {
    return (uint)(piVar2[10] << 6) / *(uint *)(piVar2[0xd] + 8);
  }
  iVar3 = 0x2cce51e0;
  FUN_0c0a9fa0(3,0x2cb38774,0x60,0x2cce51e0,0x2cb34b24,0x2cb38608,0x2cb385f0);
  uVar4 = FUN_0c0a8480();
  sVar1 = *(short *)(iVar3 + 0x2cb38608);
  *(short *)(unaff_r6 + 0x2e) = (short)uVar4;
  *(short *)((int)((ulonglong)uVar4 >> 0x20) + 0x30) = (short)uVar4;
  *(int *)(unaff_r10 + sVar1) = (int)uVar4;
  *(short *)(unaff_r6 + 0x3a) = (short)unaff_r10;
  piVar2 = *(int **)((int)uVar4 + 0x18);
  if (*piVar2 == 0x5f5f4654) {
    return (uint)(*(short *)((int)piVar2 + 0x2e) == 1);
  }
  return 0;
}


