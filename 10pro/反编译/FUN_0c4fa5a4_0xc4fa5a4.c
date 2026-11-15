// FUN_0c4fa5a4 @ 0xc4fa5a4  (FUN_0c3a2658)

void FUN_0c4fa5a4(void)

{
  int iVar1;
  undefined1 auStack_38 [36];
  
  if (iRam2011719c < 0x5a) {
    iRam2011719c = iRam2011719c + 10;
  }
  if ((iRam201171a4 != 0) && (iRam201171a0 != 0)) {
    iVar1 = func_0x0c3fb858();
    if ((iVar1 == 0x12) || (iVar1 = func_0x0c3fb858(), iVar1 == 8)) {
      func_0x0c99fd80(iRam201171a4,2,0x2cbbd668,iRam2011719c);
    }
    else {
      func_0x0c99fd80(iRam201171a4,0,0x2cbbd668,iRam2011719c);
    }
    func_0x0c4c90a8(iRam201171a0,iRam2011719c,0);
    func_0x0c130d20(6,0x2cbbece4,0x2cb7aa24,0x2cd2bb5c,iRam2011719c);
  }
  func_0x0c4c8980(auStack_38,0,0x20);
  func_0x0c31adb0(0x2cb6006c,auStack_38,0);
  func_0x0c130d20(6,0x2cbb7564,0x2cb7aa24,0x2cd2bb48,auStack_38);
  iVar1 = func_0x0c130c48(auStack_38,0x2cb60098,7);
  if ((iVar1 != 0) && (((iRam2011719c == 0x23 || (iRam2011719c == 0x41)) || (iRam2011719c == 0x5f)))
     ) {
    func_0x0c4c7ba8(uRam20117198);
    return;
  }
  return;
}


