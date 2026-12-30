// FUN_0ca4d0c8 @ 0xca4d0c8  (thumb)

void FUN_0ca4d0c8(ushort param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  uint unaff_r5;
  uint uVar3;
  
  uVar3 = (uint)bRam000000ae;
  *(ushort *)(param_3 + 4) = (ushort)bRam000000ae;
  bVar1 = *(byte *)(uVar3 + 0x1e);
  param_2[0x10] = param_1;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(short *)(param_3 + 4) = (short)(unaff_r5 >> 10);
  bVar1 = *(byte *)(*(byte *)(*(byte *)((unaff_r5 >> 10) + 0x1e) + 0x1e) + 0x1e);
  param_2[0x10] = param_1;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  uVar2 = (ushort)((int)unaff_r5 >> 2);
  param_2[0x10] = uVar2;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  param_2[0x10] = uVar2;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *param_2 = param_1;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(short *)(param_3 + 4) = (short)(unaff_r5 + param_3);
  bVar1 = *(byte *)(unaff_r5 + param_3 + 0x1e);
  param_2[0x10] = param_1;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  param_2[0x10] = uVar2;
  *(ushort *)(param_3 + -0x14) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = param_1;
  *(ushort *)(param_3 + -0x3c) = (ushort)bVar1;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  param_2[0x10] = param_1;
  *(ushort *)(param_3 + -0x80) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(ushort *)(param_3 + -0x80) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *param_2 = param_1;
  *(ushort *)(param_3 + -0x80) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(ushort *)(param_3 + -0x80) = (ushort)bVar1;
  uVar2 = ((param_1 | (short)param_3 - 0x84U | 0xaf) - 0xab) + (short)(code *)(unaff_r5 + 0x154);
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e) + 0x1e);
  *(ushort *)(param_3 + -0x80) = bVar1 + 0xac;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0xca) + 0x1e) + 0x1e);
  *param_2 = uVar2;
  *(ushort *)(param_3 + -0x80) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = uVar2;
  *(ushort *)(param_3 + -0x80) = (ushort)bVar1;
                    /* WARNING: Could not recover jumptable at 0x0ca4d1b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(unaff_r5 + 0x154))();
  return;
}


