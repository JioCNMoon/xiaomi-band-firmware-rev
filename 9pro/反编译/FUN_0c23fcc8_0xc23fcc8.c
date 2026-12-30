// FUN_0c23fcc8 @ 0xc23fcc8  (thumb)

void FUN_0c23fcc8(int param_1)

{
  byte bVar1;
  undefined1 auStack_68 [6];
  undefined2 uStack_62;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  bVar1 = *(byte *)(param_1 + 8);
  FUN_0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    func_0x0c4349c0(auStack_68,0,0x2c);
    uStack_62 = 0x16;
    FUN_0c3ca7b4(auStack_68);
    func_0x0c4349c0(auStack_3c,0);
    uStack_38 = 0x160002;
    FUN_0c3cd6a8(auStack_3c);
  }
  return;
}


