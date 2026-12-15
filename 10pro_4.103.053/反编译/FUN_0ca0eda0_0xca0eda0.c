// FUN_0ca0eda0 @ 0xca0eda0  (thumb)

undefined4 FUN_0ca0eda0(byte *param_1,uint param_2)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte bVar8;
  uint uVar10;
  byte *pbStack_30;
  uint uStack_2c;
  undefined4 uVar9;
  
  uStack_2c = (uint)*param_1;
  if (param_2 <= uStack_2c) {
    return 0;
  }
  if (0x20 < uStack_2c + 1) {
    return 0xffffffe8;
  }
  pbVar2 = (byte *)FUN_0ca57fd4(param_2 << 2);
  if (pbVar2 == (byte *)0x0) {
    FUN_0ca3dfe4(0x2ccf86c4,0x80,0);
    return 0xffffffe8;
  }
  pbStack_30 = pbVar2 + uStack_2c * 4;
  uVar4 = uStack_2c;
  pbVar7 = pbStack_30;
  do {
    uVar6 = uVar4;
    iVar3 = FUN_0ca58054(0x40);
    *(int *)pbVar7 = iVar3;
    if (iVar3 == 0) {
      if ((int)uStack_2c < (int)uVar6) {
        pbVar7 = pbVar2 + uVar6 * 4;
        do {
          pbVar7 = pbVar7 + -4;
          FUN_0ca57f88(*(undefined4 *)pbVar7);
        } while (pbStack_30 != pbVar7);
      }
      FUN_0ca57f88(pbVar2);
      return 0xffffffe9;
    }
    uVar4 = uVar6 + 1;
    pbVar7 = pbVar7 + 4;
  } while (uVar4 < param_2);
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar5 = (uint)*param_1;
  uVar10 = (uint)bVar8;
  if ((uVar5 == uStack_2c) || (uVar5 < param_2)) {
    if (*(int *)(param_1 + 4) == 0) {
      *(byte **)(param_1 + 4) = pbVar2;
      *param_1 = (byte)param_2;
      bVar1 = (bool)isCurrentModePrivileged();
      if (!bVar1) {
        return 0;
      }
      setBasePriority(uVar10);
      return 0;
    }
    func_0x0cbbb388(pbVar2,*(int *)(param_1 + 4),uVar5 << 2,0x80);
    pbVar7 = *(byte **)(param_1 + 4);
    *param_1 = (byte)param_2;
    *(byte **)(param_1 + 4) = pbVar2;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar10);
    }
    if (pbVar7 == (byte *)0x0) {
      return 0;
    }
    pbVar2 = pbVar7;
    if (pbVar7 == param_1 + 8) {
      return 0;
    }
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar10);
    }
    if ((int)uStack_2c < (int)uVar4) {
      do {
        FUN_0ca57f88(*(undefined4 *)pbStack_30);
        bVar1 = (int)uStack_2c < (int)uVar6;
        pbStack_30 = pbStack_30 + 4;
        uStack_2c = uStack_2c + 1;
      } while (bVar1);
    }
  }
  FUN_0ca57f88(pbVar2);
  return 0;
}


