// FUN_0ca5f6fc @ 0xca5f6fc  (thumb)

void FUN_0ca5f6fc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined1 uVar11;
  
  iVar6 = *(byte *)(param_4 + 5) + 0x10;
  iVar8 = param_4 + iVar6;
  bVar4 = *(byte *)(param_4 + iVar6);
  bVar2 = *(byte *)(iVar8 + 0x21);
  uVar5 = *(ushort *)(iVar8 + 2);
  *(undefined2 *)(param_1 + 0x50) = 0x28;
  uVar7 = *(undefined4 *)(iVar8 + 0x1c);
  *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar8 + 0x18);
  bVar3 = *(byte *)(iVar8 + 0x20);
  *(undefined4 *)(iVar8 + 0x18) = uVar7;
  *(undefined1 *)(iVar8 + 0x20) = 0x50;
  if ((*(byte *)(iVar8 + 0x21) & 0x10) == 0) {
    *(undefined1 *)(iVar8 + 0x21) = 0x14;
    FUN_0ca5eed4(iVar8 + 0x18);
    uVar10 = bVar2 & 3;
    if ((bVar2 & 3) != 0) {
      uVar10 = 1;
    }
    uVar7 = FUN_0ca5eef4(iVar8 + 0x1c,
                         (uVar10 + ((uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8)) + (bVar4 & 0xf) * -4 &
                         0xffff) + (uint)(bVar3 >> 4) * -4 & 0xffff);
    FUN_0ca5eed4(iVar8 + 0x1c,uVar7);
  }
  else {
    *(undefined1 *)(iVar8 + 0x21) = 4;
    FUN_0ca5eed4(iVar8 + 0x1c,0);
  }
  uVar1 = *(undefined2 *)(iVar8 + 0x14);
  *(undefined2 *)(iVar8 + 0x22) = 0;
  *(undefined2 *)(iVar8 + 0x14) = *(undefined2 *)(iVar8 + 0x16);
  *(undefined1 *)(iVar8 + 0x26) = 0;
  *(undefined2 *)(iVar8 + 0x16) = uVar1;
  FUN_0ca54c30(*(undefined4 *)(param_1 + 0x44),*(undefined2 *)(param_1 + 0x50));
  iVar6 = *(int *)(param_1 + 0x44) + *(byte *)(*(int *)(param_1 + 0x44) + 5) + 0x10;
  if (param_2 == 0) {
    uVar11 = 0x40;
    uVar9 = 0;
  }
  else {
    uVar11 = *(undefined1 *)(param_2 + 0x32);
    uVar9 = *(undefined1 *)(param_2 + 0x31);
  }
  FUN_0ca58f2c(iVar6,*(undefined2 *)(param_1 + 0x50),6,param_1 + 0x34,iVar6 + 0xc,uVar11,uVar9,0);
  *(undefined2 *)(iVar8 + 0x24) = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1e) < 0) {
    return;
  }
  uVar5 = FUN_0ca61508(param_1);
  *(ushort *)(iVar8 + 0x24) = ~uVar5;
  return;
}


