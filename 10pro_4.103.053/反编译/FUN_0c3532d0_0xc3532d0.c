// FUN_0c3532d0 @ 0xc3532d0  (thumb)

int FUN_0c3532d0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined8 uVar4;
  
  piVar1 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  piVar1[2] = param_1;
  FUN_0c2799f4(iVar3 + 0x8c);
  iVar2 = *(int *)(iVar3 + 0xd8);
  *piVar1 = iVar3 + 0xd4;
  piVar1[1] = iVar2;
  **(int **)(iVar3 + 0xd8) = (int)piVar1;
  *(int **)(iVar3 + 0xd8) = piVar1;
  iVar2 = FUN_0ca458a8(iVar3 + 0x8c);
  if (iVar2 == 0) {
    return 0;
  }
  uVar4 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar4 >> 0x20) * 2) = unaff_r4;
  iVar2 = FUN_0ca45934((int)uVar4,0);
  return -iVar2;
}


