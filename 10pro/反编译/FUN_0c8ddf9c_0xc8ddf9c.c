// FUN_0c8ddf9c @ 0xc8ddf9c  (thumb)

undefined4 FUN_0c8ddf9c(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_6c;
  code *pcStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  uint uStack_50;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  pcVar5 = *(code **)(param_1 + 8);
  if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
    uVar10 = *(uint *)(param_1 + 0x24);
    uVar4 = *(undefined4 *)(param_1 + 0x28);
    if (uVar10 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar10 << 1));
      iVar3 = (int)&uStack_40 + 1;
    }
    else {
      if (0xffffffef < uVar10) goto LAB_0c8de0c6;
      uStack_44 = uVar10 + 0x10 & 0xfffffff0;
      uStack_48 = uVar4;
      iVar3 = FUN_0c689664(uStack_44);
      uStack_40 = uStack_44 | 1;
      uVar4 = uStack_48;
      uStack_3c = uVar10;
      iStack_38 = iVar3;
    }
    func_0x0ca00680(iVar3,uVar4,uVar10 + 1);
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  else {
    uStack_40 = *(uint *)(param_1 + 0x20);
    uStack_3c = *(uint *)(param_1 + 0x24);
    iStack_38 = *(int *)(param_1 + 0x28);
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar10 = *(uint *)(param_1 + 0x30);
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    if (uVar10 < 0xb) {
      uVar2 = uStack_34 >> 8;
      uStack_34 = CONCAT31((int3)uVar2,(char)(uVar10 << 1));
      iVar3 = (int)&uStack_34 + 1;
    }
    else {
      uStack_48 = uVar4;
      if (0xffffffef < uVar10) {
LAB_0c8de0c6:
        uVar7 = 0xc8de0cb;
        uVar11 = heapcheck();
        iVar3 = (int)uVar11;
        iStack_6c = param_1;
        pcStack_68 = pcVar5;
        uStack_64 = uVar6;
        puStack_60 = &uStack_48;
        uStack_5c = uVar7;
        FUN_0c971584(&uStack_7c,*(undefined4 *)(iVar3 + 0x28c));
        if ((int)((uint)*(byte *)(iVar3 + 0xd0) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(iVar3 + 0xd8),*(uint *)(iVar3 + 0xd0) & 0xfffffffe);
        }
        *(undefined4 *)(iVar3 + 0xd0) = uStack_7c;
        *(undefined4 *)(iVar3 + 0xd4) = uStack_78;
        *(undefined4 *)(iVar3 + 0xd8) = uStack_74;
        if ((int)((uint)*(byte *)(iVar3 + 0xd0) << 0x1f) < 0) {
          iVar3 = *(int *)(iVar3 + 0xd8);
        }
        else {
          iVar3 = iVar3 + 0xd1;
        }
        *(int *)((ulonglong)uVar11 >> 0x20) = iVar3;
        return uStack_7c;
      }
      uStack_44 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uStack_44);
      uStack_34 = uStack_44 | 1;
      uVar4 = uStack_48;
      uStack_30 = uVar10;
      iStack_2c = iVar3;
    }
    func_0x0ca00680(iVar3,uVar4,uVar10 + 1);
  }
  else {
    uStack_34 = *(uint *)(param_1 + 0x2c);
    uStack_30 = *(uint *)(param_1 + 0x30);
    iStack_2c = *(int *)(param_1 + 0x34);
  }
  puStack_54 = &uStack_34;
  uStack_50 = (uint)*(byte *)(param_1 + 0x38);
  puStack_58 = &uStack_40;
  uVar6 = (*pcVar5)(uVar6,uVar9,uVar7,uVar8);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_40 << 0x1f)) {
    return uVar6;
  }
  FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  return uVar6;
}


