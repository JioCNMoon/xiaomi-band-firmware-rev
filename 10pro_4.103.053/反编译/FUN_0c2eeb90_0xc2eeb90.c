// FUN_0c2eeb90 @ 0xc2eeb90  (thumb)

void FUN_0c2eeb90(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x278) != '\0') {
    uVar2 = *(undefined4 *)(param_1 + 100);
    if (*(int *)(param_1 + 0x1dc) == 0x20000) {
      uVar1 = 0;
      FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x280));
      *(undefined4 *)(param_1 + 0x280) = 0;
      *(undefined2 *)(param_1 + 0x27c) = 0;
      if (*(short *)(param_1 + 0x27e) != 0) {
        do {
          FUN_0c2de558(uVar2,*(undefined4 *)(*(int *)(param_1 + 0x284) + uVar1 * 4));
          *(undefined4 *)(*(int *)(param_1 + 0x284) + uVar1 * 4) = 0;
          uVar1 = uVar1 + 1;
        } while ((uVar1 & 0xffff) < (uint)*(ushort *)(param_1 + 0x27e));
      }
      FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x284));
      *(undefined4 *)(param_1 + 0x284) = 0;
      *(undefined2 *)(param_1 + 0x27e) = 0;
      *(undefined1 *)(param_1 + 0x278) = 0;
      return;
    }
    if (*(int *)(param_1 + 0x1dc) == 0x25000) {
      FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x280));
      *(undefined4 *)(param_1 + 0x280) = 0;
      *(undefined2 *)(param_1 + 0x27c) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x278) = 0;
  return;
}


