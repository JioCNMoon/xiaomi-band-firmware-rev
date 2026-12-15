// FUN_0c678a20 @ 0xc678a20  (thumb)

void FUN_0c678a20(void)

{
  short sVar1;
  undefined1 auStack_3c [4];
  short sStack_38;
  undefined2 uStack_36;
  int iStack_30;
  
  iStack_30 = func_0x0c597408();
  if (iStack_30 < 4) {
    if (iStack_30 < 1) {
      sVar1 = (ushort)(iStack_30 == 0) << 2;
    }
    else {
      sVar1 = 2;
    }
  }
  else if (iStack_30 == 4) {
    iStack_30 = 0;
    sVar1 = 1;
  }
  else {
    sVar1 = 0;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_36 = 0xc;
  sStack_38 = sVar1;
  (*pcRam200eae94)(auStack_3c);
  return;
}


