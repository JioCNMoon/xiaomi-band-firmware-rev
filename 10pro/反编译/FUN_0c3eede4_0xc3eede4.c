// FUN_0c3eede4 @ 0xc3eede4  (thumb)

undefined4 FUN_0c3eede4(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 8;
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (*(byte *)(iVar2 + 0x200ce8e8) == param_1) {
      return *(undefined4 *)(iVar1 + 0x200ce8ec);
    }
  } while (iVar3 != 0x37);
  return 0x2cb289f8;
}


