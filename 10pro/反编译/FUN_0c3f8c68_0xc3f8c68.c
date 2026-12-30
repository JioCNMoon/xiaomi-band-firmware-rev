// FUN_0c3f8c68 @ 0xc3f8c68  (thumb)

void FUN_0c3f8c68(void)

{
  int iVar1;
  
  iVar1 = FUN_0c607634();
  if (iVar1 == 0) {
    FUN_0c130bd8(0x200cec04);
    func_0x0c4c8980();
  }
  iVar1 = FUN_0c607634(0x2cc86bf4,0x2cb86120);
  if (iVar1 == 0) {
    uRam200cec44 = FUN_0c12bcd8();
    func_0x0c4c8980();
  }
  iVar1 = FUN_0c607634(0x2cc86bf4,0x2cb8612c);
  if (iVar1 == 0) {
    uRam200cec46 = FUN_0c12bcd8();
    func_0x0c4c8980();
  }
  iVar1 = FUN_0c607634(0x2cb8614c,0x2cb86138);
  if (iVar1 == 0) {
    uRam200cebf8 = FUN_0c12bcd8();
    func_0x0c4c8980();
  }
  iVar1 = FUN_0c607634(0x2cb8614c,0x2cb86158);
  if (iVar1 == 0) {
    uRam200cebfa = FUN_0c12bcd8();
    func_0x0c4c8980();
  }
  FUN_0c12aea0();
  iRam2010c140 = reminder_on_destroy(0x2cb3771c);
  if (iRam2010c140 != 0) {
    FUN_0c130d20(6,0x2cb86194,0x2cb85ff4,0x2cd18f90);
    FUN_0c6073ec(iRam2010c140,0x200cebfc,&UNK_0c4b8b31);
    return;
  }
  FUN_0c130d20(3,0x2cb8616c,0x2cb85ff4,0x2cd18f90);
  return;
}


