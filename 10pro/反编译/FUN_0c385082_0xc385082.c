// FUN_0c385082 @ 0xc385082  (thumb)

void FUN_0c385082(void)

{
  byte bVar1;
  byte *pbVar2;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  int unaff_r9;
  
  *(short *)(unaff_r4 + 7) = (short)unaff_r5;
  bVar1 = (byte)unaff_r5;
  *(byte *)((int)unaff_r4 + 0x1e) = bVar1;
  func_0x0c4c8980((int)unaff_r4 + 0x1f);
  *(byte *)(unaff_r4 + 0x23) = bVar1;
  *(undefined1 *)(unaff_r4[0x6a] + 4) = 0x1a;
  *(undefined1 *)(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x118) + 6) = 1;
  *(undefined1 *)(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x118) + 7) = 1;
  *(byte *)(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x118) + 8) = bVar1;
  unaff_r4[2] = unaff_r8;
  unaff_r4[3] = unaff_r9;
  unaff_r4[4] = unaff_r5;
  *(undefined2 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x84) = 3;
  *(undefined2 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x96) = 7;
  pbVar2 = *(byte **)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xbc);
  *pbVar2 = *pbVar2 & 0xf0 | bVar1 & 0xf;
  pbVar2 = *(byte **)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xbc);
  *pbVar2 = *pbVar2 & 0xf | (byte)((unaff_r5 & 0xf) << 4);
  return;
}


