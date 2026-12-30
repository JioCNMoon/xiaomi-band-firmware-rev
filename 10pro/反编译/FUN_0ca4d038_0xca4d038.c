// FUN_0ca4d038 @ 0xca4d038  (thumb)

void FUN_0ca4d038(undefined4 param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int unaff_r5;
  int unaff_r7;
  uint uVar4;
  
  bVar1 = *(byte *)(unaff_r7 + 0x1e);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = 0;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(unaff_r5 * 0x100000 + 0x1e) + 0x1e);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e) + 0x1e);
  *param_2 = 0;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(ushort *)(param_3 + -0xab) = (ushort)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  *(undefined2 *)(param_3 + -0xab) = 0;
  *(undefined2 *)(param_3 + -0xab) = 0;
  uVar4 = (uint)bRam0000001e;
  *(ushort *)(param_3 + -0xab) = (ushort)bRam0000001e;
  bVar1 = *(byte *)(uVar4 + 0x1e);
  *(ushort *)(param_3 + -0xab) = (ushort)bVar1;
  *(ushort *)(param_3 + -0xab) = (ushort)*(byte *)(bVar1 + 0x1e);
  uVar4 = (uint)bRam000000ae;
  *(ushort *)(param_3 + -0xab) = (ushort)bRam000000ae;
  bVar1 = *(byte *)(uVar4 + 0x1e);
  uVar3 = (ushort)((uint)param_2 >> 0x10);
  param_2[0x10] = uVar3 >> 6;
  *(ushort *)(param_3 + -0xab) = (ushort)bVar1;
  *(undefined2 *)(param_3 + -0xab) = 0;
  bVar1 = *(byte *)(*(byte *)(bRam0000001e + 0x1e) + 0x1e);
  param_2[0x10] = uVar3 >> 6;
  *(ushort *)(param_3 + -0xab) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(ushort *)(param_3 + -0xab) = (ushort)bVar1;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  param_2[0x10] = 0;
  *(ushort *)(param_3 + -0xab) = (ushort)bVar1;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  param_2[0x10] = 0;
  *(ushort *)(param_3 + -0xab) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  uVar2 = uVar3 >> 6;
  *param_2 = uVar2;
  *(ushort *)(param_3 + -0xab) = (ushort)bVar1;
  *(short *)(param_3 + -0xab) = (short)param_3 + -0xaf;
  bVar1 = *(byte *)(param_3 + -0x91);
  param_2[0x10] = uVar2;
  *(ushort *)(param_3 + -0xab) = (ushort)bVar1;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  param_2[0x10] = 0;
  *(ushort *)(param_3 + -0xc3) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = uVar2;
  *(ushort *)(param_3 + -0xeb) = (ushort)bVar1;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  param_2[0x10] = uVar2;
  *(ushort *)(param_3 + -0x12f) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(ushort *)(param_3 + -0x12f) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *param_2 = uVar3 >> 6;
  *(ushort *)(param_3 + -0x12f) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(ushort *)(param_3 + -0x12f) = (ushort)bVar1;
  uVar2 = (uVar3 >> 6 | (short)param_3 - 0x133U | 0xaf) + 0xa9;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e) + 0x1e);
  *(ushort *)(param_3 + -0x12f) = bVar1 + 0xac;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0xca) + 0x1e) + 0x1e);
  *param_2 = uVar2;
  *(ushort *)(param_3 + -0x12f) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = uVar2;
  *(ushort *)(param_3 + -0x12f) = (ushort)bVar1;
  (*(code *)0x154)();
  return;
}


