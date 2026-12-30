// FUN_0c0adabc @ 0xc0adabc  (FUN_0c3a2658)

int FUN_0c0adabc(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0x201031e0;
  }
  else {
    iVar1 = func_0x0c0ad9c4();
    if (iVar1 != 0) {
      GLL(iVar1,0,param_1);
      return iVar1;
    }
  }
  return iVar1;
}


