// FUN_0c650a60 @ 0xc650a60  (thumb)

undefined4 FUN_0c650a60(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0ca57f88();
    }
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0ca57f88();
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0ca57f88();
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      if (*(char *)(param_1 + 0xc) != '\0') {
        uVar2 = 0;
        do {
          FUN_0ca57f88(*(undefined4 *)(iVar1 + uVar2 * 0x44 + 0x40));
          uVar2 = uVar2 + 1;
          iVar1 = *(int *)(param_1 + 0x10);
        } while ((uVar2 & 0xff) < (uint)*(byte *)(param_1 + 0xc));
      }
      FUN_0ca57f88();
    }
    FUN_0ca57f88(param_1);
    return 0;
  }
  return 0xffffffff;
}


