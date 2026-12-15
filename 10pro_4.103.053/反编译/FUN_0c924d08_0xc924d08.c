// FUN_0c924d08 @ 0xc924d08  (thumb)

int FUN_0c924d08(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar1 = iVar3 * 2;
    iVar3 = iVar3 + 6;
    if (*(short *)(iVar1 + 0x2ce0a848) == param_1) {
      return (int)*(short *)(iVar2 * 0xc + 0x2ce0a84a);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x5d);
  return -1;
}


