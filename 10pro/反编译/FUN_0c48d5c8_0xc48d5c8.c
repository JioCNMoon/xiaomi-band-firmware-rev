// FUN_0c48d5c8 @ 0xc48d5c8  (thumb)

void FUN_0c48d5c8(void)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 4) {
    return;
  }
  if (iRam20111c1c + 1 < 5) {
    iRam20111c1c = iRam20111c1c + 1;
    return;
  }
  iRam20111c1c = 0;
  FUN_0c130d20(6,0x2cba90d8,0x2cb96350,0x2cd24498);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_36 = 0x33;
  uStack_34 = 8;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


