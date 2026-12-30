// FUN_0c566348 @ 0xc566348  (thumb)

void FUN_0c566348(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uStack_38;
  int aiStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c4c9180();
  iVar6 = *(int *)(iVar1 + 0x70);
  uStack_38 = FUN_0c566a20();
  iVar2 = FUN_0c134990(&uStack_38);
  if (iVar6 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 4) != '\x04') {
    return;
  }
  if (*(int *)(iVar6 + 4) != 0x70000) {
    return;
  }
  uVar4 = *(uint *)(iVar6 + 8);
  if ((uVar4 != 2) && (uVar4 != 4)) {
    if (1 < uVar4) {
      return;
    }
    *(undefined1 *)(iVar6 + 0x58) = 0xff;
    if (*(int *)(iVar6 + 0xc) != 1) {
      if (*(int *)(iVar6 + 0xc) != 2) {
        return;
      }
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -5;
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -5;
      return;
    }
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 5;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 5;
    return;
  }
  iVar5 = *(int *)(iVar6 + 0xc);
  if (iVar5 != 0) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_28 = 0;
    uStack_1c = 0;
    if (iVar5 == 0xe) {
      bVar7 = (uint)uStack_38 < 0x127500;
      uStack_38._0_4_ = (uint)uStack_38 - 0x127500;
      uStack_38._4_4_ = uStack_38._4_4_ - (uint)bVar7;
      FUN_0c134990(&uStack_38);
      uVar3 = FUN_0c125c38(0x2cb8a904);
      FUN_0c12a8bc(&uStack_28,0x10,uVar3,*(int *)(iVar2 + 0x10) + 1,*(undefined4 *)(iVar2 + 0xc));
      iVar2 = *(int *)(iVar1 + 8) + -0x26;
      goto LAB_0c5663f8;
    }
    if (iVar5 == 0x1d) {
      FUN_0c134990(&uStack_38);
      uVar3 = FUN_0c125c38(0x2cb8a904);
      FUN_0c12a8bc(&uStack_28,0x10,uVar3,*(int *)(iVar2 + 0x10) + 1,*(undefined4 *)(iVar2 + 0xc));
      iVar2 = *(int *)(iVar1 + 8) + -0x40;
      goto LAB_0c5663f8;
    }
    if (iVar5 != -1) {
      return;
    }
  }
  uStack_1c = 0;
  bVar7 = (uint)uStack_38 < 0x263b80;
  uStack_38._0_4_ = (uint)uStack_38 - 0x263b80;
  uStack_38._4_4_ = uStack_38._4_4_ - (uint)bVar7;
  uStack_28 = uStack_1c;
  uStack_24 = uStack_1c;
  uStack_20 = uStack_1c;
  FUN_0c134990(&uStack_38);
  uVar3 = FUN_0c125c38(0x2cb8a904);
  FUN_0c12a8bc(&uStack_28,0x10,uVar3,*(int *)(iVar2 + 0x10) + 1,*(undefined4 *)(iVar2 + 0xc));
  iVar2 = *(int *)(iVar1 + 8) + -5;
LAB_0c5663f8:
  *(int *)(iVar1 + 8) = iVar2;
  if ((int)((uint)*(byte *)(iVar6 + 0x5c) << 0x19) < 0) {
    func_0x0c4c7aa8(*(undefined4 *)(iVar6 + 0x1c));
  }
  *(undefined1 *)(iVar6 + 0x5a) = 2;
  *(byte *)(iVar6 + 0x5c) = *(byte *)(iVar6 + 0x5c) | 0x40;
  iVar2 = func_0x0c4c85b0(&uStack_28);
  uVar3 = func_0x0c4c7a40(iVar2 + 1);
  *(undefined4 *)(iVar6 + 0x1c) = uVar3;
  func_0x0c4c94a0(uVar3,&uStack_28);
  func_0x0c4c8030(aiStack_30,&uStack_28,*(undefined4 *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x48),
                  *(undefined4 *)(iVar6 + 0x44),0x1fffffff,0);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 2;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + aiStack_30[0];
  return;
}


