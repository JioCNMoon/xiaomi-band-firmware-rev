//  @ 0xc2b4964  (thumb)

void FUN_0c2b4964(void)

{
  undefined4 in_r3;
  int iVar1;
  int iVar2;
  
  func_0x0c06b0e8(6,0x2c6d5350,0x2c6af358,0x2c6d7486,in_r3);
  uRam200cf340 = 0;
  uRam200cf344 = 0;
  uRam200cf374 = 0;
  uRam200cf758 = 0;
  FUN_0c2ac938();
  if (iRam200cf74c != 0) {
    func_0x0c3b5ca0();
    iRam200cf74c = 0;
  }
  if (iRam200cf750 != 0) {
    func_0x0c3b5ca0();
    iRam200cf750 = 0;
  }
  if (iRam200cf754 != 0) {
    func_0x0c3b5ca0();
    iRam200cf754 = 0;
  }
  uRam200cf2d2 = 0;
  func_0x0c1e0c7c(&UNK_0c338ce5,0);
  iVar2 = 0x200cf648;
  for (iVar1 = 0; iVar1 < (int)(uint)bRam200cf644; iVar1 = iVar1 + 1) {
    func_0x0c1f1744(iVar2);
    iVar2 = iVar2 + 4;
  }
  bRam200cf644 = 0;
  return;
}


