// FUN_0c27ba38 @ 0xc27ba38  (thumb)

int FUN_0c27ba38(int param_1)

{
  undefined4 unaff_r4;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (-1 < **(int **)(param_1 + 0x14) << 0x1f) {
    return param_1;
  }
  uVar3 = FUN_0c2784f8();
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = iVar1 + 0x68;
  FUN_0c2799f4(iVar2);
  *(undefined8 *)(iVar1 + 0x58) = uVar3;
  iVar1 = FUN_0ca458a8(iVar2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) * 2) = unaff_r4;
  iVar1 = FUN_0ca45934((int)uVar3,0);
  return -iVar1;
}


