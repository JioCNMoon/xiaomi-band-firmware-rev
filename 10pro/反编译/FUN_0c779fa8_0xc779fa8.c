// FUN_0c779fa8 @ 0xc779fa8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c779fa8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x17)) {
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x100;
    FUN_0c77c2d8(4,param_1,*(undefined4 *)(param_1 + 8),1);
  }
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0x7f;
  *(undefined2 *)(param_1 + 0xe) = 5;
  FUN_0c77c2d8(2,param_1,*(undefined4 *)(param_1 + 8),0);
  puVar1 = puRam2013c488;
  uVar4 = (uint)*(ushort *)(param_1 + 0xc);
  if ((int)(uVar4 << 0x13) < 0) {
    uVar5 = *(undefined4 *)(param_1 + 8);
    puVar2 = (undefined4 *)FUN_0c72add4(0x10);
    *(undefined1 *)(puVar2 + 3) = 7;
    *puVar2 = uVar5;
    puVar2[1] = &UNK_0c83a225;
    iVar3 = FUN_0c72afbc(1,0xc);
    puVar2[2] = iVar3;
    *(undefined1 *)(iVar3 + 8) = 1;
    uVar5 = _FUN_0c77a07c;
    *(undefined1 *)(puVar2[2] + (uint)*(ushort *)(puVar2[2] + 2) + 4) = 0x70;
    FUN_0c72b988(puVar1,uVar5,uVar5,puVar2,0xc);
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
  }
  if (-1 < (int)(uVar4 << 0x1f)) {
    return;
  }
  FUN_0c77c3d0(*(undefined4 *)*puRam2013c488,*(undefined4 *)(param_1 + 8),0);
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfffc;
  return;
}


