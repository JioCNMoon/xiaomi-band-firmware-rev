// FUN_0c70159c @ 0xc70159c  (thumb)

void FUN_0c70159c(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [64];
  
  FUN_0ca4ef40(6,0,0x2cc78e9c,0x2cc79554,0x2cdd5384);
  func_0x0c596e18(auStack_a0,0,0x40);
  puVar3 = (undefined1 *)(param_1 + -1);
  FUN_0ca468b8(auStack_a0,0x2cbcdb0c,0x2cbcd8a0);
  iVar2 = 0xb;
  puVar1 = puVar3;
  do {
    puVar1 = puVar1 + 1;
    FUN_0ca468b8(auStack_a0 + iVar2,0x2cce93bc,*puVar1);
    iVar2 = iVar2 + 2;
  } while (puVar1 != (undefined1 *)(param_1 + 0xf));
  iVar2 = FUN_0ca53f70(auStack_a0,0);
  if (iVar2 == 0) {
    func_0x0c596e18(auStack_60,0);
    FUN_0ca468b8(auStack_60,0x2cc78668,0x2cbcd8a0);
    iVar2 = FUN_0ca53f70(auStack_60,0);
    if (iVar2 == 0) {
      FUN_0c913794(auStack_60);
      FUN_0ca4ef40(6,0,0x2cc78ef0,0x2cc79554,0x2cdd5384,auStack_60);
      iVar2 = FUN_0c9136f0(auStack_60);
    }
    else {
      iVar2 = FUN_0c9136f0(auStack_60);
    }
    if (iVar2 != 0) {
      iVar2 = 0x16;
      do {
        puVar3 = puVar3 + 1;
        FUN_0ca468b8(auStack_60 + iVar2,0x2cce93bc,*puVar3);
        iVar2 = iVar2 + 2;
      } while (puVar3 != (undefined1 *)(param_1 + 0xf));
      FUN_0ca4ef40(6,0,0x2cc78f30,0x2cc79554,0x2cdd5384,auStack_a0);
      FUN_0ca4ef40(6,0,0x2cc78f50,0x2cc79554,0x2cdd5384,auStack_60);
      FUN_0ca28f60(auStack_a0,auStack_60);
      FUN_0c8f7474(0x190001,0,1);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc78f14,0x2cc79554,0x2cdd5384,auStack_60);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc78ec8,0x2cc79554,0x2cdd5384,auStack_a0);
  return;
}


