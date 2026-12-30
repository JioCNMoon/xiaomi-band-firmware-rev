// FUN_0ca4d090 @ 0xca4d090  (thumb)

void FUN_0ca4d090(undefined4 param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int unaff_r5;
  uint uVar4;
  int unaff_r7;
  uint uVar5;
  int iVar6;
  
  *(ushort *)(param_3 + -0xab) = (ushort)*(byte *)(unaff_r7 + 0x1e);
  *(short *)(param_3 + -0xab) = (short)(unaff_r5 << 10);
  *(undefined2 *)(param_3 + -0xab) = 0;
  bVar1 = *(byte *)(unaff_r5 * 0x4000000 + 0x1e);
  *(ushort *)(param_3 + -0xab) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  uVar4 = unaff_r5 * 0x4000000;
  *(ushort *)(param_3 + -0xab) = (ushort)bVar1;
  *(ushort *)(param_3 + -0xab) = (ushort)*(byte *)(bVar1 + 0x1e);
  uVar5 = (uint)bRam000000ae;
  *(ushort *)(param_3 + -0xab) = (ushort)bRam000000ae;
  bVar1 = *(byte *)(uVar5 + 0x1e);
  uVar3 = (ushort)((uint)param_2 >> 0x10);
  param_2[0x10] = uVar3 >> 6;
  *(ushort *)(param_3 + -0xab) = (ushort)bVar1;
  *(undefined2 *)(param_3 + -0xab) = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)((uVar4 >> 10) + 0x1e) + 0x1e) + 0x1e);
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
  iVar6 = uVar4 + param_3 + -0xaf;
  *(short *)(param_3 + -0xab) = (short)iVar6;
  bVar1 = *(byte *)(iVar6 + 0x1e);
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
  uVar2 = ((uVar3 >> 6 | (short)param_3 - 0x133U | 0xaf) - 0xab) + (short)(code *)(uVar4 + 0x154);
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e) + 0x1e);
  *(ushort *)(param_3 + -0x12f) = bVar1 + 0xac;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0xca) + 0x1e) + 0x1e);
  *param_2 = uVar2;
  *(ushort *)(param_3 + -0x12f) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = uVar2;
  *(ushort *)(param_3 + -0x12f) = (ushort)bVar1;
                    /* WARNING: Could not recover jumptable at 0x0ca4d1b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(uVar4 + 0x154))();
  return;
}


