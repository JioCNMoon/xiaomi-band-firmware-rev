// FUN_0c75ce94 @ 0xc75ce94  (thumb)

void FUN_0c75ce94(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (iRam2010d838 == 0) {
    uStack_18 = 0x2cc52434;
    uStack_20 = 0x2cddb240;
    uStack_1c = 0x2cc89fc8;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  iVar1 = FUN_0c8fb718();
  if (iVar1 != 0) {
    return;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x27;
  uStack_36 = 0x16;
  (*pcRam200eae94)(auStack_3c);
  return;
}


