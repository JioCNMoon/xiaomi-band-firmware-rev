// FUN_0cbb586c @ 0xcbb586c  (thumb)

void FUN_0cbb586c(int param_1,byte param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar4 = FUN_0cb5ffa4(6,0xc);
  uVar5 = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  bVar1 = *(byte *)((*(byte *)((uVar5 ^ 0xff) + 0x2ce9dabc) ^ 0xef) + 0x2ce9dabc);
  uVar2 = *(ushort *)(iVar4 + 2);
  *(char *)(iVar4 + 4 + (uint)uVar2) = (char)uVar5;
  iVar6 = iVar4 + 4 + (uint)uVar2;
  *(undefined1 *)(iVar6 + 1) = 0xef;
  *(undefined1 *)(iVar6 + 2) = 5;
  *(byte *)(iVar6 + 3) = param_2 | 1;
  *(undefined1 *)(iVar6 + 4) = 1;
  *(byte *)(iVar6 + 5) = ~bVar1;
  uVar3 = uRam2014f524;
  *(uint *)(iVar4 + 4) = (uint)*(ushort *)(param_1 + 0x10);
  FUN_0cb609a0(uVar3,&UNK_0cb75e01,&UNK_0cb60d7d,iVar4,1);
  return;
}


