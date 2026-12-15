// FUN_0c825410 @ 0xc825410  (thumb)

void FUN_0c825410(void)

{
  int iVar1;
  short sVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  func_0x0c596e18(auStack_44,0,0x2c);
  iVar1 = (**(code **)(iRam200eade4 + 0x54))(0x20002,3);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2ccb16f0,0x2ccb1358,0x2cdecc3c);
    uStack_40._2_2_ = 2;
    uStack_40._0_2_ = 3;
    do {
      sVar2 = (short)uStack_40 + 1;
      (*pcRam200eae90)(auStack_44);
      uStack_40._0_2_ = sVar2;
    } while (sVar2 != 8);
    uStack_40 = CONCAT22(uStack_40._2_2_,2);
    (*pcRam200eae90)(auStack_44);
  }
  iVar1 = (**(code **)(iRam200eade4 + 0x54))(0x20001,3);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2ccb1714,0x2ccb1358,0x2cdecc3c);
    uStack_40 = 0x20001;
    (*pcRam200eae90)(auStack_44);
  }
  iVar1 = (**(code **)(iRam200eade4 + 0x54))(0x2000d,3);
  if (iVar1 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccb173c,0x2ccb1358,0x2cdecc3c);
  uStack_40 = 0x2000d;
  (*pcRam200eae90)(auStack_44);
  return;
}


