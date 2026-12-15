// FUN_0c74ac2c @ 0xc74ac2c  (thumb)

void FUN_0c74ac2c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_30;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (iRam2010d234 == 0) {
    uStack_18 = 0x2cc52434;
    uStack_20 = 0x2cdd9ea4;
    uStack_1c = 0x2cc877b8;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  iVar1 = func_0x0c597408();
  if (iVar1 == 3) {
    uVar2 = 2;
  }
  else {
    if (iVar1 != 4) {
      return;
    }
    uVar2 = 3;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 10;
  uStack_36 = 0x16;
  uStack_30 = uVar2;
  (*pcRam200eae94)(auStack_3c);
  return;
}


