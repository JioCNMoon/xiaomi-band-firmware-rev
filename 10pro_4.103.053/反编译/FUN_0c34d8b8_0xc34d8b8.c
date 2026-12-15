// FUN_0c34d8b8 @ 0xc34d8b8  (thumb)

uint FUN_0c34d8b8(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  
  if (param_1 != 0) {
    uVar2 = *(uint *)(param_1 + 0xa4);
    if (uVar2 != 0) {
      FUN_0c3485bc(uVar2,0,param_2);
      FUN_0c34bb44(param_1,*(undefined4 *)(param_1 + 0xa4));
      *(undefined4 *)(param_1 + 0xa4) = 0;
      cVar1 = FUN_0c34ba98(param_1,auStack_2ec,0xfd);
      uVar2 = (uint)(cVar1 == '\0' && cStack_2e0 == '\0');
    }
    return uVar2;
  }
  return 7;
}


