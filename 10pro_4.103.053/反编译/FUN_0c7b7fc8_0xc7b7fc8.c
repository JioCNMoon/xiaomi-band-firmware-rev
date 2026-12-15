// FUN_0c7b7fc8 @ 0xc7b7fc8  (thumb)

void FUN_0c7b7fc8(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == (uint *)0x0) {
    return;
  }
  lVar8 = FUN_0c76ba24(0xd);
  if (lVar8 != 0) {
    return;
  }
  lVar8 = FUN_0c76ba24(1);
  if (lVar8 == 2) {
    FUN_0c76ba24(8);
    iVar1 = FUN_0c778604();
    if (iVar1 != 0) {
      return;
    }
    iVar1 = FUN_0c7719a8();
    if (iVar1 == 0) {
      return;
    }
    pbVar5 = (byte *)FUN_0c771994();
    uVar6 = *pbVar5 - 1 & 0xff;
    if (2 < uVar6) {
      return;
    }
    uVar6 = (uint)*(ushort *)(uVar6 * 2 + 0x2cde5068);
  }
  else {
    puVar3 = (uint *)FUN_0c7b7d90();
    if (puVar3 == (uint *)0x0) {
      return;
    }
    if (0x36 < (*puVar3 & 0xff)) {
      return;
    }
    uVar6 = (uint)*(byte *)((*puVar3 & 0xff) + 0x2cde5070);
  }
  if (uVar6 == 1) {
    return;
  }
  uVar7 = *param_2 & 0xffff;
  if (uVar7 != uVar6) {
    if (uVar7 == 4) {
      return;
    }
    if (uVar7 == 0x16) {
      if (uVar6 != 4) {
        return;
      }
    }
    else {
      if (uVar7 != 0x23) {
        return;
      }
      if (uVar6 != 0x4d) {
        return;
      }
    }
  }
  uVar4 = FUN_0c7b7e4c();
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c596168(param_1,0x2cde4708);
  if (((iVar1 != 0) && (iVar1 = func_0x0c596168(param_1,0x2cde4708), iVar1 != 0)) &&
     (iVar1 = func_0x0c596478(param_1), iVar1 != 0)) {
    iVar1 = func_0x0c597210(param_1,iVar1 + -1);
    iVar2 = func_0x0c596168(iVar1,0x2cd86ef0);
    if ((iVar2 != 0) && (iVar1 != 0)) {
      (*(code *)0x1c06c549)(iVar1,uVar4,0);
      return;
    }
  }
  return;
}


