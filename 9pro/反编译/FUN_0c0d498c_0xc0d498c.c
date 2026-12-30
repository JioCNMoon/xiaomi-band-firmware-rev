// FUN_0c0d498c @ 0xc0d498c  (thumb)

undefined4 FUN_0c0d498c(void)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_11 [5];
  
  iVar1 = FUN_0c084b9c(0x2c5ebb34,0);
  if (iVar1 < 0) {
    FUN_0c0d2228(0x2c63c0d8);
  }
  else {
    acStack_11[0] = '\0';
    FUN_0c2fe1b4(iVar1,0xa86,acStack_11);
    if ((acStack_11[0] == -0x1b) || (acStack_11[0] == 's')) {
      uVar2 = 0x2c63c0fc;
    }
    else {
      uVar2 = 0x2c63c113;
    }
    FUN_0c0d2228(uVar2);
  }
  FUN_0c083370(iVar1);
  return 1;
}


