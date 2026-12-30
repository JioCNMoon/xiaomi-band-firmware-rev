// FUN_0c58480c @ 0xc58480c  (thumb)

void FUN_0c58480c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0xc);
  uVar4 = uVar3;
  FUN_0c130d20(6,0x2cbdff6c,0x2cbdf948,0x2cd3b490,uVar3);
  if (uVar3 == 0x2092) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0c584488();
    }
  }
  else if (uVar3 == 0x2093) {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 != 0) {
      iVar1 = func_0x0c4c81d8(iVar2);
      if ((iVar1 != 0) && (iVar1 = func_0x0c4c81d8(iVar2), iVar1 != 7)) {
        FUN_0c130d20(4,0x2cbdfd48,0x2cbdf948,0x2cd3b458,uVar4);
        func_0x0c4c8a30(iVar2);
      }
      FUN_0c58370c(iVar2);
    }
  }
  else if ((uVar3 == 0x2091) && (iVar2 = *(int *)(param_1 + 4), iVar2 != 0)) {
    iVar1 = func_0x0c4c81d8(iVar2);
    if ((iVar1 != 0) && (iVar1 = func_0x0c4c81d8(iVar2), iVar1 != 9)) {
      FUN_0c130d20(4,0x2cbdfec0,0x2cbdf948,0x2cd3b3c8,uVar4);
      func_0x0c4c8a30(iVar2);
    }
    FUN_0c583cc8(iVar2);
  }
  return;
}


