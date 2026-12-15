// FUN_0c746400 @ 0xc746400  (thumb)

void FUN_0c746400(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (iRam2010d020 == 0) {
    uStack_18 = 0x2cc52434;
    uStack_20 = 0x2cdd9b10;
    uStack_1c = 0x2cc872f0;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  if ((*(int *)(iRam2010d020 + 0x10) != 0) && (*(int *)(iRam2010d020 + 0x18) != 0)) {
    (**(code **)(*(int *)(iRam2010d020 + 0x10) + 0xc))();
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d020 + 0x18));
    if (iVar1 != 0) {
      return;
    }
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 8;
  uStack_36 = 0x16;
  (*pcRam200eae94)(auStack_3c);
  return;
}


