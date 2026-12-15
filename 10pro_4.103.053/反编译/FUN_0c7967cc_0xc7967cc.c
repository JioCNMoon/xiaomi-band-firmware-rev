// FUN_0c7967cc @ 0xc7967cc  (thumb)

undefined4 FUN_0c7967cc(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 8;
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (*(ushort *)(iVar2 + 0x2cde1794) == param_1) {
      return *(undefined4 *)(iVar1 + 0x2cde1798);
    }
  } while (iVar3 != 0x12);
  return 0x54;
}


