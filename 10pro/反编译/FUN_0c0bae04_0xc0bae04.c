// FUN_0c0bae04 @ 0xc0bae04  (thumb)

void FUN_0c0bae04(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_0c076204();
  if ((int)(uVar1 << 0x18) < 0) {
    if (-1 < (int)(uVar1 << 0x1f)) {
      if (*(int *)(param_1 + 0x54) != 0) {
        iVar2 = 5;
        goto LAB_0c0bae1e;
      }
      uVar3 = (uint)(*(int *)(param_1 + 0x34) == 0) << 1;
LAB_0c0bae64:
      iVar2 = uVar3 + 3;
      if (*(int *)(param_1 + iVar2 * 0x10 + 4) == 0) {
        return;
      }
      goto LAB_0c0bae1e;
    }
    if (*(int *)(param_1 + 0x84) != 0) {
      iVar2 = 8;
      goto LAB_0c0bae1e;
    }
LAB_0c0bae72:
    if (*(int *)(param_1 + 100) == 0) {
      if (*(int *)(param_1 + 0x34) == 0) {
        return;
      }
      iVar2 = 3;
      goto LAB_0c0bae1e;
    }
  }
  else {
    uVar3 = uVar1 & 0x20;
    if (-1 < (int)(uVar1 << 0x1f)) {
      if (uVar3 != 0) {
        if (*(int *)(param_1 + 0x44) != 0) {
LAB_0c0bae50:
          iVar2 = 4;
          goto LAB_0c0bae1e;
        }
        uVar3 = (uint)(*(int *)(param_1 + 0x34) == 0);
      }
      goto LAB_0c0bae64;
    }
    if (uVar3 == 0) goto LAB_0c0bae72;
    if (*(int *)(param_1 + 0x74) != 0) {
      iVar2 = 7;
      goto LAB_0c0bae1e;
    }
    if (*(int *)(param_1 + 100) == 0) {
      if (*(int *)(param_1 + 0x44) != 0) goto LAB_0c0bae50;
      uVar3 = (uint)(*(int *)(param_1 + 0x34) == 0) << 2;
      goto LAB_0c0bae64;
    }
  }
  iVar2 = 6;
LAB_0c0bae1e:
  FUN_0c077df8(param_1);
  FUN_0c0777a8(param_1,*(undefined2 *)(param_1 + iVar2 * 0x10 + 0xe));
  FUN_0c078744(param_1);
  return;
}


