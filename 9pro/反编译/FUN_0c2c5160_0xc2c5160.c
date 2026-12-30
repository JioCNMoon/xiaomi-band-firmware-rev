// FUN_0c2c5160 @ 0xc2c5160  (thumb)

void FUN_0c2c5160(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar5 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = FUN_0c0712b4(&uStack_20);
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(iVar4 + 8) == 6) {
    if (*(int *)(iVar4 + 0x34) != 0x60000) goto LAB_0c2c51b8;
    uVar2 = *(uint *)(iVar4 + 0x38);
    if ((uVar2 != 2) && (uVar2 != 4)) {
      if (1 < uVar2) {
        return;
      }
      if (*(int *)(iVar4 + 0x14) == 0) {
        return;
      }
      *(undefined1 *)(*(int *)(iVar4 + 0x14) + 0x24) = 0;
      goto LAB_0c2c51ac;
    }
    if (*(int *)(iVar4 + 0x40) == 0) {
LAB_0c2c51d2:
      uStack_20 = *(undefined4 *)(iVar5 + 0x14);
LAB_0c2c51d4:
      uStack_1c = 0;
      FUN_0c0712b4(&uStack_20);
      FUN_0c068350(*(undefined4 *)(iVar4 + 0x2c),0x10,0x2c6bc2c8,*(undefined4 *)(iVar1 + 8),
                   *(undefined4 *)(iVar1 + 4));
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x40) + 1;
      *(int *)(iVar4 + 0x40) = iVar3;
      if (iVar3 == 0) goto LAB_0c2c51d2;
      if (iVar3 == 10) {
        uStack_20 = *(undefined4 *)(iVar5 + 0x18);
        goto LAB_0c2c51d4;
      }
    }
    if (*(int *)(iVar4 + 0x14) != 0) {
      *(undefined2 *)(*(int *)(iVar4 + 0x14) + 0x22) = 9;
    }
  }
LAB_0c2c51ac:
  if (*(int *)(iVar4 + 8) == 2) {
    *(undefined1 *)(*(int *)(iVar4 + 0x18) + 10) = 0;
  }
LAB_0c2c51b8:
  if (*(int *)(iVar4 + 0x34) == 0x90000) {
    *(undefined1 *)(*(int *)(iVar4 + 0x18) + 10) = 0;
    *(undefined1 *)(*(int *)(iVar4 + 0x14) + 0x24) = 0;
  }
  return;
}


