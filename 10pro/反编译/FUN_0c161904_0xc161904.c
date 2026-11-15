// FUN_0c161904 @ 0xc161904  (FUN_0c3a2658)

void FUN_0c161904(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)bRam200f76c4;
  if (cRam200f76dc != '\0') {
    uVar2 = uVar2 + 1;
  }
  if (uVar2 == 1) {
    uVar1 = func_0x0c4c8818();
    if (param_1 == 0) {
      func_0x0c4c84e8(1,&UNK_0c221f05);
    }
    else {
      func_0x0c4c8d98();
    }
    (*(code *)0x29cf13)(uVar1);
    return;
  }
  return;
}


