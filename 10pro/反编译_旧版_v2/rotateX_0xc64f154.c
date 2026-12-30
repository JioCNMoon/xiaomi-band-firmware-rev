// rotateX @ 0xc64f154  (FUN_0c3a2658)

undefined4 rotateX(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  func_0x0c130d20(6,0x2cbaffac,0x2cc10980,0x2cd4ae98,in_r3);
  if (iRam201268d8 != 0) {
    iVar1 = func_0x0c64b194();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar2 = func_0x0c64b180();
    func_0x0c2f125c(uVar2,iRam201268d8);
  }
  return 0;
}


