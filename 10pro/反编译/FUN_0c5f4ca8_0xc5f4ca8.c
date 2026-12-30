// FUN_0c5f4ca8 @ 0xc5f4ca8  (thumb)

undefined4 FUN_0c5f4ca8(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_r7;
  
  if (param_1 == 0) {
    uRam20124e7c = 0;
    q0FR(0,0x20124e88);
    FUN_0c31ba0c();
    FUN_0c5ed29c(0x2cbfe914);
    FUN_0c31b948(0x29,2);
  }
  else {
    iVar4 = func_0x0c4c9518();
    if (iVar4 == 0) {
      q0FR(0,0x20124e88);
      FUN_0c31ba0c();
      FUN_0c31ba24(0xffffffff);
    }
    else {
      iVar4 = xcE();
      if (iVar4 == 3) {
        uVar2 = *(undefined2 *)(unaff_r7 + 4);
        uVar3 = *(undefined2 *)(unaff_r7 + 8);
        uVar1 = *(undefined1 *)(unaff_r7 + 0xc);
        q0FR(0,0x20124e88);
        FUN_0c31ba0c();
        uRam20124e7d = uVar1;
        uRam20124e7e = uVar3;
        uRam20124e80 = uVar2;
        FUN_0c14a59c(0,0x20124e88,&UNK_0c6b4a55);
      }
      else if (iVar4 != 6) {
        FUN_0c5ed29c(0x2cbfe934);
        return 0;
      }
    }
  }
  FUN_0c5ed29c(0x2cbfe95c);
  return 1;
}


