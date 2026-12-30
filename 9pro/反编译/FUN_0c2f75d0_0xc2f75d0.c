// FUN_0c2f75d0 @ 0xc2f75d0  (thumb)

void FUN_0c2f75d0(int param_1,int param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 uVar13;
  
  iVar8 = *(int *)(param_1 + 0x30);
  if (iVar8 != 0) {
    sRam200d28b8 = sRam200d28b8 + 1;
    iVar10 = *(byte *)(iVar8 + 5) + 0xc;
    iVar12 = iVar8 + iVar10;
    bVar2 = *(byte *)(iVar12 + 2);
    bVar3 = *(byte *)(iVar12 + 3);
    uVar11 = *(byte *)(iVar12 + 0x21) & 3;
    if ((*(byte *)(iVar12 + 0x21) & 3) != 0) {
      uVar11 = 1;
    }
    bVar4 = *(byte *)(iVar8 + iVar10);
    *(undefined2 *)(param_1 + 0x3c) = 0x28;
    bVar6 = *(byte *)(iVar12 + 0x20);
    *(undefined2 *)(iVar12 + 0x20) = 0x1450;
    uVar13 = *(undefined1 *)(iVar12 + 0x1b);
    *(undefined1 *)(iVar12 + 0x1b) = *(undefined1 *)(iVar12 + 0x1f);
    *(undefined1 *)(iVar12 + 0x1f) = uVar13;
    uVar13 = *(undefined1 *)(iVar12 + 0x1a);
    *(undefined1 *)(iVar12 + 0x1a) = *(undefined1 *)(iVar12 + 0x1e);
    *(undefined1 *)(iVar12 + 0x1e) = uVar13;
    uVar13 = *(undefined1 *)(iVar12 + 0x19);
    *(undefined1 *)(iVar12 + 0x19) = *(undefined1 *)(iVar12 + 0x1d);
    *(undefined1 *)(iVar12 + 0x1d) = uVar13;
    uVar13 = *(undefined1 *)(iVar12 + 0x18);
    *(undefined1 *)(iVar12 + 0x18) = *(undefined1 *)(iVar12 + 0x1c);
    puVar1 = (undefined1 *)(iVar12 + 0x1c);
    *puVar1 = uVar13;
    iVar8 = FUN_0c1e828c(puVar1);
    _timeoutHandlers(puVar1,((uVar11 + (uint)bVar3 + (uint)bVar2 * 0x100 + (bVar4 & 0xf) * -4 &
                             0xffff) + (uint)(bVar6 >> 4) * -4 & 0xffff) + iVar8);
    uVar5 = *(undefined2 *)(iVar12 + 0x16);
    *(undefined2 *)(iVar12 + 0x16) = *(undefined2 *)(iVar12 + 0x14);
    *(undefined2 *)(iVar12 + 0x14) = uVar5;
    *(undefined2 *)(iVar12 + 0x22) = 0;
    *(undefined1 *)(iVar12 + 0x26) = 0;
    compareExchange(*(undefined4 *)(param_1 + 0x30),*(undefined2 *)(param_1 + 0x3c));
    iVar8 = *(int *)(param_1 + 0x30) + *(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc;
    if (param_2 == 0) {
      uVar13 = 0x40;
      uVar9 = 0;
    }
    else {
      uVar13 = *(undefined1 *)(param_2 + 0x1f);
      uVar9 = *(undefined1 *)(param_2 + 0x1e);
    }
    FUN_0c45bd30(iVar8,*(undefined2 *)(param_1 + 0x3c),6,param_1 + 0x24,iVar8 + 0xc,uVar13,uVar9);
    *(undefined2 *)(iVar12 + 0x24) = 0;
    uVar7 = FUN_0c2f742e(param_1);
    *(ushort *)(iVar12 + 0x24) = ~uVar7;
  }
  return;
}


