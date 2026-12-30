// FUN_0c583c08 @ 0xc583c08  (thumb)

void FUN_0c583c08(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbdfd24,0x2cbdf948,0x2cd3b30c);
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 == 0) {
    func_0x0c4c9160(param_2,0,0);
    iVar1 = FUN_0c583698(param_2);
    func_0x0c4c8628(iVar1,0x150,0x9c);
    FUN_0c988340(iVar1,0x37,&UNK_0c644805,0x2093);
  }
  else {
    iVar1 = func_0x0c4c86e0(param_2,0);
  }
  func_0x0c4c8960(param_2,2);
  func_0x0c4c9570(param_2,&UNK_0c642a45);
  func_0x0c4c83f0(param_2,&UNK_0c642a45,4,0);
  if (iVar1 != 0) {
    iVar2 = func_0x0c4c81d8(iVar1);
    if ((iVar2 == 0) || (iVar2 = func_0x0c4c81d8(iVar1), iVar2 == 7)) {
      FUN_0c58370c(iVar1);
    }
    else {
      FUN_0c130d20(4,0x2cbdfd48,0x2cbdf948,0x2cd3b458);
      func_0x0c4c8a30(iVar1);
      FUN_0c58370c(iVar1);
    }
  }
  return;
}


