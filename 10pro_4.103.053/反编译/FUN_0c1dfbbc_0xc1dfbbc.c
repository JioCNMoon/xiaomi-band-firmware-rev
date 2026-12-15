// FUN_0c1dfbbc @ 0xc1dfbbc  (thumb)

void FUN_0c1dfbbc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_1a8 [64];
  undefined1 auStack_168 [332];
  
  func_0x0c596e18(auStack_1a8,0,0x40);
  FUN_0ca468b8(auStack_1a8,0x2cbcdb0c,0x2cbcd8a0);
  iVar2 = 0xb;
  puVar3 = (undefined1 *)(param_1 + 0x2b);
  do {
    puVar3 = puVar3 + 1;
    FUN_0ca468b8(auStack_1a8 + iVar2,0x2cce93bc,*puVar3);
    iVar2 = iVar2 + 2;
  } while (puVar3 != (undefined1 *)(param_1 + 0x3b));
  param_1 = param_1 + 0x3c;
  uVar1 = FUN_0c1d9534();
  FUN_0c28042c(uVar1,auStack_168,param_1,auStack_1a8,0);
  FUN_0c27f214(auStack_168);
  FUN_0ca4ef40(6,0,0x2cbcdb10,0x2cbcb8a4,0x2cbcd8d8,0x2cd78934,param_1,auStack_1a8);
  func_0x0c596e18(param_1,0,0x40);
  func_0x0c595e30(param_1,auStack_1a8,iVar2);
  return;
}


