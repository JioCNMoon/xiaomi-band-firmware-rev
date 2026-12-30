// FUN_0c566204 @ 0xc566204  (thumb)

void FUN_0c566204(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_38 [2];
  int aiStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c4c9180();
  if (iVar1 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar1 + 0x70);
  if (iVar5 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 4) != '\x04') {
    return;
  }
  if (*(int *)(iVar5 + 4) != 0x70000) {
    return;
  }
  uVar3 = *(uint *)(iVar5 + 8);
  if ((uVar3 != 2) && (uVar3 != 4)) {
    if (1 < uVar3) {
      return;
    }
    *(undefined1 *)(iVar5 + 0x58) = 0xff;
    return;
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar4 = *(int *)(iVar5 + 0xc);
  if (iVar4 != 0) {
    iVar6 = iVar4 + 1;
    if ((iVar4 == 0xb) || (iVar6 == 0x18)) {
      func_0x0c4c8ab8(&uStack_28,0x10,0x2cbd256c,iVar6);
      goto LAB_0c56626c;
    }
    if (iVar6 != 0) {
      return;
    }
  }
  func_0x0c4c8ab8(&uStack_28,0x10,0x2cbd8fb8,0);
  iVar6 = 0;
LAB_0c56626c:
  func_0x0c4c8030(aiStack_38,*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x2c),
                  *(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x44),0x1fffffff,0);
  if ((int)((uint)*(byte *)(iVar5 + 0x5c) << 0x19) < 0) {
    func_0x0c4c7aa8(*(undefined4 *)(iVar5 + 0x1c));
  }
  *(undefined1 *)(iVar5 + 0x5a) = 1;
  *(byte *)(iVar5 + 0x5c) = *(byte *)(iVar5 + 0x5c) | 0x40;
  iVar4 = func_0x0c4c85b0(&uStack_28);
  uVar2 = func_0x0c4c7a40(iVar4 + 1);
  *(undefined4 *)(iVar5 + 0x50) = 10;
  *(undefined4 *)(iVar5 + 0x1c) = uVar2;
  func_0x0c4c94a0(uVar2,&uStack_28);
  func_0x0c4c8030(aiStack_30,&uStack_28,*(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x48),
                  *(undefined4 *)(iVar5 + 0x44),0x1fffffff,0);
  if (iVar6 == 0) {
    iVar5 = aiStack_38[0] / 2 + -3 + *(int *)(iVar1 + 8);
    *(int *)(iVar1 + 8) = iVar5;
  }
  else if (iVar6 == 0x18) {
    iVar5 = (aiStack_38[0] / 2 - aiStack_30[0]) + 8 + *(int *)(iVar1 + 8);
    *(int *)(iVar1 + 8) = iVar5;
  }
  else {
    iVar5 = (aiStack_38[0] / 2 - aiStack_30[0] / 2) + *(int *)(iVar1 + 8) + 3;
    *(int *)(iVar1 + 8) = iVar5;
  }
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 2;
  *(int *)(iVar1 + 0x10) = aiStack_30[0] + iVar5;
  return;
}


