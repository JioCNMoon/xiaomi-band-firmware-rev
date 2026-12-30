// FUN_0c4a60fc @ 0xc4a60fc  (FUN_0c3a2658)

void FUN_0c4a60fc(void)

{
  int iVar1;
  undefined1 in_r12;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  uRam20112e1d = in_r12;
  func_0x0c130d20(6,0x2cbad330,0x2cbace98,0x2cd2573c);
  func_0x0c9b6f1c(1);
  if (iRam20112e18 == 0) {
    func_0x0c130d20(6,0x2cbad34c,0x2cbace98,0x2cd2573c);
  }
  else {
    *(byte *)(iRam20112e18 + 0x18) = *(byte *)(iRam20112e18 + 0x18) & 0xfc | 2;
  }
  FUN_unresolved();
  iVar1 = (**(code **)(iRam200eb688 + 0xc))(0x200d34a0);
  if (iVar1 != 0) {
    func_0x0c130d20(4,0x2cbad05c,0x2cbace98,0x2cd25730,0x38);
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x160038;
    (*pcRam200eb6e0)(auStack_3c);
    func_0x0c4a50b0();
    return;
  }
  func_0x0c4a50b0();
  func_0x0c130d20(4,0x2cbad05c,0x2cbace98,0x2cd25730,0x38);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x160038;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


