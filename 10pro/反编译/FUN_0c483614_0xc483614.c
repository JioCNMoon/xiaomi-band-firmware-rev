// FUN_0c483614 @ 0xc483614  (thumb)

int FUN_0c483614(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2cb37f3c;
  }
  else {
    iVar1 = FUN_0c988474();
    if (iVar1 != 0) {
      func_0x0c4c8628(iVar1,0xa0,0x58);
      if (param_2 != 0) {
        FUN_0c9884ec(iVar1,param_2);
      }
      return iVar1;
    }
    uVar2 = 0x2cbb9c88;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd2387c,uVar2);
  return 0;
}


