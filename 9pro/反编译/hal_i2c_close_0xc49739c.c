// hal_i2c_close @ 0xc49739c  (thumb)

void hal_i2c_close(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  byte *pbStack_18;
  undefined4 uStack_14;
  
  bVar1 = *param_3;
  bVar4 = 0x30 < bVar1;
  if (bVar1 != 0x31) {
    bVar4 = bVar1 != 0;
  }
  if ((!bVar4 || (bVar1 == 0x31 || bVar1 == 1)) || (bVar1 == 6)) {
    bVar4 = true;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 == 0xff) {
      *(bool *)(param_1 + 0xff) = bVar1 == 6;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      iVar2 = 0;
    }
    else {
      iVar3 = iVar2 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    bVar4 = false;
    *(undefined1 *)(param_1 + iVar2) = 0x28;
    *(undefined1 *)(param_1 + 0x104) = 0x28;
  }
  if ((*(int *)(param_3 + 4) < 2) && (iVar2 = *(int *)(param_1 + 0x11c), iVar2 < 0x401)) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    uStack_14 = *(undefined4 *)(param_1 + 300);
    *(int *)(param_1 + 0x11c) = iVar2 + 1;
    *(byte ***)(param_1 + 300) = &pbStack_18;
    pbStack_18 = param_3;
    FUN_0c494238(param_1,0x11,param_3);
    iVar2 = *(int *)(param_3 + 4);
    iVar3 = *(int *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 300) = uStack_14;
    *(int *)(param_3 + 4) = iVar2 + -1;
    *(int *)(param_1 + 0x11c) = iVar3 + -1;
  }
  else {
    *(undefined4 *)(param_1 + 0x118) = 1;
  }
  if (bVar4) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x100);
  if (iVar2 == 0xff) {
    *(undefined1 *)(param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar3 = 1;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    iVar2 = 0;
  }
  else {
    iVar3 = iVar2 + 1;
  }
  *(int *)(param_1 + 0x100) = iVar3;
  *(undefined1 *)(param_1 + iVar2) = 0x29;
  *(undefined1 *)(param_1 + 0x104) = 0x29;
  return;
}


