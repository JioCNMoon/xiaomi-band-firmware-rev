// FUN_0c4492f4 @ 0xc4492f4  (thumb)

void FUN_0c4492f4(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 5) {
    return;
  }
  if (iRam201100d8 != 0) {
    FUN_0c130d20(6,0x2cb97e60,0x2cbcd0f4,0x2cd1f4d4);
    func_0x0c4c8c08(iRam201100d8);
    iRam201100d8 = 0;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x100002;
  iVar1 = func_0x0c4c8310(param_1);
  if (iVar1 != 0) {
    iStack_30 = iVar1;
  }
  (*pcRam200eb6e4)(auStack_3c);
  LOG10E(0xf);
  return;
}


