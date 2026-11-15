// App_distribution @ 0xc5f4e26  (FUN_0c3a2658)

undefined4 App_distribution(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char in_r3;
  char acStack_14 [8];
  
  acStack_14[0] = in_r3;
  iVar2 = func_0x0c31ba88(0x1234,acStack_14,1);
  if (iVar2 < 0) {
    uVar3 = 0x2cbfe984;
  }
  else {
    uVar3 = 0x2cbfe9a4;
  }
  func_0x0c12a810(uVar3);
  cVar1 = acStack_14[0];
  func_0x0c130d20(0,0x2cb67854,acStack_14[0]);
  if (cVar1 == '6') {
    func_0x0c5ed29c(0x2cbfe9c4);
    return 1;
  }
  if (cVar1 == -0x77) {
    uVar3 = 0x2cbfe9e4;
  }
  else {
    uVar3 = 0x2cbfea04;
  }
  func_0x0c5ed29c(uVar3);
  return 1;
}


