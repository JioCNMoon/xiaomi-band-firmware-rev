// App_distribution @ 0xc5f4e26  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 App_distribution(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char in_r3;
  char acStack_14 [8];
  
  acStack_14[0] = in_r3;
  iVar2 = FUN_0c31ba88(0x1234,acStack_14,1);
  if (iVar2 < 0) {
    uVar3 = 0x2cbfe984;
  }
  else {
    uVar3 = 0x2cbfe9a4;
  }
  FUN_0c12a810(uVar3);
  cVar1 = acStack_14[0];
  FUN_0c130d20(0,0x2cb67854,acStack_14[0]);
  if (cVar1 == '6') {
    FUN_0c5ed29c(_FUN_0c5f4e8c);
    return 1;
  }
  if (cVar1 == -0x77) {
    uVar3 = 0x2cbfe9e4;
  }
  else {
    uVar3 = 0x2cbfea04;
  }
  FUN_0c5ed29c(uVar3);
  return 1;
}


