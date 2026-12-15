// FUN_0c5abd34 @ 0xc5abd34  (thumb)

void FUN_0c5abd34(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  float fVar6;
  
  iVar2 = *(int *)(param_1 + 0xc);
  *(ushort *)(iVar2 + 0x38) =
       (ushort)(0.0 < *(float *)(param_2 + 0xc)) * (short)(int)*(float *)(param_2 + 0xc);
  fVar6 = *(float *)(param_2 + 0xc);
  sVar1 = *(short *)(iVar2 + 8);
  *(float *)(*(int *)(param_1 + 0x10) + 0x1c) = fVar6;
  if ((ushort)(sVar1 - 9U) < 2) {
    *(ushort *)(*(int *)(param_1 + 8) + 0x34) = (ushort)(0.0 < fVar6) * (short)(int)fVar6;
    if (-1 < *(int *)(param_1 + 0x1c) << 0x1f) {
      return;
    }
    *(ushort *)(*(int *)(param_1 + 0xc) + 0x36) =
         (ushort)(0.0 < *(float *)(param_2 + 8)) * (short)(int)*(float *)(param_2 + 8);
    fVar6 = *(float *)(param_2 + 8);
    *(float *)(*(int *)(param_1 + 0x10) + 0x20) = fVar6;
    *(ushort *)(*(int *)(param_1 + 8) + 0x36) = (ushort)(0.0 < fVar6) * (short)(int)fVar6;
  }
  else {
    if (-1 < *(int *)(param_1 + 0x1c) << 0x1f) {
      return;
    }
    *(ushort *)(*(int *)(param_1 + 0xc) + 0x36) =
         (ushort)(0.0 < *(float *)(param_2 + 8)) * (short)(int)*(float *)(param_2 + 8);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20) = *(undefined4 *)(param_2 + 8);
  }
  fVar6 = *(float *)(param_2 + 8);
  uVar5 = (uint)(0.0 < fVar6) * (int)fVar6;
  uVar3 = *(uint *)(param_1 + 0x28);
  *(float *)(param_1 + 0x24) = fVar6;
  if (uVar5 < uVar3 || uVar5 - uVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar5 = uVar5 - uVar3;
    if (0xfe < uVar5) {
      uVar5 = 0xff;
    }
    uVar3 = uVar3 + uVar5;
    uVar4 = (undefined2)uVar5;
  }
  *(uint *)(param_1 + 0x28) = uVar3;
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x14) = uVar4;
  return;
}


