// FUN_0ca5f6f4 @ 0xca5f6f4  (thumb)

void FUN_0ca5f6f4(int param_1,int param_2)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined1 uVar12;
  
  iVar8 = *(int *)(param_1 + 0x44);
  if (iVar8 == 0) {
    return;
  }
  iVar6 = *(byte *)(iVar8 + 5) + 0x10;
  iVar9 = iVar8 + iVar6;
  bVar4 = *(byte *)(iVar8 + iVar6);
  bVar2 = *(byte *)(iVar9 + 0x21);
  uVar5 = *(ushort *)(iVar9 + 2);
  *(undefined2 *)(param_1 + 0x50) = 0x28;
  uVar7 = *(undefined4 *)(iVar9 + 0x1c);
  *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar9 + 0x18);
  bVar3 = *(byte *)(iVar9 + 0x20);
  *(undefined4 *)(iVar9 + 0x18) = uVar7;
  *(undefined1 *)(iVar9 + 0x20) = 0x50;
  if ((*(byte *)(iVar9 + 0x21) & 0x10) == 0) {
    *(undefined1 *)(iVar9 + 0x21) = 0x14;
    FUN_0ca5eed4(iVar9 + 0x18);
    uVar11 = bVar2 & 3;
    if ((bVar2 & 3) != 0) {
      uVar11 = 1;
    }
    uVar7 = FUN_0ca5eef4(iVar9 + 0x1c,
                         (uVar11 + ((uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8)) + (bVar4 & 0xf) * -4 &
                         0xffff) + (uint)(bVar3 >> 4) * -4 & 0xffff);
    FUN_0ca5eed4(iVar9 + 0x1c,uVar7);
  }
  else {
    *(undefined1 *)(iVar9 + 0x21) = 4;
    FUN_0ca5eed4(iVar9 + 0x1c,0);
  }
  uVar1 = *(undefined2 *)(iVar9 + 0x14);
  *(undefined2 *)(iVar9 + 0x22) = 0;
  *(undefined2 *)(iVar9 + 0x14) = *(undefined2 *)(iVar9 + 0x16);
  *(undefined1 *)(iVar9 + 0x26) = 0;
  *(undefined2 *)(iVar9 + 0x16) = uVar1;
  FUN_0ca54c30(*(undefined4 *)(param_1 + 0x44),*(undefined2 *)(param_1 + 0x50));
  iVar8 = *(int *)(param_1 + 0x44) + *(byte *)(*(int *)(param_1 + 0x44) + 5) + 0x10;
  if (param_2 == 0) {
    uVar12 = 0x40;
    uVar10 = 0;
  }
  else {
    uVar12 = *(undefined1 *)(param_2 + 0x32);
    uVar10 = *(undefined1 *)(param_2 + 0x31);
  }
  FUN_0ca58f2c(iVar8,*(undefined2 *)(param_1 + 0x50),6,param_1 + 0x34,iVar8 + 0xc,uVar12,uVar10,0);
  *(undefined2 *)(iVar9 + 0x24) = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1e) < 0) {
    return;
  }
  uVar5 = FUN_0ca61508(param_1);
  *(ushort *)(iVar9 + 0x24) = ~uVar5;
  return;
}


