// FUN_0cbb5a6c @ 0xcbb5a6c  (thumb)

void FUN_0cbb5a6c(int param_1,byte param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = FUN_0cb5ffa4(8,0xc,param_3,param_4,param_4);
  uVar5 = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  bVar1 = *(byte *)((*(byte *)((uVar5 ^ 0xff) + 0x2ce9dabc) ^ 0xef) + 0x2ce9dabc);
  uVar2 = *(ushort *)(iVar4 + 2);
  iVar7 = iVar4 + 4;
  *(char *)(iVar7 + (uint)uVar2) = (char)uVar5;
  iVar6 = (uint)uVar2 + iVar7;
  *(undefined1 *)(iVar6 + 1) = 0xef;
  *(undefined1 *)(iVar6 + 2) = 9;
  *(byte *)(iVar6 + 3) = param_2 | 1;
  *(undefined1 *)(iVar6 + 4) = 5;
  *(byte *)(iVar6 + 7) = ~bVar1;
  iVar7 = iVar7 + (uint)*(ushort *)(iVar4 + 2);
  *(byte *)(iVar7 + 5) = (byte)(param_3 << 2) | 3;
  *(char *)(iVar7 + 6) = (char)param_4;
  uVar3 = uRam2014f524;
  *(uint *)(iVar4 + 4) = (uint)*(ushort *)(param_1 + 0x10);
  FUN_0cb609a0(uVar3,&UNK_0cb75e01,&UNK_0cb60d7d,iVar4,1);
  return;
}


