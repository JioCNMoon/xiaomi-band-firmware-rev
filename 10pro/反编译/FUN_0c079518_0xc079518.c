// FUN_0c079518 @ 0xc079518  (thumb)

void FUN_0c079518(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = FUN_0c07c5e0();
  if (iVar2 == 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x32);
    if ((int)(uVar3 << 0x1f) < 0) {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfe;
      FUN_0c0787b4(param_1);
      FUN_0c079290(param_1);
      uVar3 = (uint)*(byte *)(param_1 + 0x32);
    }
  }
  else {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      FUN_0c079518(*(undefined4 *)(**(int **)(param_1 + 8) + iVar1));
    } while (iVar2 != iVar4);
    uVar3 = (uint)*(byte *)(param_1 + 0x32);
    if ((int)(uVar3 << 0x1f) < 0) {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfe;
      FUN_0c0787b4(param_1);
      FUN_0c079290(param_1);
      FUN_0c0a2298(param_1);
      uVar3 = (uint)*(byte *)(param_1 + 0x32);
    }
  }
  if (-1 < (int)(uVar3 << 0x1e)) {
    return;
  }
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfd;
  FUN_0c07bb64(param_1,0);
  return;
}


