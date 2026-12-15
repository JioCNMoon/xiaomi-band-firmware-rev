// FUN_0c1de430 @ 0xc1de430  (thumb)

void FUN_0c1de430(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_218 [256];
  undefined1 uStack_118;
  undefined1 auStack_117 [259];
  
  func_0x0c596e18(acStack_218,0,0xff);
  if (param_2 == 0) {
    iVar2 = FUN_0c1dafb8();
    if (iVar2 == 0) {
      return;
    }
    uVar1 = FUN_0c1d9c60();
    FUN_0c34a368(uVar1,param_1,acStack_218,0xff);
  }
  else {
    func_0x0c596e18(&uStack_118,0,0x88);
    uVar1 = FUN_0c1dd2d4(param_1,0,2);
    iVar2 = FUN_0cab2208(uVar1,&uStack_118);
    if (iVar2 != 0) {
      func_0x0c596378(auStack_117,0x2ccef414);
    }
    FUN_0ca4ecfc(acStack_218,auStack_117,0xff);
  }
  if (acStack_218[0] != '\0') {
    func_0x0c596e18(&uStack_118,0,0xff);
    FUN_0c54c588(0x2cbcbdf8,&uStack_118,0x2ccef414);
    FUN_0ca4ef40(6,0,0x2cbcd3cc,0x2cbcb8a4,0x2cbc9e54,0x2cd78690,&uStack_118,acStack_218);
    iVar2 = func_0x0c597140(&uStack_118,acStack_218);
    if (iVar2 != 0) {
      if (param_2 == 0) {
        uVar1 = 0x2cbbdc3c;
      }
      else {
        uVar1 = 0x2cbe6040;
      }
      FUN_0ca4ef40(6,0,0x2cbcd3fc,0x2cbcb8a4,0x2cbc9e54,0x2cd78690,uVar1,&uStack_118,acStack_218);
      FUN_0c54c4dc(0x2cbcbdf8,acStack_218);
      FUN_0c54c278();
      return;
    }
  }
  return;
}


