// FUN_0c076714 @ 0xc076714  (thumb)

uint FUN_0c076714(undefined4 param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uStack_24;
  
  if (param_3 == 0) {
    uStack_24 = func_0x0c0c7bc8();
    uVar8 = uStack_24 >> 0x18;
  }
  else {
    uStack_24 = *(uint *)(param_3 + 0x5d);
    uVar8 = (uint)*(byte *)(param_3 + 0x60);
    if (param_2 != 0) {
      uStack_24 = func_0x0c0c7b98(param_1,param_2,uStack_24);
      uVar8 = uStack_24 >> 0x18;
    }
  }
  if (param_5 == '\0') {
    if (uVar8 != 0) {
      uStack_24 = CONCAT13((char)uVar8,(undefined3)uStack_24);
      return uStack_24;
    }
  }
  else if (uVar8 != 0) {
    uVar1 = FUN_0c0a9560(param_4,param_5);
    uVar9 = uStack_24 & 0xff;
    uVar3 = uStack_24 >> 8 & 0xff;
    uVar5 = uStack_24 >> 0x10 & 0xff;
    uVar4 = uVar3;
    uVar6 = uVar5;
    uVar7 = uVar8;
    uVar10 = uVar9;
    if ((uVar8 < 0xfd) && (uVar12 = uVar1 >> 0x18, 2 < uVar12)) {
      uVar11 = uVar1 & 0xff;
      uVar13 = uVar1 >> 8 & 0xff;
      uVar1 = uVar1 >> 0x10 & 0xff;
      uVar4 = uVar13;
      uVar6 = uVar1;
      uVar7 = uVar12;
      uVar10 = uVar11;
      if (2 < uVar8) {
        iVar2 = 0xff - uVar8;
        if (uVar12 == 0xff) {
          uVar4 = (uVar8 * uVar3 + iVar2 * uVar13) * 0x10000 >> 0x18;
          uVar6 = (uVar8 * uVar5 + iVar2 * uVar1) * 0x10000 >> 0x18;
          uVar10 = (uVar8 * uVar9 + uVar11 * iVar2) * 0x10000 >> 0x18;
        }
        else {
          uVar7 = ~((int)(iVar2 * (0xff - uVar12)) >> 8) & 0xff;
          uVar8 = (uVar8 * 0xff) / uVar7;
          uVar12 = uVar8 & 0xff;
          uVar4 = uVar3;
          uVar6 = uVar5;
          uVar10 = uVar9;
          if ((uVar12 < 0xfd) && (uVar4 = uVar13, uVar6 = uVar1, uVar10 = uVar11, 2 < uVar12)) {
            uVar8 = ~uVar8 & 0xff;
            uVar6 = (uVar12 * uVar5 + uVar8 * uVar1) * 0x10000 >> 0x18;
            uVar4 = (uVar12 * uVar3 + uVar8 * uVar13) * 0x10000 >> 0x18;
            uVar10 = (uVar12 * uVar9 + uVar11 * uVar8) * 0x10000 >> 0x18;
          }
        }
      }
    }
    return uVar10 | uVar4 << 8 | uVar6 << 0x10 | uVar7 << 0x18;
  }
  uVar8 = FUN_0c0a9560(param_4,param_5);
  return uVar8;
}


