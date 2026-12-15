// FUN_0c5edf94 @ 0xc5edf94  (thumb)

undefined4 FUN_0c5edf94(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 8;
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (*(char *)(iVar2 + 0x200d7810) == *(char *)(param_1 + 0x9c)) {
      return *(undefined4 *)(iVar1 + 0x200d7814);
    }
  } while (iVar3 != 0x39);
  return 0x2cbf9a9c;
}


