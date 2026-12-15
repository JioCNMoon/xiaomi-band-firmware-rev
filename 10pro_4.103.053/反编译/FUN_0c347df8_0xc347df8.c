// FUN_0c347df8 @ 0xc347df8  (thumb)

undefined4 FUN_0c347df8(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 8;
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (*(byte *)(iVar2 + 0x2cd9f724) == param_1) {
      return *(undefined4 *)(iVar1 + 0x2cd9f728);
    }
  } while (iVar3 != 0x1f);
  return 0x2cc55624;
}


