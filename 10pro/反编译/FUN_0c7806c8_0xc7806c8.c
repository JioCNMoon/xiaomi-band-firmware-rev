// FUN_0c7806c8 @ 0xc7806c8  (thumb)

void FUN_0c7806c8(int param_1,int param_2,byte param_3,int param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  
  if (param_2 == 0) {
    uVar3 = 7;
    uVar6 = 7;
    iVar7 = 6;
    uVar8 = 3;
  }
  else {
    iVar7 = 0xd;
    uVar8 = 0x11;
    uVar6 = 0x15;
    uVar3 = 0xe;
  }
  iVar4 = FUN_0c72afbc(uVar3,0xc);
  uVar9 = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  bVar2 = *(byte *)((*(byte *)((uVar9 ^ 0xff) + 0x2cda0830) ^ 0xef) + 0x2cda0830);
  uVar1 = *(ushort *)(iVar4 + 2);
  iVar10 = iVar4 + 4;
  *(char *)(iVar10 + (uint)uVar1) = (char)uVar9;
  iVar5 = (uint)uVar1 + iVar10;
  *(undefined1 *)(iVar5 + 1) = 0xef;
  *(undefined1 *)(iVar5 + 2) = uVar6;
  *(byte *)(iVar5 + 3) = param_3 | 1;
  *(undefined1 *)(iVar5 + 4) = uVar8;
  *(byte *)(iVar5 + iVar7) = ~bVar2;
  iVar10 = (uint)*(ushort *)(iVar4 + 2) + iVar10;
  *(byte *)(iVar10 + 5) = (byte)(param_4 << 2) | 3;
  if (param_2 != 0) {
    *(undefined1 *)(iVar10 + 6) = *(undefined1 *)(param_2 + 4);
    *(byte *)(iVar10 + 7) =
         *(char *)(param_2 + 7) << 3 | *(char *)(param_2 + 6) << 2 | *(byte *)(param_2 + 5) |
         *(char *)(param_2 + 8) << 4;
    *(byte *)(iVar10 + 8) = *(byte *)(param_2 + 9) & 0x3f;
    *(undefined1 *)(iVar10 + 9) = *(undefined1 *)(param_2 + 10);
    *(undefined1 *)(iVar10 + 10) = *(undefined1 *)(param_2 + 0xb);
    *(char *)(iVar10 + 0xb) = (char)*(undefined2 *)(param_2 + 0xc);
    *(char *)(iVar10 + 0xc) = (char)((ushort)*(undefined2 *)(param_2 + 0xc) >> 8);
  }
  CHARSET_REGISTRY(iVar4,*(undefined2 *)(param_1 + 0x10));
  return;
}


