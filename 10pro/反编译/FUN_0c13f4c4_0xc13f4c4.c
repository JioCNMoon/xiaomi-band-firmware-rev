// FUN_0c13f4c4 @ 0xc13f4c4  (thumb)

void FUN_0c13f4c4(int param_1,int param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined2 uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  
  iVar8 = *(int *)(param_1 + 0x2c);
  if (iVar8 != 0) {
    iVar6 = *(byte *)(iVar8 + 5) + 0xc;
    iVar10 = iVar8 + iVar6;
    bVar2 = *(byte *)(iVar8 + iVar6);
    uVar5 = *(ushort *)(iVar10 + 2);
    uVar9 = *(byte *)(iVar10 + 0x21) & 3;
    if ((*(byte *)(iVar10 + 0x21) & 3) != 0) {
      uVar9 = 1;
    }
    *(undefined2 *)(param_1 + 0x38) = 0x28;
    bVar4 = *(byte *)(iVar10 + 0x20);
    uVar7 = *(undefined4 *)(iVar10 + 0x18);
    *(undefined2 *)(iVar10 + 0x20) = 0x1450;
    *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar10 + 0x1c);
    puVar1 = (undefined4 *)(iVar10 + 0x1c);
    *puVar1 = uVar7;
    uVar7 = FUN_0c13edb4(puVar1,(uVar9 + ((uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8)) +
                                 (bVar2 & 0xf) * -4 & 0xffff) + (uint)(bVar4 >> 4) * -4 & 0xffff);
    FUN_0c13ed94(puVar1,uVar7);
    uVar3 = *(undefined2 *)(iVar10 + 0x16);
    *(undefined2 *)(iVar10 + 0x22) = 0;
    *(undefined2 *)(iVar10 + 0x16) = *(undefined2 *)(iVar10 + 0x14);
    *(undefined1 *)(iVar10 + 0x26) = 0;
    *(undefined2 *)(iVar10 + 0x14) = uVar3;
    FUN_0c136590(*(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x38));
    iVar8 = *(int *)(param_1 + 0x2c) + *(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc;
    if (param_2 == 0) {
      uVar12 = 0x40;
      uVar11 = 0;
    }
    else {
      uVar12 = *(undefined1 *)(param_2 + 0x26);
      uVar11 = *(undefined1 *)(param_2 + 0x25);
    }
    FUN_0c13a15c(iVar8,*(undefined2 *)(param_1 + 0x38),6,param_1 + 0x20,iVar8 + 0xc,uVar12,uVar11,0)
    ;
    *(undefined2 *)(iVar10 + 0x24) = 0;
    uVar5 = FUN_0c141cb0(param_1);
    *(ushort *)(iVar10 + 0x24) = ~uVar5;
    return;
  }
  return;
}


