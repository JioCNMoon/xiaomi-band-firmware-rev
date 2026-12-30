// FUN_0c284fa0 @ 0xc284fa0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c284fa0(void)

{
  int iVar1;
  undefined4 uStack_b0;
  undefined1 auStack_ac [8];
  undefined1 uStack_a4;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined *puStack_88;
  undefined *puStack_84;
  
  if (iRam200ce174 == 0) {
    iRam200ce6e8 = iRam200ce174;
    iRam200ce6f8 = iRam200ce174;
    iRam200ce6f4 = iRam200ce174;
    iRam200ce6ec = iRam200ce174;
    iRam200ce6f0 = iRam200ce174;
    iRam200ce6c8 = iRam200ce174;
    iRam200ce6c0 = iRam200ce174;
    iRam200ce6c4 = iRam200ce174;
    iRam200ce6d4 = iRam200ce174;
    iRam200ce6cc = iRam200ce174;
    iRam200ce6d0 = iRam200ce174;
    iRam200ce6bc = iRam200ce174;
    iRam200ce700 = iRam200ce174;
    iRam200ce704 = iRam200ce174;
    iRam200ce6fc = iRam200ce174;
    uRam200a9e09 = 0x5b;
    uRam200ce74d = 0;
    iRam200ce758 = iRam200ce174;
    uRam200cdfc8 = 0;
    iRam200ce678 = iRam200ce174;
    iRam200ce800 = iRam200ce174;
    uRam200ce688 = 0x7fffffff;
    uRam200ce680 = 0x7fffffff;
    uRam200ce168 = FUN_0c41d95c(0x2c6c1ca8);
    iVar1 = FUN_0c417d44(0x2c6c1c79,1);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6c1f59,0x2c6c1cd8,0x2c6c34af);
    }
    if (uRam200a9e14 != 0 || uRam200a9e14 < (5 < uRam200a9e10)) {
      dateYearDigit2();
      uRam200a9e10 = 5;
      uRam200a9e14 = 0;
    }
    if (uRam200a9e04 != 0 || uRam200a9e04 < (5 < uRam200a9e00)) {
      dateYearDigit2();
      uRam200a9e00 = 5;
      uRam200a9e04 = 0;
    }
    if (iRam200ce754 != 0) {
      dateMonthLow();
      iRam200ce754 = 0;
    }
    func_0x0c4349c0(auStack_ac,0,0x9c);
    uStack_b0 = 0x220003;
    uStack_8c = 9;
    uStack_a4 = 1;
    uStack_8b = 0x26;
    uStack_94 = 0xffffffff;
    uStack_90 = 0xffffffff;
    puStack_88 = &UNK_0c304d55;
    puStack_84 = &UNK_0c304e7d;
    FUN_0c3e39b4(&uStack_b0);
  }
  else {
    FUN_0c06b0e8(3,_FUN_0c2850c4,0x2c6c1b50,0x2c6c382a);
  }
  return;
}


