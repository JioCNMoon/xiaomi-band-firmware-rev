// FUN_0c5f1ecc @ 0xc5f1ecc  (thumb)

int FUN_0c5f1ecc(int param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc426bc,0x2cc42638,0x2cbd85ac);
  iVar1 = FUN_0c20010c();
  *(int *)(param_1 + 0xa0) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c1ffbe0(iVar1,0x2cc4ea54,0x2ccfd6c8);
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}


