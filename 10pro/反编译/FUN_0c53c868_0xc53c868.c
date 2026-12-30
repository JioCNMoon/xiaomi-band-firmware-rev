// FUN_0c53c868 @ 0xc53c868  (thumb)

void FUN_0c53c868(void)

{
  int iVar1;
  short sVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  func_0x0c4c8980(auStack_44,0,0x2c);
  iVar1 = (**(code **)(iRam200eb688 + 0x30))(0x20002,3);
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cbcd140,0x2cbcc0bc,0x2cd2f78c);
    uStack_40._2_2_ = 2;
    uStack_40._0_2_ = 3;
    do {
      sVar2 = (short)uStack_40 + 1;
      (*pcRam200eb6e0)(auStack_44);
      uStack_40._0_2_ = sVar2;
    } while (sVar2 != 8);
    uStack_40 = CONCAT22(uStack_40._2_2_,2);
    (*pcRam200eb6e0)(auStack_44);
  }
  iVar1 = (**(code **)(iRam200eb688 + 0x30))(0x20001,3);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cbcd164,0x2cbcc0bc,0x2cd2f78c);
  uStack_40 = 0x20001;
  (*pcRam200eb6e0)(auStack_44);
  return;
}


