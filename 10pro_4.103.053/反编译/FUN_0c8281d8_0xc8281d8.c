// FUN_0c8281d8 @ 0xc8281d8  (thumb)

void FUN_0c8281d8(void)

{
  int iVar1;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined *puStack_48;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  if (iRam2011571c != 0) {
    (**(code **)(iRam2011571c + 0x10))();
  }
  FUN_0c828110();
  if (iRam20115734 == 0) {
    if (cRam20115750 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c828284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam200eaea0)(1);
      return;
    }
  }
  else if (cRam20115750 == '\0') {
    FUN_0ca4ef40(6,0,0x2ccb1aac,0x2ccb1358,0x2cdecdac,iRam20115734);
    func_0x0c596e18(auStack_68,0,0x2c);
    uStack_58 = 0x2cc4b9b8;
    puStack_54 = &UNK_0c871e21;
    puStack_48 = &UNK_0c871e51;
    func_0x0c596e18(auStack_3c,0);
    uStack_38 = 0x20002;
    (*pcRam200eae90)(auStack_3c);
    (*pcRam200eaea4)(auStack_68);
    return;
  }
  func_0x0c596e18(auStack_3c,0);
  uStack_38 = 0x20001;
  (*pcRam200eae94)(auStack_3c);
  return;
}


