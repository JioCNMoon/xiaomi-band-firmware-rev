// FUN_0c1b91f4 @ 0xc1b91f4  (thumb)

undefined4 FUN_0c1b91f4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_20 [12];
  
  puVar5 = auStack_20;
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 == 8) {
    iVar1 = FUN_0c19df98(param_1,1);
    uVar2 = FUN_0c1a59f0(iVar1);
    iVar3 = FUN_0c1a59e0(iVar1);
  }
  else {
    uVar2 = FUN_0c1a59f0(param_1);
    iVar3 = FUN_0c1a59e0(param_1);
    iVar1 = param_1;
  }
  if (iVar3 != 0) {
    if (iVar3 == 0xc1b8e95) {
      FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbddf4);
      if ((param_1 != iVar1) && (iVar3 = FUN_0c19d2a8(iVar1,1), iVar3 == 0)) {
        FUN_0c19fbac(param_1,0x2cbbcd90);
      }
      FUN_0c19e2b0(iVar1);
      FUN_0c19d2f4(iVar1,param_1,1);
      FUN_0c19e5e0(param_1,0xfffffffe);
      FUN_0c19d430(param_1,0xfffffffe,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
    else {
      FUN_0c19e154(param_1,0x2cbbde44);
    }
    if ((uVar2 & 1) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
      auStack_20[0] = 99;
      puVar5 = auStack_20 + 1;
    }
    uVar4 = uVar2 & 1;
    if ((uVar2 & 2) != 0) {
      *puVar5 = 0x72;
      puVar5 = auStack_20 + uVar6;
      uVar4 = uVar6;
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      *puVar5 = 0x6c;
      puVar5 = auStack_20 + uVar4 + 1;
    }
    *puVar5 = 0;
    FUN_0c19e154(param_1);
    uVar7 = FUN_0c1a5a00(iVar1);
    FUN_0c19e0f0(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7,(int)uVar7 >> 0x1f);
    return 3;
  }
  FUN_0c19e0bc(param_1);
  return 1;
}


