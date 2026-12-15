// FUN_0c756e20 @ 0xc756e20  (thumb)

void FUN_0c756e20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  uVar2 = FUN_0c90099c(0x12,0,0);
  FUN_0ca4ef40(6,0,0x2cc891c4,0x2cc52d8c,0x2cddac60,uVar2);
  if (cRam2010d4b5 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c756e6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eaea0)(0);
    return;
  }
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 0x160029;
  (*pcRam200eae90)(auStack_44);
  return;
}


