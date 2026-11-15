// FUN_0c652cfc @ 0xc652cfc  (FUN_0c3a2658)

void FUN_0c652cfc(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_50 [64];
  
  func_0x0c4c8980(auStack_50,0,0x40);
  func_0x0c130d20(4,0x2cc16a38,0x2cb9da58,0x2cd4bcd0,bRam20126eb8);
  if (bRam20126eb8 < 6) {
    func_0x0c12a8bc(auStack_50,0x40,0x2cc16a48);
    uVar1 = func_0x0c4c85b0(auStack_50);
    iVar2 = func_0x0c2f0b8c(uRam20126ebc,0x20126ec0,0x26,auStack_50,uVar1);
    if (iVar2 != 0) {
      uVar3 = func_0x0c4c85b0(auStack_50);
      func_0x0c130d20(3,0x2cc16a64,0x2cb9da58,0x2cd4bcd0,uVar3);
      bRam20126eb8 = 0;
      return;
    }
  }
  bRam20126eb8 = 0;
  return;
}


