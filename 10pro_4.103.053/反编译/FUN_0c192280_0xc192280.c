// FUN_0c192280 @ 0xc192280  (thumb)

void FUN_0c192280(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  uint auStack_140 [4];
  undefined4 uStack_130;
  undefined1 *puStack_124;
  ushort uStack_108;
  byte bStack_106;
  byte bStack_e4;
  undefined1 auStack_dc [16];
  undefined4 uStack_cc;
  byte bStack_bc;
  
  iVar1 = func_0x0c19615c();
  uVar2 = func_0x0c195c44(param_1);
  iVar3 = FUN_0c188b00(*(undefined4 *)(iVar1 + 0x34));
  if ((int)((uint)*(byte *)(iVar1 + 0x74) << 0x1f) < 0) {
    FUN_0c14909c(auStack_dc);
    uStack_cc = uVar2;
    FUN_0c13dd94(iVar1,0x60000,auStack_dc);
    iStack_150 = *(int *)(*(int *)(iVar1 + 0x34) + 0x1c);
    iStack_144 = *(int *)(*(int *)(iVar1 + 0x34) + 0x20);
    iStack_148 = *(int *)(iVar1 + 0x68) + iStack_150;
    iStack_14c = *(int *)(iVar1 + 100) + iStack_144;
    iStack_144 = iStack_144 + *(int *)(iVar1 + 0x6c);
    iStack_150 = iStack_150 + *(int *)(iVar1 + 0x60);
    FUN_0c1491ac(uVar2,auStack_dc,&iStack_150);
    uVar4 = func_0x0c195d2c(iVar1,0x60000,0x30);
    auStack_140[0] = uVar4;
    auStack_140[0] = func_0x0c195d2c(iVar1,0x60000,0x12);
    iVar6 = auStack_140[0] + uVar4;
    auStack_140[0] = func_0x0c195d2c(iVar1,0x60000,0x10);
    iVar3 = iVar3 + *(int *)(iVar1 + 0x70);
    iVar7 = uVar4 + auStack_140[0];
    uStack_158 = 0;
    uStack_154 = 0;
    uVar5 = (*pcRam2cd86af8)(iVar3);
    FUN_0c17a1e8(&uStack_158,iVar3,uVar5);
    iStack_150 = iStack_150 + iVar6;
    iStack_14c = iStack_14c + iVar7;
    uVar4 = func_0x0c195d2c(*(undefined4 *)(iVar1 + 0x34),0,0x58);
    auStack_140[0] = uVar4;
    FUN_0c147a78(auStack_140);
    uStack_130 = uVar2;
    FUN_0c13e294(iVar1,0x60000,auStack_140);
    if ((2 < bStack_bc) ||
       ((uint)uStack_108 + (uint)bStack_106 * 0x10000 !=
        (uVar4 & 0xffff) + ((uVar4 << 8) >> 0x18) * 0x10000)) {
      bStack_e4 = bStack_e4 | 0x40;
      puStack_124 = (undefined1 *)&uStack_158;
      FUN_0c147af8(uVar2,auStack_140,&iStack_150);
      return;
    }
  }
  return;
}


