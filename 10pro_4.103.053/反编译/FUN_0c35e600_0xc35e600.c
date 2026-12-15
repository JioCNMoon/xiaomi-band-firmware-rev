// FUN_0c35e600 @ 0xc35e600  (thumb)

int FUN_0c35e600(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    cVar1 = func_0x0c5975d8(param_2);
    iVar2 = FUN_0cb8ba24(param_2,cVar1 + '\x01');
    if (iVar2 != 0) {
      iVar3 = FUN_0c367338(3);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfe5d0,0x2cda0a0c,iVar2);
      }
      iVar2 = 1;
    }
    return iVar2;
  }
  return 7;
}


