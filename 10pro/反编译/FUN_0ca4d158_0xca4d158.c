// FUN_0ca4d158 @ 0xca4d158  (thumb)

void FUN_0ca4d158(ushort param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r7;
  
  bVar1 = *(byte *)(unaff_r7 + 0x1e);
  param_2[0x10] = param_1;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *param_2 = param_1;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  uVar2 = ((param_1 | (ushort)param_3 | 0xaf) - 0xab) + (short)UNRECOVERED_JUMPTABLE;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e) + 0x1e);
  *(ushort *)(param_3 + 4) = bVar1 + 0xac;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0xca) + 0x1e) + 0x1e);
  *param_2 = uVar2;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = uVar2;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
                    /* WARNING: Could not recover jumptable at 0x0ca4d1b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


