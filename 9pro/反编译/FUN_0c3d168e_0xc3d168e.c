// FUN_0c3d168e @ 0xc3d168e  (thumb)

void FUN_0c3d168e(uint *param_1,int param_2)

{
  uint uVar1;
  
  *(byte *)param_1 = (byte)*param_1 & 0x1f;
  uVar1 = *param_1 & 0xffe003ff | (*(ushort *)(param_2 + 0xc) & 0x7ff) << 10;
  *param_1 = uVar1;
  *(ushort *)((int)param_1 + 2) =
       (ushort)(uVar1 >> 0x10) & 0x1f | (ushort)((*(ushort *)(param_2 + 0xe) & 0x7ff) << 5);
  *(byte *)param_1 = (byte)*param_1 & 0xe0 | *(byte *)(param_2 + 8) & 0x1f;
  param_1[1] = *(uint *)(param_2 + 0x10);
  param_1[2] = *(uint *)(param_2 + 0x14);
  return;
}


