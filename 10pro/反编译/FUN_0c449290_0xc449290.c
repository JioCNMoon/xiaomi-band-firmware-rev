// FUN_0c449290 @ 0xc449290  (thumb)

void FUN_0c449290(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  if (iRam201100d8 != 0) {
    FUN_0c130d20(6,0x2cb97e40,0x2cbcd0f4,0x2cd1f404);
    func_0x0c4c8c08(iRam201100d8);
    iRam201100d8 = 0;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x100002;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


