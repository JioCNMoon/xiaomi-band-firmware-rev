// FUN_0c5a14bc @ 0xc5a14bc  (thumb)

void FUN_0c5a14bc(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int aiStack_40 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = func_0x0c4c9180();
  iVar6 = *(int *)(iVar2 + 0x70);
  iVar3 = func_0x0c4c8310(param_1);
  if (iVar3 == 0) {
    return;
  }
  if (iVar6 == 0) {
    return;
  }
  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  if (*(char *)(iVar2 + 4) != '\x04') {
    return;
  }
  if (*(int *)(iVar6 + 4) != 0x70000) {
    return;
  }
  uVar5 = *(uint *)(iVar6 + 8);
  if ((uVar5 != 2) && (uVar5 != 4)) {
    if (1 < uVar5) {
      return;
    }
    *(undefined1 *)(iVar6 + 0x58) = 0xff;
    return;
  }
  iVar7 = *(int *)(iVar6 + 0xc);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c130d20(6,0x2cbe5710,0x2cb8d474,0x2cd3dbc8);
  if (iVar7 == 0) {
    cVar1 = *(char *)(iVar3 + 8);
    aiStack_40[0] = *(int *)(iVar3 + 0x14);
  }
  else {
    if (iVar7 != 9) goto LAB_0c5a157a;
    aiStack_40[0] = *(int *)(iVar3 + 0x18);
    cVar1 = *(char *)(iVar3 + 8);
  }
  aiStack_40[1] = 0;
  aiStack_40[0] = cVar1 * 900 + aiStack_40[0];
  iVar3 = FUN_0c1349c4(aiStack_40);
  func_0x0c4c8ab8(&uStack_30,0x10,0x2cbe5ea4,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
  FUN_0c130d20(6,0x2cbe573c,0x2cb8d474,0x2cd3dbc8,*(undefined4 *)(iVar3 + 8),
               *(undefined4 *)(iVar3 + 4));
LAB_0c5a157a:
  if ((int)((uint)*(byte *)(iVar6 + 0x5c) << 0x19) < 0) {
    func_0x0c4c7aa8(*(undefined4 *)(iVar6 + 0x1c));
  }
  *(undefined1 *)(iVar6 + 0x5a) = 2;
  *(byte *)(iVar6 + 0x5c) = *(byte *)(iVar6 + 0x5c) | 0x40;
  iVar3 = func_0x0c4c85b0(&uStack_30);
  uVar4 = func_0x0c4c7a40(iVar3 + 1);
  *(undefined4 *)(iVar6 + 0x4c) = 0xfffffff9;
  *(undefined4 *)(iVar6 + 0x50) = 10;
  *(undefined4 *)(iVar6 + 0x1c) = uVar4;
  func_0x0c4c94a0(uVar4,&uStack_30);
  func_0x0c4c8030(aiStack_40 + 2,&uStack_30,*(undefined4 *)(iVar6 + 0x2c),
                  *(undefined4 *)(iVar6 + 0x48),*(undefined4 *)(iVar6 + 0x44),0x1fffffff,0);
  if (iVar7 == 9) {
    iVar3 = (*(int *)(iVar2 + 0x10) - aiStack_40[2]) + 0xf;
    *(int *)(iVar2 + 8) = iVar3;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8);
  }
  *(int *)(iVar2 + 0x10) = aiStack_40[2] + iVar3;
  return;
}


