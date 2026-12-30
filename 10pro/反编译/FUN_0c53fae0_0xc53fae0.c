// FUN_0c53fae0 @ 0xc53fae0  (thumb)

void FUN_0c53fae0(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_68 [6];
  undefined2 uStack_62;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c8210();
  func_0x0c4c8310(param_1);
  if (iVar1 != 7) {
    return;
  }
  FUN_0c53ebe8();
  func_0x0c4c8980(auStack_68,0,0x2c);
  uStack_62 = 0x3b;
  (*pcRam200eb6e4)(auStack_68);
  func_0x0c4c8980(auStack_3c,0);
  uStack_38 = 0x3b0002;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


