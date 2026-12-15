// FUN_0c732014 @ 0xc732014  (thumb)

void FUN_0c732014(int param_1)

{
  short *psVar1;
  undefined1 auStack_3c [6];
  short sStack_36;
  undefined1 uStack_34;
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined *puStack_1c;
  undefined4 uStack_18;
  
  psVar1 = *(short **)(param_1 + 8);
  if (psVar1 == (short *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc84818,0x2cc87ddc,0x2cdd8a00);
  }
  else {
    if (*psVar1 != 0x16) {
      FUN_0ca4ef40(3,0,0x2cc8483c,0x2cc87ddc,0x2cdd8a00);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc84854,0x2cc87ddc,0x2cdd8a00,*(undefined4 *)(psVar1 + 2));
    func_0x0c596e18(auStack_3c,0,0x2c);
    puStack_28 = &UNK_0c871e81;
    puStack_1c = &UNK_0c871f11;
    uStack_24 = *(undefined4 *)(psVar1 + 4);
    uStack_18 = *(undefined4 *)(psVar1 + 6);
    sStack_36 = *psVar1;
    uStack_34 = 9;
    (*pcRam200eae98)(auStack_3c);
  }
  return;
}


