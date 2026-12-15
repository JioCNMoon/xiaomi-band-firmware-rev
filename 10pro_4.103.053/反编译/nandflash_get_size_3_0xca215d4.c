// nandflash_get_size_3 @ 0xca215d4  (thumb)

int nandflash_get_size_3(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca58054(0xc);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_0ca5d3b8(*(undefined4 *)(param_1 + 0x14),iVar1);
    if (iVar2 < 0) {
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return iVar2;
}


