//  @ 0xc2b56f4  (thumb)

void FUN_0c2b56f4(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int aiStack_18 [3];
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c6d5761,0x2c6d2b51,0x2c6d7399);
    return;
  }
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(iVar5 + 8) == 6) {
    if (*(int *)(iVar5 + 0x34) != 0x60000) goto LAB_0c2b5750;
    uVar3 = *(uint *)(iVar5 + 0x38);
    if ((uVar3 != 2) && (uVar3 != 4)) {
      if (1 < uVar3) {
        return;
      }
      if (*(int *)(iVar5 + 0x14) == 0) {
        return;
      }
      *(undefined1 *)(*(int *)(iVar5 + 0x14) + 0x24) = 0xff;
      goto LAB_0c2b5744;
    }
    if (*(int *)(iVar5 + 0x40) == 0) {
LAB_0c2b5766:
      cVar1 = *(char *)(iVar2 + 4);
      aiStack_18[0] = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x40) + 1;
      *(int *)(iVar5 + 0x40) = iVar4;
      if (iVar4 == 0) goto LAB_0c2b5766;
      if (iVar4 != 10) goto LAB_0c2b5744;
      cVar1 = *(char *)(iVar2 + 4);
      aiStack_18[0] = *(int *)(iVar2 + 0x10);
    }
    aiStack_18[0] = cVar1 * 900 + aiStack_18[0];
    aiStack_18[1] = 0;
    iVar2 = func_0x0c06e718(aiStack_18);
    func_0x0c068350(*(undefined4 *)(iVar5 + 0x2c),0x10,0x2c6bc2c8,*(undefined4 *)(iVar2 + 8),
                    *(undefined4 *)(iVar2 + 4));
  }
LAB_0c2b5744:
  if (*(int *)(iVar5 + 8) == 2) {
    *(undefined1 *)(*(int *)(iVar5 + 0x18) + 10) = 0;
  }
LAB_0c2b5750:
  if (*(int *)(iVar5 + 0x34) == 0x90000) {
    *(undefined1 *)(*(int *)(iVar5 + 0x18) + 10) = 0;
    *(undefined1 *)(*(int *)(iVar5 + 0x14) + 0x24) = 0;
  }
  return;
}


