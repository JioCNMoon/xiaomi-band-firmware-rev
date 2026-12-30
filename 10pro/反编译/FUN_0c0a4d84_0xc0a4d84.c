// FUN_0c0a4d84 @ 0xc0a4d84  (thumb)

void FUN_0c0a4d84(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r10;
  undefined8 uVar4;
  
  if (*param_1 == 0x5f5f4654) {
    param_1[2] = 0x1c0572a5;
    param_1[3] = 0x1c057289;
    return;
  }
  iVar3 = 0x2cce523c;
  FUN_0c0a9fa0(3,0x2cb38774,0x4e,0x2cce523c,0x2cb34b24,0x2cb38608,0x2cb385f0);
  uVar4 = FUN_0c0a8480();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  sVar1 = *(short *)(iVar3 + 0x2cb38608);
  *(undefined1 *)(unaff_r10 + 10) = 8;
  *(char *)(iVar2 + 10) = (char)((ulonglong)uVar4 >> 0x20);
  *(short *)(unaff_r6 + 0x2e) = (short)uVar4;
  *(short *)(iVar2 + 0x30) = (short)uVar4;
  *(short *)((int)sVar1 + (int)uVar4) = (short)unaff_r10;
  *(short *)(unaff_r6 + 0x3a) = (short)unaff_r10;
  iVar2 = FUN_0c0a4118();
  *(int *)(iVar2 + 0x10) = (int)uVar4;
  return;
}


