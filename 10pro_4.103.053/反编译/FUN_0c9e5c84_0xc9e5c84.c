// FUN_0c9e5c84 @ 0xc9e5c84  (thumb)

int FUN_0c9e5c84(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_0c9dd910(*(undefined1 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x21),&UNK_0c9e6315
                       ,&UNK_0c9e5cd9,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  FUN_0ca46190(param_1 + 0x24,0,0);
  FUN_0ca46190(param_1 + 0x38,0,0);
  uVar2 = (uint)*(byte *)(param_1 + 0x20);
  if (uVar2 < 2) {
    if (-1 < *(char *)(uVar2 + 0x2ce2452a)) {
      iVar3 = (uint)(*(byte *)(uVar2 + 0x2ce2452a) >> 5) * 4;
      iVar1 = 1 << (*(byte *)(uVar2 + 0x2ce2452a) & 0x1f);
      *(int *)(iVar3 + -0x1fff1d80) = iVar1;
      *(int *)(iVar3 + -0x1fff1f00) = iVar1;
    }
    if (*(int *)(uVar2 * 0x10 + 0x20127a34) != 0) {
      if (uVar2 == 0) {
        uRam400000a0 = 0x2000;
      }
      else {
        uRam400000a0 = 0x4000;
      }
    }
    return 0;
  }
  return 1;
}


