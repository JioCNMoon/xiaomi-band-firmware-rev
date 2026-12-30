// FUN_0c5899e0 @ 0xc5899e0  (thumb)

void FUN_0c5899e0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int aiStack_38 [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c4c9180();
  iVar5 = *(int *)(iVar1 + 0x70);
  iVar2 = func_0x0c4c8310(param_1);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbe1080,0x2cbdac74,0x2cd3bc08);
    return;
  }
  if (iVar5 == 0) {
    return;
  }
  aiStack_38[0] = 0;
  aiStack_38[1] = 0;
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
    return;
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if ((*(int *)(iVar5 + 0xc) == 0) || (iVar6 = *(int *)(iVar5 + 0xc) + 1, iVar6 == 0)) {
    iVar6 = 0;
    aiStack_38[0] = *(char *)(iVar2 + 4) * 900 + *(int *)(iVar2 + 0xc);
  }
  else {
    if (iVar6 != 10) goto LAB_0c589a7e;
    aiStack_38[0] = *(char *)(iVar2 + 4) * 900 + *(int *)(iVar2 + 0x10);
  }
  aiStack_38[1] = 0;
  iVar2 = FUN_0c1349c4(aiStack_38);
  func_0x0c4c8ab8(&uStack_28,0x10,0x2cbe5ea4,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
LAB_0c589a7e:
  if ((int)((uint)*(byte *)(iVar5 + 0x5c) << 0x19) < 0) {
    func_0x0c4c7aa8(*(undefined4 *)(iVar5 + 0x1c));
  }
  *(undefined1 *)(iVar5 + 0x5a) = 2;
  *(byte *)(iVar5 + 0x5c) = *(byte *)(iVar5 + 0x5c) | 0x40;
  iVar2 = func_0x0c4c85b0(&uStack_28);
  uVar3 = func_0x0c4c7a40(iVar2 + 1);
  *(undefined4 *)(iVar5 + 0x4c) = 0xfffffff9;
  *(undefined4 *)(iVar5 + 0x50) = 10;
  *(undefined4 *)(iVar5 + 0x1c) = uVar3;
  func_0x0c4c94a0(uVar3,&uStack_28);
  func_0x0c4c8030(aiStack_38 + 2,&uStack_28,*(undefined4 *)(iVar5 + 0x2c),
                  *(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x44),0x1fffffff,0);
  if (iVar6 == 10) {
    iVar2 = (*(int *)(iVar1 + 0x10) - aiStack_38[2]) + 0xf;
    *(int *)(iVar1 + 8) = iVar2;
  }
  else {
    iVar2 = *(int *)(iVar1 + 8);
  }
  *(int *)(iVar1 + 0x10) = aiStack_38[2] + iVar2;
  return;
}


