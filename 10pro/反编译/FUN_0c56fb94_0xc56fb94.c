// FUN_0c56fb94 @ 0xc56fb94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c56fb94(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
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
    FUN_0c130d20(3,_FUN_0c56fd18,0x2cbdac74,0x2cd37e1c);
    return;
  }
  iVar5 = *(int *)(iVar1 + 0x70);
  if (iVar5 == 0) {
    FUN_0c130d20(3,_FUN_0c56fd1c,0x2cbdac74,0x2cd37e1c);
    return;
  }
  if (*(char *)(iVar1 + 4) != '\x04') {
    return;
  }
  if (*(int *)(iVar5 + 4) != 0x70000) {
    return;
  }
  uVar4 = *(uint *)(iVar5 + 8);
  if ((uVar4 != 2) && (uVar4 != 4)) {
    if (1 < uVar4) {
      return;
    }
    *(undefined1 *)(iVar5 + 0x58) = 0xff;
    if ((*(int *)(iVar5 + 0xc) != 1) && (*(int *)(iVar5 + 0xc) != 2)) {
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 3;
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 3;
    return;
  }
  iVar3 = *(int *)(iVar5 + 0xc);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if (iVar3 != 0) {
    iVar6 = iVar3 + 1;
    if ((iVar3 == 0xb) || (iVar6 == 0x18)) {
      func_0x0c4c8ab8(&uStack_28,0x10,0x2cbd256c,iVar6);
      goto LAB_0c56fc1a;
    }
    if (iVar6 != 0) {
      return;
    }
  }
  func_0x0c4c8ab8(&uStack_28,0x10,0x2cbd8fb8,0);
  iVar6 = 0;
LAB_0c56fc1a:
  func_0x0c4c8030(aiStack_38,*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x2c),
                  *(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x44),0x1fffffff,0);
  if ((int)((uint)*(byte *)(iVar5 + 0x5c) << 0x19) < 0) {
    func_0x0c4c7aa8(*(undefined4 *)(iVar5 + 0x1c));
  }
  *(undefined1 *)(iVar5 + 0x5a) = 1;
  *(byte *)(iVar5 + 0x5c) = *(byte *)(iVar5 + 0x5c) | 0x40;
  iVar3 = func_0x0c4c85b0(&uStack_28);
  uVar2 = func_0x0c4c7a40(iVar3 + 1);
  *(undefined4 *)(iVar5 + 0x50) = 0xfffffffb;
  *(undefined4 *)(iVar5 + 0x1c) = uVar2;
  func_0x0c4c94a0(uVar2,&uStack_28);
  func_0x0c4c8030(aiStack_30,&uStack_28,*(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x48),
                  *(undefined4 *)(iVar5 + 0x44),0x1fffffff,0);
  if (iVar6 == 0) {
    iVar5 = aiStack_38[0] / 2 + -3 + *(int *)(iVar1 + 8);
    *(int *)(iVar1 + 8) = iVar5;
  }
  else if (iVar6 == 0x18) {
    iVar5 = *(int *)(iVar1 + 8) + (aiStack_38[0] / 2 - aiStack_30[0]) + 8;
    *(int *)(iVar1 + 8) = iVar5;
  }
  else {
    iVar5 = *(int *)(iVar1 + 8) + (aiStack_38[0] / 2 - aiStack_30[0] / 2) + 4;
    *(int *)(iVar1 + 8) = iVar5;
  }
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 2;
  *(int *)(iVar1 + 0x10) = aiStack_30[0] + iVar5;
  return;
}


