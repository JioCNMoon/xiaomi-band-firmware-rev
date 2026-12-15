// FUN_0c63cfcc @ 0xc63cfcc  (thumb)

void FUN_0c63cfcc(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c63dc6c();
  if (((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 0xa10), iVar3 != 0)) && (*(int *)(iVar3 + 4) != 0))
  {
    if (*(char *)(iVar3 + 1) != '\0') {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 8) + *(int *)(iVar3 + 4);
      *(undefined4 *)(*(int *)(iVar1 + 0xa10) + 8) = 0;
      *(undefined1 *)(*(int *)(iVar1 + 0xa10) + 1) = 0;
    }
    FUN_0ca61a5c(2,&iStack_28);
    uVar4 = (iStack_28 * 1000 + iStack_20 / 1000000) - *(int *)(*(int *)(iVar1 + 0xa10) + 4);
    uVar2 = 0x5265bf6;
    if (uVar4 < 0x5265bf7) {
      uVar2 = uVar4;
    }
    *(uint *)(*(int *)(iVar1 + 0xa10) + 0x18) = uVar2 % 1000;
    iVar3 = *(int *)(iVar1 + 0xa10);
    *(uint *)(iVar3 + 0x10) = uVar2 / 1000;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    iVar3 = *(int *)(iVar1 + 0xa10);
    iStack_28 = *(int *)(iVar3 + 0x10);
    uStack_24 = *(undefined4 *)(iVar3 + 0x14);
    iStack_20 = *(undefined4 *)(iVar3 + 0x18);
    uStack_1c = *(undefined4 *)(iVar3 + 0x1c);
    iVar3 = FUN_0c63dc6c();
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 2) = 1;
    }
    FUN_0c63dce4(0,&iStack_28);
    if ((int)(uint)(*(uint *)(*(int *)(iVar1 + 0xa10) + 0x10) < 0xe10) <=
        *(int *)(*(int *)(iVar1 + 0xa10) + 0x14)) {
      iVar3 = FUN_0c63dc6c();
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 2) = 1;
      }
      FUN_0c63dce4(2,0);
    }
    if (0x5265bf6 < uVar4) {
      iVar3 = FUN_0c278a10(iVar1 + 8);
      if (iVar3 != 0) {
        FUN_0c280a18(iVar1 + 8);
      }
      *(undefined1 *)(*(int *)(iVar1 + 0xa10) + 0x20) = 1;
      iVar1 = FUN_0c63dc6c();
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 2) = 1;
      }
      FUN_0c63dce4(3,0);
      return;
    }
  }
  return;
}


