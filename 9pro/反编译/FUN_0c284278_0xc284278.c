//  @ 0xc284278  (thumb)

void FUN_0c284278(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (uRam200a9dfc != 0 || uRam200a9dfc < (5 < uRam200a9df8)) {
    func_0x0c3b5b28();
    uRam200a9df8 = 5;
    uRam200a9dfc = 0;
  }
  if (iRam200ce6a8 == iVar1) {
    FUN_0c28401c();
  }
  else {
    if (iRam200ce6dc != iVar1) {
      if (iRam200ce6d8 != iVar1) {
        func_0x0c06b0e8(3,0x2c698dfa,0x2c6c1b50,0x2c6c353d);
        return;
      }
      func_0x0c06b0e8(6,0x2c6c1acd,0x2c6c197c,0x2c6c353d);
      uRam200a9e18 = 0;
      iVar1 = func_0x0c417d44(0x2c6c1aed);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6c1b1c,0x2c6c197c,0x2c6c353d);
      }
    }
    uRam200a9e08 = 0;
    func_0x0c3e39a8(0x220002);
  }
  return;
}


