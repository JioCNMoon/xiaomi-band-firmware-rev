// FUN_0c440e4c @ 0xc440e4c  (thumb)

void FUN_0c440e4c(int *param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = *param_1;
  fVar3 = *(float *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x550);
  if (-1 < (int)((uint)(fVar3 < 65535.0) << 0x1f)) {
    fVar3 = 0.0;
  }
  param_1[1] = (int)fVar3;
  param_1[3] = *(int *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x554);
  bVar1 = (byte)((*(byte *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x559) & 1) << 7);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0x7f | bVar1;
  *(byte *)(param_1 + 4) = bVar1 | *(byte *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x55a) & 0x7f;
  *(uint *)((int)param_1 + 0x11) = (uint)param_1[0x4d] / 10;
  return;
}


