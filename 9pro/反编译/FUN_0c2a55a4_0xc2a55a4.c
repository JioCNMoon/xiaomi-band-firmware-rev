//  @ 0xc2a55a4  (thumb)

void FUN_0c2a55a4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined8 uStack_20;
  
  iVar6 = *(int *)(param_1 + 0x10);
  uStack_20 = FUN_0c2a5580();
  iVar1 = func_0x0c0712b4(&uStack_20);
  if (iVar6 == 0) {
    return;
  }
  if (*(int *)(iVar6 + 8) != 6) {
    return;
  }
  if (*(int *)(iVar6 + 0x34) != 0x60000) {
    return;
  }
  uVar4 = *(uint *)(iVar6 + 0x38);
  if ((uVar4 != 2) && (uVar4 != 4)) {
    if (1 < uVar4) {
      return;
    }
    if (*(int *)(iVar6 + 0x14) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)(iVar6 + 0x14) + 0x24) = 0xff;
    return;
  }
  if (*(int *)(iVar6 + 0x40) == 0) {
LAB_0c2a55f8:
    bVar8 = (uint)uStack_20 < 0x263b80;
    uStack_20._0_4_ = (uint)uStack_20 - 0x263b80;
    uStack_20._4_4_ = uStack_20._4_4_ - (uint)bVar8;
    func_0x0c0712b4(&uStack_20);
    uVar7 = *(undefined4 *)(iVar6 + 0x2c);
    uVar2 = func_0x0c0645e0(0x2c6d0141);
    func_0x0c068350(uVar7,0x10,uVar2,*(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc));
    uVar3 = 4;
    iVar1 = *(int *)(iVar6 + 0x14);
  }
  else {
    iVar5 = *(int *)(iVar6 + 0x40) + 1;
    *(int *)(iVar6 + 0x40) = iVar5;
    if (iVar5 != 0x1e) {
      if (0x1e < iVar5) goto LAB_0c2a55ea;
      if (iVar5 != 0) {
        if (iVar5 == 0xf) {
          bVar8 = (uint)uStack_20 < 0x127500;
          uStack_20._0_4_ = (uint)uStack_20 - 0x127500;
          uStack_20._4_4_ = uStack_20._4_4_ - (uint)bVar8;
          func_0x0c0712b4(&uStack_20);
          uVar7 = *(undefined4 *)(iVar6 + 0x2c);
          uVar2 = func_0x0c0645e0(0x2c6d0141);
          func_0x0c068350(uVar7,0x10,uVar2,*(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc));
        }
        goto LAB_0c2a55ea;
      }
      goto LAB_0c2a55f8;
    }
    func_0x0c0712b4(&uStack_20);
    uVar7 = *(undefined4 *)(iVar6 + 0x2c);
    uVar2 = func_0x0c0645e0(0x2c6d0141);
    func_0x0c068350(uVar7,0x10,uVar2,*(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc));
    iVar1 = *(int *)(iVar6 + 0x14);
    if (iVar1 == 0) goto LAB_0c2a55ea;
    uVar3 = 0xfffe;
  }
  *(undefined2 *)(iVar1 + 0x20) = uVar3;
LAB_0c2a55ea:
  if (*(int *)(iVar6 + 0x14) != 0) {
    *(undefined2 *)(*(int *)(iVar6 + 0x14) + 0x22) = 6;
  }
  return;
}


