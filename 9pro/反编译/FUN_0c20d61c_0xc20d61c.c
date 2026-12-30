// FUN_0c20d61c @ 0xc20d61c  (thumb)

bool FUN_0c20d61c(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = btm_set_local_address();
  iVar2 = FUN_0c1d2558(uVar1 & 0xffff,(int)(uVar1 << 8) >> 0x18);
  return iVar2 <= (int)((ushort)(short)(char)(uVar1 >> 0x18) + 6);
}


