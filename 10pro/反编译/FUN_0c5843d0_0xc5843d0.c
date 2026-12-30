// FUN_0c5843d0 @ 0xc5843d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5843d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(6,_FUN_0c584474,0x2cbdf948,0x2cd3b4b8);
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 == 0) {
    func_0x0c4c9160(param_2,0,0);
    iVar1 = FUN_0c583698(param_2);
    func_0x0c4c8628(iVar1,0x150,0x9c);
    FUN_0c988340(iVar1,0x37,&UNK_0c644805,0x2091);
  }
  else {
    iVar1 = func_0x0c4c86e0(param_2,0);
  }
  if (iVar1 != 0) {
    iVar2 = func_0x0c4c81d8(iVar1);
    if ((iVar2 != 0) && (iVar2 = func_0x0c4c81d8(iVar1), iVar2 != 9)) {
      FUN_0c130d20(4,0x2cbdfec0,0x2cbdf948,0x2cd3b3c8);
      func_0x0c4c8a30(iVar1);
    }
    FUN_0c583cc8(iVar1);
  }
  func_0x0c4c8960(param_2,2);
  func_0x0c4c9570(param_2,&UNK_0c642a45);
  func_0x0c4c83f0(param_2,&UNK_0c642a45,4,0);
  return;
}


