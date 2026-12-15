// FUN_0c8c1b54 @ 0xc8c1b54  (thumb)

undefined1 FUN_0c8c1b54(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 8;
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (*(int *)(iVar2 + 0x2cdfd77c) == param_1) {
      return *(undefined1 *)(iVar1 + 0x2cdfd780);
    }
  } while (iVar3 != 100);
  return 0;
}


