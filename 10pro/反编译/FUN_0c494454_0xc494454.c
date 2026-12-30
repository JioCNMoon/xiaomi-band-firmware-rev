// FUN_0c494454 @ 0xc494454  (thumb)

void FUN_0c494454(void)

{
  undefined4 in_r3;
  int iVar1;
  
  FUN_0c130d20(4,0x2cbaa918,0x2cb96350,0x2cd248c8,in_r3);
  if (iRam201121d4 != 0) {
    FUN_0c98151c();
    iRam201121d4 = 0;
  }
  if (iRam201122dc == 0) {
    iVar1 = iRam20112304;
    if (iRam20112304 == 0) {
      uRam201122d8 = 0;
      iRam201122dc = 0;
      return;
    }
  }
  else {
    func_0x0c4c8a30();
    iVar1 = iRam20112304;
    func_0x0c4c8980(iRam20112304,0,0x58);
    uRam201121dc = 0;
    uRam201121e0 = 0;
    uRam201121bc = 0;
    uRam201122d0 = 0;
    uRam201122d4 = 0;
    uRam201121b8 = 0;
    uRam201121c0 = 0;
    uRam201121d0 = 0;
    uRam201121c4 = 0;
    uRam201121cc = 0;
    uRam201121c8 = 0;
  }
  func_0x0c4c7aa8(iVar1);
  iRam20112304 = 0;
  iRam201122dc = 0;
  uRam201122d8 = 0;
  return;
}


