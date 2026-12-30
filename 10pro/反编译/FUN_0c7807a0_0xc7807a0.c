// FUN_0c7807a0 @ 0xc7807a0  (thumb)

void FUN_0c7807a0(int param_1,byte param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = FUN_0c72afbc(8,0xc,param_3,param_4,param_4);
  uVar4 = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  bVar1 = *(byte *)((*(byte *)((uVar4 ^ 0xff) + 0x2cda0830) ^ 0xef) + 0x2cda0830);
  uVar2 = *(ushort *)(iVar3 + 2);
  iVar6 = iVar3 + 4;
  *(char *)(iVar6 + (uint)uVar2) = (char)uVar4;
  iVar5 = (uint)uVar2 + iVar6;
  *(undefined1 *)(iVar5 + 1) = 0xef;
  *(undefined1 *)(iVar5 + 2) = 9;
  *(byte *)(iVar5 + 3) = param_2 | 1;
  *(undefined1 *)(iVar5 + 4) = 5;
  *(byte *)(iVar5 + 7) = ~bVar1;
  iVar6 = iVar6 + (uint)*(ushort *)(iVar3 + 2);
  *(byte *)(iVar6 + 5) = (byte)(param_3 << 2) | 3;
  *(char *)(iVar6 + 6) = (char)param_4;
  CHARSET_REGISTRY(iVar3,*(undefined2 *)(param_1 + 0x10));
  return;
}


