// pageY @ 0xc3310bc  (thumb)

int pageY(uint param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam200d5140 + 0x28);
      (iVar1 != 0 &&
      ((0x2ff < (*(uint *)(iVar1 + 8) & 0xff00) ||
       ((*(ushort *)(iVar1 + 0x10) != param_1 && (*(ushort *)(iVar1 + 0x14) != param_1))))));
      iVar1 = *(int *)(iVar1 + -4)) {
  }
  return iVar1;
}


