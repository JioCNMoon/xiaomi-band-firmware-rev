// FUN_0cbb58dc @ 0xcbb58dc  (thumb)

void FUN_0cbb58dc(int param_1,byte param_2,int param_3,uint param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  
  if (param_4 >> 8 == 0) {
    uVar3 = 8;
    iVar6 = 7;
    uVar7 = 5;
    uVar8 = 9;
  }
  else {
    uVar3 = 9;
    iVar6 = 8;
    uVar7 = 7;
    uVar8 = 0xb;
  }
  iVar4 = FUN_0cb5ffa4(uVar3,0xc);
  uVar9 = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  bVar2 = *(byte *)((*(byte *)((uVar9 ^ 0xff) + 0x2ce9dabc) ^ 0xef) + 0x2ce9dabc);
  uVar1 = *(ushort *)(iVar4 + 2);
  iVar10 = iVar4 + 4;
  *(char *)(iVar10 + (uint)uVar1) = (char)uVar9;
  iVar5 = (uint)uVar1 + iVar10;
  *(undefined1 *)(iVar5 + 1) = 0xef;
  *(undefined1 *)(iVar5 + 2) = uVar8;
  *(byte *)(iVar5 + 3) = param_2 | 1;
  *(undefined1 *)(iVar5 + 4) = uVar7;
  *(byte *)(iVar5 + iVar6) = ~bVar2;
  iVar10 = iVar10 + (uint)*(ushort *)(iVar4 + 2);
  *(byte *)(iVar10 + 5) = (byte)(param_3 << 2) | 3;
  *(char *)(iVar10 + 6) = (char)param_4;
  if (param_4 >> 8 != 0) {
    *(char *)(iVar10 + 7) = (char)(param_4 >> 8);
  }
  uVar3 = uRam2014f524;
  *(uint *)(iVar4 + 4) = (uint)*(ushort *)(param_1 + 0x10);
  FUN_0cb609a0(uVar3,&UNK_0cb75e01,&UNK_0cb60d7d,iVar4,1);
  return;
}


