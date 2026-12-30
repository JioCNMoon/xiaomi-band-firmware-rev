// connect_newphone @ 0xc343e04  (thumb)

undefined4 connect_newphone(undefined4 param_1,byte *param_2)

{
  int iVar1;
  byte bStack_11;
  
  bStack_11 = 0;
  iVar1 = FUN_0c343d0c(8,&bStack_11);
  if (-1 < iVar1) {
    *param_2 = (byte)(((uint)bStack_11 << 0x1e) >> 0x1f);
    return 0;
  }
  FUN_0c130d20(3,0x2cb6b1cc,0);
  *param_2 = 0;
  return 0;
}


