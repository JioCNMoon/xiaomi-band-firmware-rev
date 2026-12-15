// FUN_0cab1a28 @ 0xcab1a28  (thumb)

int FUN_0cab1a28(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0cab2c14();
  if (((iVar1 != 0) && ((*(ushort *)(iVar1 + 0x10) & 0xf) == 1)) && (param_2 == 0)) {
    return param_1;
  }
  return iVar1;
}


