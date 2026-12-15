// FUN_0c714b50 @ 0xc714b50  (thumb)

void FUN_0c714b50(undefined2 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint in_r12;
  
  param_2[4] = param_3;
  *(undefined2 *)((int)param_2 + 0x16) = param_1;
  param_2[0x1c] = 0xc7147a1;
  param_2[0x1d] = 0xc714249;
  param_2[0x15] = 0xc714929;
  param_2[0x17] = 0xc714851;
  param_2[0x1a] = &UNK_0c714fd9;
  param_2[0x1e] = 0xc714261;
  *(undefined2 *)((int)param_2 + 0x2e) = 0x305;
  *(undefined2 *)(param_2 + 5) = 0;
  *param_2 = 0x200eaec8;
  param_2[0x19] = 0;
  param_2[0x1b] = 0;
  param_2[0x18] = 0;
  *(ushort *)(param_2 + 6) = *(ushort *)(param_2 + 6) & 0xfe7f | (ushort)((in_r12 & 3) << 7);
  param_2[0xf] = &UNK_0c714ef1;
  return;
}


