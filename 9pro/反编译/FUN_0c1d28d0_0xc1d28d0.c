// FUN_0c1d28d0 @ 0xc1d28d0  (thumb)

int FUN_0c1d28d0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c1d7944();
  if (iVar1 * param_2 < 0xf0) {
    iVar1 = 1;
  }
  else {
    iVar1 = (int)(short)((iVar1 * param_2 + 0x50U) / 0xa0);
  }
  return iVar1;
}


