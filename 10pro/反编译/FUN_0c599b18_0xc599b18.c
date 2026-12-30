// FUN_0c599b18 @ 0xc599b18  (thumb)

void FUN_0c599b18(int param_1)

{
  int iVar1;
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    FUN_0c31ae44(0x2cbe3e88,1);
    FUN_0c599618();
    return;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      FUN_0c31ae44(0x2cbe3e9c,1);
      func_0x0c4c8a30(uRam2011ee14);
      FUN_0c5997d0();
      return;
    }
    if (iVar1 != 3) {
      return;
    }
  }
  func_0x0c4c8980(auStack_34,0,0x2c);
  uStack_2e = 0x51;
  (*pcRam200eb6e0)(auStack_34);
  return;
}


