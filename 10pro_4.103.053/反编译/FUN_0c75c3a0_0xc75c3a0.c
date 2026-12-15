// FUN_0c75c3a0 @ 0xc75c3a0  (thumb)

void FUN_0c75c3a0(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (iRam2010d760 == 0) {
    uStack_18 = 0x2cc52434;
    uStack_20 = 0x2cddb134;
    uStack_1c = 0x2cc89e54;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  iVar2 = func_0x0c597408();
  if (iVar2 == 0) {
    uVar1 = 0x2f;
  }
  else {
    if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0c75c3ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam2010d760 + 0x20) + 0xc))();
      return;
    }
    if (iVar2 == 2) {
                    /* WARNING: Could not recover jumptable at 0x0c75c404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam2010d760 + 0x20) + 0x10))();
      return;
    }
    if (iVar2 != 3) {
      return;
    }
    uVar1 = 0x61;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_36 = 0x16;
  uStack_38 = uVar1;
  (*pcRam200eae94)(auStack_3c);
  return;
}


