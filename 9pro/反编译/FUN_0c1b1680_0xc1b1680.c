// FUN_0c1b1680 @ 0xc1b1680  (thumb)

int FUN_0c1b1680(int param_1)

{
  int iVar1;
  
  iVar1 = proxy_request();
  *(int *)(param_1 + 0xa0) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c08369c(iVar1,0x2c712770,0x2c656166);
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}


