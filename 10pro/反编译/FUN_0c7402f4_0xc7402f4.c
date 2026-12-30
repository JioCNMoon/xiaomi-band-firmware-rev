// FUN_0c7402f4 @ 0xc7402f4  (thumb)

void FUN_0c7402f4(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  byte bVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  uint uVar14;
  
  bVar2 = *(byte *)(param_1 + 0x2b);
  bVar11 = bVar2 & 2;
  if ((bVar2 & 2) == 0) {
    if ((bVar2 & 1) == 0) {
      uVar12 = 1;
    }
    else {
      uVar12 = 5;
    }
    uVar1 = *(undefined1 *)(param_2 + 1);
    iVar6 = FUN_0c72afbc(10,8);
    uVar7 = *(ushort *)(iVar6 + 2);
    *(undefined2 *)(iVar6 + 4 + (uint)uVar7) = 6;
    iVar8 = iVar6 + 4 + (uint)uVar7;
    *(undefined1 *)(iVar8 + 2) = uVar12;
    *(undefined1 *)(iVar8 + 4) = 1;
    *(undefined1 *)(iVar8 + 5) = uVar1;
    *(byte *)(iVar8 + 3) = bVar11;
    *(byte *)(iVar8 + 7) = bVar11;
    *(undefined1 *)(iVar8 + 6) = 2;
    *(byte *)(iVar8 + 9) = bVar11;
    *(byte *)(iVar8 + 8) = bVar11;
    FUN_0c73e4d0(iVar6,*(ushort *)(param_1 + 0x26) | 0x10000,bVar11);
    return;
  }
  puVar5 = (undefined4 *)ctrl_data_init(0xe);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *(undefined2 *)(puVar5 + 3) = 0;
  *(undefined2 *)puVar5 = *(undefined2 *)(param_1 + 0x26);
  uVar7 = *(ushort *)(param_2 + 4);
  *(ushort *)((int)puVar5 + 2) = uVar7;
  uVar9 = *(ushort *)(param_2 + 6);
  *(ushort *)(puVar5 + 1) = uVar9;
  uVar4 = *(ushort *)(param_2 + 8);
  uVar14 = (uint)(ushort)((uVar4 + 1) * uVar9);
  *(ushort *)((int)puVar5 + 6) = uVar4;
  uVar3 = *(ushort *)(param_2 + 10);
  uVar14 = (uVar14 & 0x7fff) * 2 + (uVar14 + 1 >> 1) & 0xffff;
  *(ushort *)(puVar5 + 2) = uVar3;
  if (uVar14 < 0x5b) {
    uVar14 = 10;
    uVar10 = 10;
    if (5 < uVar7) goto LAB_0c74036a;
LAB_0c740478:
    uVar7 = 6;
    *(undefined2 *)((int)puVar5 + 2) = 6;
    uVar14 = uVar10;
    if (0xc80 < uVar9) {
      uVar7 = 6;
      uVar12 = 1;
      *(undefined2 *)(puVar5 + 1) = 0xc80;
      goto LAB_0c740386;
    }
LAB_0c740376:
    uVar12 = 1;
  }
  else {
    uVar10 = (uVar14 + 9) / 10;
    uVar14 = uVar10;
    if (uVar7 < 6) goto LAB_0c740478;
LAB_0c74036a:
    if (0xc80 < uVar9) {
      uVar9 = 0xc80;
      goto LAB_0c740376;
    }
    uVar12 = 0;
  }
  *(ushort *)(puVar5 + 1) = uVar9;
  if (uVar9 < uVar7) {
    uVar12 = 1;
    uVar7 = uVar9;
  }
LAB_0c740386:
  if (500 < uVar4) {
    uVar12 = 1;
    uVar4 = 500;
  }
  uVar10 = (uint)uVar3;
  if (uVar3 < uVar14) {
    uVar12 = 1;
    uVar10 = uVar14;
  }
  uVar13 = (undefined2)uVar10;
  if (0xc80 < uVar10) {
    uVar13 = 0xc80;
  }
  *(ushort *)((int)puVar5 + 2) = uVar7;
  *(ushort *)((int)puVar5 + 6) = uVar4;
  *(undefined2 *)(puVar5 + 2) = uVar13;
  if (0xc80 < uVar10) {
    uVar12 = 1;
  }
  uVar1 = *(undefined1 *)(param_2 + 1);
  iVar6 = FUN_0c72afbc(10,8);
  uVar7 = *(ushort *)(iVar6 + 2);
  *(undefined4 *)(iVar6 + 4 + (uint)uVar7) = 0x50006;
  iVar8 = iVar6 + 4 + (uint)uVar7;
  *(undefined1 *)(iVar8 + 4) = 0x13;
  *(undefined1 *)(iVar8 + 5) = uVar1;
  *(undefined1 *)(iVar8 + 6) = 2;
  *(undefined1 *)(iVar8 + 8) = uVar12;
  *(undefined1 *)(iVar8 + 7) = 0;
  *(undefined1 *)(iVar8 + 9) = 0;
  FUN_0c73e4d0(iVar6,*(ushort *)(param_1 + 0x26) | 0x50000,0);
  FUN_0c73e50c(0,puVar5,0xa20be013,0);
  return;
}


