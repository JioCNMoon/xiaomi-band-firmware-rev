// FUN_0caba910 @ 0xcaba910  (thumb)

short FUN_0caba910(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x70);
  FUN_0c1e80b8(*(undefined4 *)(iVar3 + 0xe8));
  iVar2 = *(int *)(param_1 + 0x68);
  if (param_1 + 100 != iVar2) {
    sVar1 = 0;
    do {
      iVar2 = *(int *)(iVar2 + 4);
      sVar1 = sVar1 + 1;
    } while (param_1 + 100 != iVar2);
    FUN_0c1e80ec(*(undefined4 *)(iVar3 + 0xe8));
    return sVar1;
  }
  FUN_0c1e80ec(*(undefined4 *)(iVar3 + 0xe8));
  return 0;
}


