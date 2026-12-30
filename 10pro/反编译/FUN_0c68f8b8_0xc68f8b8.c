// FUN_0c68f8b8 @ 0xc68f8b8  (thumb)

void FUN_0c68f8b8(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbStack_18;
  undefined4 uStack_14;
  
  bVar1 = *param_3;
  if (((bVar1 < 2) || (bVar1 == 0x31)) || (bVar1 == 6)) {
    iVar5 = *(int *)(param_3 + 4);
    if ((1 < iVar5) || (iVar4 = *(int *)(param_1 + 0x11c), 0x400 < iVar4)) {
      *(undefined4 *)(param_1 + 0x118) = 1;
      return;
    }
    bVar2 = true;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x100);
    if (iVar5 == 0xff) {
      *(bool *)(param_1 + 0xff) = bVar1 == 0x31;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      iVar5 = 0;
    }
    else {
      iVar3 = iVar5 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    *(undefined1 *)(param_1 + iVar5) = 0x28;
    *(undefined1 *)(param_1 + 0x104) = 0x28;
    iVar5 = *(int *)(param_3 + 4);
    if ((1 < iVar5) || (iVar4 = *(int *)(param_1 + 0x11c), 0x400 < iVar4)) {
      *(undefined4 *)(param_1 + 0x118) = 1;
      goto LAB_0c68f924;
    }
    bVar2 = false;
  }
  *(int *)(param_3 + 4) = iVar5 + 1;
  uStack_14 = *(undefined4 *)(param_1 + 300);
  *(int *)(param_1 + 0x11c) = iVar4 + 1;
  *(byte ***)(param_1 + 300) = &pbStack_18;
  pbStack_18 = param_3;
  FUN_0c68c314(param_1,0x11,param_3);
  iVar5 = *(int *)(param_3 + 4);
  iVar4 = *(int *)(param_1 + 0x11c);
  *(undefined4 *)(param_1 + 300) = uStack_14;
  *(int *)(param_3 + 4) = iVar5 + -1;
  *(int *)(param_1 + 0x11c) = iVar4 + -1;
  if (bVar2) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x100);
LAB_0c68f924:
  if (iVar3 == 0xff) {
    iVar3 = 0;
    *(undefined1 *)(param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar5 = 1;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  }
  else {
    iVar5 = iVar3 + 1;
  }
  *(int *)(param_1 + 0x100) = iVar5;
  *(undefined1 *)(param_1 + iVar3) = 0x29;
  *(undefined1 *)(param_1 + 0x104) = 0x29;
  return;
}


