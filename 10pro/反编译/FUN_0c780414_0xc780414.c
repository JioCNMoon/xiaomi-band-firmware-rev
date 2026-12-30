// FUN_0c780414 @ 0xc780414  (thumb)

void FUN_0c780414(int param_1,int param_2,byte param_3,uint param_4)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  
  iVar3 = FUN_0c72afbc(0xe,0xc);
  uVar7 = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  bVar2 = *(byte *)((*(byte *)((uVar7 ^ 0xff) + 0x2cda0830) ^ 0xef) + 0x2cda0830);
  uVar6 = *(ushort *)(iVar3 + 2);
  iVar4 = iVar3 + 4;
  *(char *)(iVar4 + (uint)uVar6) = (char)uVar7;
  iVar8 = (uint)uVar6 + iVar4;
  *(undefined1 *)(iVar8 + 1) = 0xef;
  *(undefined1 *)(iVar8 + 2) = 0x15;
  *(byte *)(iVar8 + 3) = param_3 | 1;
  *(undefined1 *)(iVar8 + 4) = 0x11;
  *(byte *)(iVar8 + 0xd) = ~bVar2;
  iVar4 = iVar4 + (uint)*(ushort *)(iVar3 + 2);
  uVar5 = (undefined1)param_4;
  uVar7 = *(ushort *)(param_1 + 0x12) - 6;
  if (uVar7 < *(ushort *)(param_2 + 0xc)) {
    *(short *)(param_2 + 0xc) = (short)uVar7;
  }
  *(undefined1 *)(iVar4 + 5) = *(undefined1 *)(param_2 + 0xe);
  *(char *)(iVar4 + 7) = (char)(param_4 >> 8);
  *(char *)(iVar4 + 6) = (char)((param_4 & 0xff) << 4);
  *(undefined1 *)(iVar4 + 8) = 0;
  *(char *)(iVar4 + 9) = (char)*(undefined2 *)(param_2 + 0xc);
  uVar1 = *(undefined2 *)(param_2 + 0xc);
  *(undefined1 *)(iVar4 + 0xb) = 0;
  *(char *)(iVar4 + 10) = (char)((ushort)uVar1 >> 8);
  if ((param_4 & 0xff) != 0) {
    uVar6 = *(ushort *)(param_2 + 4);
    if (6 < uVar6) {
      uVar6 = 7;
    }
    uVar5 = (undefined1)uVar6;
  }
  *(undefined1 *)(iVar4 + 0xc) = uVar5;
  CHARSET_REGISTRY(iVar3,*(undefined2 *)(param_1 + 0x10));
  return;
}


