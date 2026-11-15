// time_change_cb @ 0xc5f4984  (FUN_0c3a2658)

undefined4 time_change_cb(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_118 [260];
  
  iVar1 = func_0x0c124528(0x2cbfe540);
  if (iVar1 == 0) {
    func_0x0c5ed29c(0x2cbfe748,0x2cbfe540);
    uVar3 = 0;
  }
  else {
    while (iVar2 = func_0x0c124590(iVar1), iVar2 != 0) {
      func_0x0c12a83c(auStack_118,0x2cb4c494,0x2cbfe540,iVar2 + 1);
      func_0x0c12abe0(auStack_118);
    }
    func_0x0c124564(iVar1);
    func_0x0c5ed29c(0x2cbfe768);
    uVar3 = 1;
  }
  return uVar3;
}


