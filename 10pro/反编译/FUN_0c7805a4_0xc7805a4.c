// FUN_0c7805a4 @ 0xc7805a4  (thumb)

void FUN_0c7805a4(int param_1,byte param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = FUN_0c72afbc(6,0xc);
  uVar4 = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  bVar1 = *(byte *)((*(byte *)((uVar4 ^ 0xff) + 0x2cda0830) ^ 0xef) + 0x2cda0830);
  uVar2 = *(ushort *)(iVar3 + 2);
  *(char *)(iVar3 + 4 + (uint)uVar2) = (char)uVar4;
  iVar5 = iVar3 + 4 + (uint)uVar2;
  *(undefined1 *)(iVar5 + 1) = 0xef;
  *(undefined1 *)(iVar5 + 2) = 5;
  *(byte *)(iVar5 + 3) = param_2 | 1;
  *(undefined1 *)(iVar5 + 4) = 1;
  *(byte *)(iVar5 + 5) = ~bVar1;
  CHARSET_REGISTRY(iVar3,*(undefined2 *)(param_1 + 0x10));
  return;
}


