// miwear_bluetooth @ 0xc019bd8  (thumb)

int miwear_bluetooth(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = LZCOUNT(*(uint *)(param_1 + 0x1c));
  uVar1 = *(uint *)(param_1 + 0x1c) >> (0x10U - iVar2 & 0xff);
  iVar3 = (uVar1 >> 0xc) - 8;
  iVar2 = (*(int *)(param_1 + 0x14) * 8 + (0x20 - iVar2) * -8) - iVar3;
  if (*(uint *)(iVar3 * 4 + 0x3c028afc) < uVar1) {
    iVar2 = iVar2 + -1;
  }
  return iVar2;
}


