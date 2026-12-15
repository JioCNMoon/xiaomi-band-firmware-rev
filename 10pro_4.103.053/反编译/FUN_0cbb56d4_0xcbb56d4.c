// FUN_0cbb56d4 @ 0xcbb56d4  (thumb)

void FUN_0cbb56d4(int param_1,int param_2,byte param_3,uint param_4)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  
  iVar4 = FUN_0cb5ffa4(0xe,0xc);
  uVar8 = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  bVar2 = *(byte *)((*(byte *)((uVar8 ^ 0xff) + 0x2ce9dabc) ^ 0xef) + 0x2ce9dabc);
  uVar7 = *(ushort *)(iVar4 + 2);
  iVar5 = iVar4 + 4;
  *(char *)(iVar5 + (uint)uVar7) = (char)uVar8;
  iVar9 = (uint)uVar7 + iVar5;
  *(undefined1 *)(iVar9 + 1) = 0xef;
  *(undefined1 *)(iVar9 + 2) = 0x15;
  *(byte *)(iVar9 + 3) = param_3 | 1;
  *(undefined1 *)(iVar9 + 4) = 0x11;
  *(byte *)(iVar9 + 0xd) = ~bVar2;
  iVar5 = iVar5 + (uint)*(ushort *)(iVar4 + 2);
  uVar6 = (undefined1)param_4;
  uVar8 = *(ushort *)(param_1 + 0x12) - 6;
  if (uVar8 < *(ushort *)(param_2 + 0xc)) {
    *(short *)(param_2 + 0xc) = (short)uVar8;
  }
  *(undefined1 *)(iVar5 + 5) = *(undefined1 *)(param_2 + 0x14);
  *(char *)(iVar5 + 7) = (char)(param_4 >> 8);
  *(char *)(iVar5 + 6) = (char)((param_4 & 0xff) << 4);
  *(undefined1 *)(iVar5 + 8) = 0;
  *(char *)(iVar5 + 9) = (char)*(undefined2 *)(param_2 + 0xc);
  uVar1 = *(undefined2 *)(param_2 + 0xc);
  *(undefined1 *)(iVar5 + 0xb) = 0;
  *(char *)(iVar5 + 10) = (char)((ushort)uVar1 >> 8);
  if ((param_4 & 0xff) != 0) {
    uVar7 = *(ushort *)(param_2 + 4);
    if (6 < uVar7) {
      uVar7 = 7;
    }
    uVar6 = (undefined1)uVar7;
  }
  *(undefined1 *)(iVar5 + 0xc) = uVar6;
  uVar3 = uRam2014f524;
  *(uint *)(iVar4 + 4) = (uint)*(ushort *)(param_1 + 0x10);
  FUN_0cb609a0(uVar3,&UNK_0cb75e01,&UNK_0cb60d7d,iVar4,1);
  return;
}


