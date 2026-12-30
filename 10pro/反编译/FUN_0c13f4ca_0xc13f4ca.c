// FUN_0c13f4ca @ 0xc13f4ca  (thumb)

void FUN_0c13f4ca(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined2 uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  
  iVar6 = *(byte *)(param_4 + 5) + 0xc;
  iVar9 = param_4 + iVar6;
  bVar2 = *(byte *)(param_4 + iVar6);
  uVar5 = *(ushort *)(iVar9 + 2);
  uVar8 = *(byte *)(iVar9 + 0x21) & 3;
  if ((*(byte *)(iVar9 + 0x21) & 3) != 0) {
    uVar8 = 1;
  }
  *(undefined2 *)(param_1 + 0x38) = 0x28;
  bVar4 = *(byte *)(iVar9 + 0x20);
  uVar7 = *(undefined4 *)(iVar9 + 0x18);
  *(undefined2 *)(iVar9 + 0x20) = 0x1450;
  *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar9 + 0x1c);
  puVar1 = (undefined4 *)(iVar9 + 0x1c);
  *puVar1 = uVar7;
  uVar7 = FUN_0c13edb4(puVar1,(uVar8 + ((uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8)) +
                               (bVar2 & 0xf) * -4 & 0xffff) + (uint)(bVar4 >> 4) * -4 & 0xffff);
  FUN_0c13ed94(puVar1,uVar7);
  uVar3 = *(undefined2 *)(iVar9 + 0x16);
  *(undefined2 *)(iVar9 + 0x22) = 0;
  *(undefined2 *)(iVar9 + 0x16) = *(undefined2 *)(iVar9 + 0x14);
  *(undefined1 *)(iVar9 + 0x26) = 0;
  *(undefined2 *)(iVar9 + 0x14) = uVar3;
  FUN_0c136590(*(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x38));
  iVar6 = *(int *)(param_1 + 0x2c) + *(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc;
  if (param_2 == 0) {
    uVar11 = 0x40;
    uVar10 = 0;
  }
  else {
    uVar11 = *(undefined1 *)(param_2 + 0x26);
    uVar10 = *(undefined1 *)(param_2 + 0x25);
  }
  FUN_0c13a15c(iVar6,*(undefined2 *)(param_1 + 0x38),6,param_1 + 0x20,iVar6 + 0xc,uVar11,uVar10,0);
  *(undefined2 *)(iVar9 + 0x24) = 0;
  uVar5 = FUN_0c141cb0(param_1);
  *(ushort *)(iVar9 + 0x24) = ~uVar5;
  return;
}


