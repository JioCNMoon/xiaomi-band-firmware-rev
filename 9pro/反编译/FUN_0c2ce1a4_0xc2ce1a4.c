// FUN_0c2ce1a4 @ 0xc2ce1a4  (thumb)

uint FUN_0c2ce1a4(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  uVar6 = (uint)*(byte *)(param_1 + param_3 + 1);
  if ((param_4 == 3) &&
     ((iVar7 = uVar6 + (uint)*(byte *)(param_1 + param_3) * 0x100, iVar7 == 0x9f02 ||
      (iVar7 == 0x9f79)))) {
    uVar6 = 0;
    uVar8 = (uint)*(byte *)(param_1 + param_3 + 2);
    uVar4 = uVar8 << 3;
    pbVar3 = (byte *)(param_3 + 3 + param_1);
    for (uVar1 = 1; uVar4 = uVar4 - 8, uVar1 <= uVar8; uVar1 = uVar1 + 1) {
      uVar6 = uVar6 + ((uint)*pbVar3 << (uVar4 & 0xff));
      pbVar3 = pbVar3 + 1;
    }
    uVar2 = 0x2c6dda81;
  }
  else {
    bVar9 = -1 < (int)(uVar6 << 0x18);
    if (bVar9) {
      uVar6 = 0;
    }
    if (!bVar9) {
      uVar6 = uVar6 & 0x7f;
    }
    iVar5 = param_4 + param_2 + param_3 + uVar6;
    iVar7 = param_1 + iVar5;
    uVar6 = (uint)*(byte *)(iVar7 + 3) | (uint)*(byte *)(param_1 + iVar5) << 0x18 |
            (uint)*(byte *)(iVar7 + 1) << 0x10 | (uint)*(byte *)(iVar7 + 2) << 8;
    uVar2 = 0x2c6ddaa3;
  }
  FUN_0c06b0e8(6,uVar2,0x2c6526b4,0x2c6e12a3,uVar6);
  return uVar6;
}


