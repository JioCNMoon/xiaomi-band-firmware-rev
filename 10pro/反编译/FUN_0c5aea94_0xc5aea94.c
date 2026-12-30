// FUN_0c5aea94 @ 0xc5aea94  (thumb)

void FUN_0c5aea94(char *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  
  iVar2 = iRam2011ff18;
  if ((iRam2011ff18 != 0) && (*(char *)(iRam2011ff18 + 0x18) == '\x02')) {
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 4));
    FUN_0c130d20(6,0x2cbe8930,0x2cbe6f9c,0x2cd3e9a4,*param_1);
    if (*param_1 == *(char *)(iVar2 + 0x19)) {
      uVar10 = *(undefined4 *)(param_1 + 4);
      func_0x0c4c7ba8(*(undefined4 *)(iVar2 + 0x7c));
      bVar1 = *(byte *)(iVar2 + 0x19);
      uVar4 = (uint)bVar1;
      uVar3 = *(undefined4 *)(uVar4 * 0xc + 0x2cd3ea30);
      iVar9 = iVar2 + uVar4 * 0x10;
      iVar6 = iVar2 + (uVar4 - 1) * 0x10;
      *(undefined4 *)(iVar6 + 0x2c) = uVar10;
      *(byte *)(iVar6 + 0x28) = bVar1;
      *(undefined1 *)(iVar9 + 0x24) = 1;
      *(undefined4 *)(iVar9 + 0x20) = uVar3;
      puVar8 = (undefined4 *)(*(int *)(iVar2 + 0x24) + (uint)*(ushort *)(iVar2 + 0x22) * 0x10);
      *(ushort *)(iVar2 + 0x22) = *(ushort *)(iVar2 + 0x22) + 1;
      uVar3 = *(undefined4 *)(iVar6 + 0x2c);
      uVar5 = *(undefined4 *)(iVar6 + 0x30);
      uVar7 = *(undefined4 *)(iVar6 + 0x34);
      *puVar8 = *(undefined4 *)(iVar6 + 0x28);
      puVar8[1] = uVar3;
      puVar8[2] = uVar5;
      puVar8[3] = uVar7;
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0x20));
      FUN_0c67ddfc(uVar10);
      FUN_0c130d20(6,0x2cbe8964,0x2cbe6f9c,0x2cd3e990,*(undefined1 *)(iVar2 + 0x19));
      initStates(iVar2);
    }
  }
  return;
}


