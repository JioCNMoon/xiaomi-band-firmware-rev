// FUN_0c4980fc @ 0xc4980fc  (thumb)

void FUN_0c4980fc(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c130d20(4,0x2cba99e4,0x2cbaae70,0x2cd24a54,in_r3);
  if (iRam201124d8 != 0) {
    FUN_0c98151c();
    iRam201124d8 = 0;
  }
  if (iRam201124dc == 0) {
    iVar1 = iRam201124e8;
    if (iRam201124e8 == 0) {
      iRam201124dc = 0;
      return;
    }
  }
  else {
    func_0x0c4c8a30();
    iVar1 = func_0x0c4c8980(iRam201124e8,0,0x58);
    uRam201124e0 = 0;
    uRam201124d0 = 0;
    uRam201124c8 = 0;
  }
  func_0x0c4c7aa8(iVar1);
  iRam201124e8 = 0;
  iRam201124dc = 0;
  return;
}


