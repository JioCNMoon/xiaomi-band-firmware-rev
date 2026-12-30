// FUN_0c59290c @ 0xc59290c  (thumb)

void FUN_0c59290c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int aiStack_38 [2];
  int aiStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c4c9180();
  iVar4 = *(int *)(iVar1 + 0x70);
  if ((((iVar4 != 0) && (*(char *)(iVar1 + 4) == '\x04')) && (*(int *)(iVar4 + 4) == 0x70000)) &&
     ((*(int *)(iVar4 + 8) == 2 || (*(int *)(iVar4 + 8) == 4)))) {
    iVar5 = *(int *)(iVar4 + 0xc);
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    if (iVar5 != 0) {
      iVar5 = iVar5 + 1;
    }
    func_0x0c4c8ab8(&uStack_28,0x10,0x2cbd8fb8,iVar5);
    func_0x0c4c8030(aiStack_38,*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x2c),
                    *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
    if ((int)((uint)*(byte *)(iVar4 + 0x5c) << 0x19) < 0) {
      func_0x0c4c7aa8(*(undefined4 *)(iVar4 + 0x1c));
    }
    *(undefined1 *)(iVar4 + 0x5a) = 2;
    *(byte *)(iVar4 + 0x5c) = *(byte *)(iVar4 + 0x5c) | 0x40;
    iVar2 = func_0x0c4c85b0(&uStack_28);
    uVar3 = func_0x0c4c7a40(iVar2 + 1);
    *(undefined4 *)(iVar4 + 0x1c) = uVar3;
    func_0x0c4c94a0(uVar3,&uStack_28);
    func_0x0c4c8030(aiStack_30,&uStack_28,*(undefined4 *)(iVar4 + 0x2c),
                    *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
    if (iVar5 == 0) {
      iVar4 = *(int *)(iVar1 + 8) + aiStack_38[0] / 2;
      *(int *)(iVar1 + 8) = iVar4;
    }
    else {
      if (iVar5 == 0x18) {
        iVar4 = (aiStack_38[0] / 2 - aiStack_30[0]) + 8;
      }
      else {
        iVar4 = aiStack_38[0] / 2 - aiStack_30[0] / 2;
      }
      iVar4 = *(int *)(iVar1 + 8) + iVar4;
      *(int *)(iVar1 + 8) = iVar4;
    }
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 2;
    *(int *)(iVar1 + 0x10) = aiStack_30[0] + iVar4;
  }
  return;
}


