// FUN_0c65d71c @ 0xc65d71c  (thumb)

void FUN_0c65d71c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined8 uStack_40;
  int aiStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c5976f0();
  iVar2 = func_0x0c596d10(param_1);
  iVar8 = *(int *)(iVar2 + 0x70);
  uStack_40 = FUN_0c65e5b8();
  iVar3 = FUN_0ca52f6c(&uStack_40);
  if (iVar8 == 0) {
    return;
  }
  if (*(char *)(iVar2 + 4) != '\x04') {
    return;
  }
  if (*(int *)(iVar8 + 4) != 0x70000) {
    return;
  }
  uVar5 = *(uint *)(iVar8 + 8);
  if ((uVar5 != 2) && (uVar5 != 4)) {
    if (1 < uVar5) {
      return;
    }
    *(undefined1 *)(iVar8 + 0x58) = 0xff;
    if (*(int *)(iVar8 + 0xc) != 1) {
      if (*(int *)(iVar8 + 0xc) != 2) {
        return;
      }
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -5;
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -5;
      return;
    }
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 5;
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 5;
    return;
  }
  iVar6 = *(int *)(iVar8 + 0xc);
  if (iVar6 == 0) {
LAB_0c65d7ac:
    uStack_24 = 0;
    bVar10 = (uint)uStack_40 < 0x263b80;
    uStack_40._0_4_ = (uint)uStack_40 - 0x263b80;
    iVar9 = 0;
    uStack_40._4_4_ = uStack_40._4_4_ - (uint)bVar10;
    uStack_30 = uStack_24;
    uStack_2c = uStack_24;
    uStack_28 = uStack_24;
    FUN_0ca52f6c(&uStack_40);
    func_0x0c595ee0(&uStack_30,0x10,0x2cc62718,*(int *)(iVar3 + 0x10) + 1,
                    *(undefined4 *)(iVar3 + 0xc));
  }
  else {
    uStack_2c = 0;
    uStack_28 = 0;
    iVar9 = iVar6 + 1;
    uStack_30 = 0;
    uStack_24 = 0;
    if (iVar6 == 0xe) {
      uStack_40 = CONCAT44(uStack_40._4_4_ - (uint)((uint)uStack_40 < 0x127500),
                           (uint)uStack_40 - 0x127500);
    }
    else if (iVar9 != 0x1e) {
      if (iVar9 != 0) {
        return;
      }
      goto LAB_0c65d7ac;
    }
    FUN_0ca52f6c(&uStack_40);
    func_0x0c595ee0(&uStack_30,0x10,0x2cc62718,*(int *)(iVar3 + 0x10) + 1,
                    *(undefined4 *)(iVar3 + 0xc));
  }
  if ((int)((uint)*(byte *)(iVar8 + 0x5c) << 0x19) < 0) {
    func_0x0c596b38(*(undefined4 *)(iVar8 + 0x1c));
  }
  *(byte *)(iVar8 + 0x5c) = *(byte *)(iVar8 + 0x5c) | 0x40;
  *(undefined1 *)(iVar8 + 0x5a) = 2;
  iVar3 = func_0x0c5975d8(&uStack_30);
  uVar4 = func_0x0c596660(iVar3 + 1);
  *(undefined4 *)(iVar8 + 0x1c) = uVar4;
  func_0x0c597048(uVar4,&uStack_30);
  func_0x0c596f78(aiStack_38,&uStack_30,*(undefined4 *)(iVar8 + 0x2c),*(undefined4 *)(iVar8 + 0x48),
                  *(undefined4 *)(iVar8 + 0x44),0x1fffffff,*(undefined1 *)(iVar8 + 0x5b));
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 2;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 8) + aiStack_38[0];
  if (iVar9 == 0xf) {
    uVar4 = 0xe;
    uVar7 = 0;
  }
  else if (iVar9 == 0x1e) {
    uVar4 = 0xf;
    uVar7 = 0xfffffffd;
  }
  else {
    uVar4 = 0xd;
    uVar7 = 3;
  }
  func_0x0c597728(iVar1 + 0x1c,iVar2 + 8,uVar4,uVar7,2);
  return;
}


