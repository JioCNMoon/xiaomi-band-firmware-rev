// w11xx_activate @ 0xc00b5f4  (thumb)

undefined4 w11xx_activate(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0x7ffa000;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    iVar1 = 0x7ffc000;
  }
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x10;
  return 0;
}


