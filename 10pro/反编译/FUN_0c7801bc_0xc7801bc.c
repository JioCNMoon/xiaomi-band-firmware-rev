// FUN_0c7801bc @ 0xc7801bc  (thumb)

void FUN_0c7801bc(int param_1,byte param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = FUN_0c72afbc(param_3 + 6,0xc);
  uVar4 = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  bVar2 = *(byte *)((*(byte *)((uVar4 ^ 0xff) + 0x2cda0830) ^ 0xef) + 0x2cda0830);
  uVar1 = *(ushort *)(iVar3 + 2);
  *(char *)(iVar3 + 4 + (uint)uVar1) = (char)uVar4;
  iVar3 = iVar3 + 4 + (uint)uVar1;
  *(undefined1 *)(iVar3 + 1) = 0xef;
  *(byte *)(iVar3 + 2) = ((char)param_3 + '\x02') * '\x02' | 1;
  *(byte *)(iVar3 + 3) = param_2 | 1;
  *(byte *)(iVar3 + 4) = (byte)(param_3 << 1) | 1;
  *(byte *)(param_3 + iVar3 + 5) = ~bVar2;
  return;
}


