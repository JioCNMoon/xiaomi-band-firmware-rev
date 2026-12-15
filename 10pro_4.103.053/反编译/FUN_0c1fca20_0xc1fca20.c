// FUN_0c1fca20 @ 0xc1fca20  (thumb)

uint FUN_0c1fca20(int param_1)

{
  int iVar1;
  byte bStack_11;
  
  iVar1 = FUN_0c9576e8(*(int *)(param_1 + 4) + 0x10,0x2cbd825c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd7f54,0x2cd800e8,0x2cca40b8);
  }
  else {
    iVar1 = FUN_0c957540(iVar1,&bStack_11);
    if (-1 < iVar1) {
      return (uint)bStack_11;
    }
    FUN_0ca4ef40(3,0,0x2cbd7f74,0x2cd800e8,0x2cca40b8,iVar1);
  }
  return 0xffffffff;
}


