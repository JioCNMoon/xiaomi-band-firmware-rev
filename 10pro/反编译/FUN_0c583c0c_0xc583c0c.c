// FUN_0c583c0c @ 0xc583c0c  (thumb)

void FUN_0c583c0c(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbdfd24,0x2cbdf948,0x2cd3b30c);
  iVar1 = func_0x0c4c81d8();
  if (iVar1 == 0) {
    func_0x0c4c9160();
    iVar1 = FUN_0c583698();
    func_0x0c4c8628(iVar1,0x150,0x9c);
    FUN_0c988340(iVar1,0x37,&UNK_0c644805,0x2093);
  }
  else {
    iVar1 = func_0x0c4c86e0();
  }
  func_0x0c4c8960();
  func_0x0c4c9570();
  func_0x0c4c83f0();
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


