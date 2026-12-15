// nandflash_get_size @ 0xca215d5  (thumb)

int nandflash_get_size(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0ca58054(0xc);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = func_0x0ca5d3b8(*(undefined4 *)(param_1 + 0x14),iVar1);
    if (iVar2 < 0) {
      func_0x0ca57f88(iVar1);
      return iVar2;
    }
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return iVar2;
}


