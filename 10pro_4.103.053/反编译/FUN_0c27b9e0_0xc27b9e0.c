// FUN_0c27b9e0 @ 0xc27b9e0  (thumb)

int FUN_0c27b9e0(int param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  int *piVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (*piVar2 << 0x1f < 0) {
    if (piVar2[0x16] != 0 || piVar2[0x17] != 0) {
      lVar4 = FUN_0c2784f8();
      FUN_0c2799f4(piVar2 + 0x1a);
      *(longlong *)(piVar2 + 0x18) =
           lVar4 + CONCAT44((piVar2[0x19] - piVar2[0x17]) -
                            (uint)((uint)piVar2[0x18] < (uint)piVar2[0x16]),
                            piVar2[0x18] - piVar2[0x16]);
      piVar2[0x16] = 0;
      piVar2[0x17] = 0;
      iVar1 = FUN_0ca458a8(piVar2 + 0x1a);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
      *(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) * 2) = unaff_r4;
      iVar1 = FUN_0ca45934((int)uVar3,0);
      return -iVar1;
    }
  }
  return param_1;
}


