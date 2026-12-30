// FUN_0c3f8bb4 @ 0xc3f8bb4  (thumb)

void FUN_0c3f8bb4(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_60 [68];
  
  iVar1 = FUN_0c640114();
  if (iVar1 == 0) {
    uRam200cec04 = uRam2cb86048;
    uRam200cec08 = uRam2cb8604c;
    uRam200cec0c = uRam2cb86050;
    uRam200cec10 = uRam2cb86054;
    uRam200cec14 = uRam2cb86058;
    uRam200cec18 = uRam2cb8605c;
    uRam200cec1c = (undefined2)uRam2cb86060;
    iVar1 = aKz(0x2cb86064,0x2cc2fd5c);
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cb8608c,0x2cb85ff4,0x2cd18f4c);
    }
    else {
      func_0x0c4c8980(auStack_60,0,0x40);
      iVar2 = FUN_0c607634(0x2cb35180,0x2cb860b8,iVar1,auStack_60,0x40);
      if (iVar2 == 0) {
        uRam200cebfc = FUN_0c12bcd8(auStack_60);
        func_0x0c4c8980(auStack_60,0,0x40);
      }
      iVar2 = FUN_0c607634(0x2cb35180,0x2cb860c8,iVar1,auStack_60,0x40);
      if (iVar2 == 0) {
        uRam200cebfe = FUN_0c12bcd8(auStack_60);
        func_0x0c4c8980(auStack_60,0,0x40);
      }
      iVar2 = FUN_0c607634(0x2cb35180,0x2cb860d8,iVar1,auStack_60,0x40);
      if (iVar2 == 0) {
        uRam200cec00 = FUN_0c12bcd8(auStack_60);
        func_0x0c4c8980(auStack_60,0,0x40);
      }
      iVar2 = FUN_0c607634(0x2cb35180,0x2cb860f4,iVar1,auStack_60,0x40);
      if (iVar2 == 0) {
        uRam200cec02 = FUN_0c12bcd8(auStack_60);
        func_0x0c4c8980(auStack_60,0,0x40);
      }
      iVar2 = FUN_0c607634(0x2cb35180,0x2cb8610c,iVar1,auStack_60,0x40);
      if (iVar2 == 0) {
        FUN_0c130bd8(0x200cec04,auStack_60,0x40);
        func_0x0c4c8980(auStack_60,0,0x40);
      }
      iVar2 = FUN_0c607634(0x2cc86bf4,0x2cb86120,iVar1,auStack_60,0x40);
      if (iVar2 == 0) {
        uRam200cec44 = FUN_0c12bcd8(auStack_60);
        func_0x0c4c8980(auStack_60,0,0x40);
      }
      iVar2 = FUN_0c607634(0x2cc86bf4,0x2cb8612c,iVar1,auStack_60,0x40);
      if (iVar2 == 0) {
        uRam200cec46 = FUN_0c12bcd8(auStack_60);
        func_0x0c4c8980(auStack_60,0,0x40);
      }
      iVar2 = FUN_0c607634(0x2cb8614c,0x2cb86138,iVar1,auStack_60,0x40);
      if (iVar2 == 0) {
        uRam200cebf8 = FUN_0c12bcd8(auStack_60);
        func_0x0c4c8980(auStack_60,0,0x40);
      }
      iVar2 = FUN_0c607634(0x2cb8614c,0x2cb86158,iVar1,auStack_60,0x40);
      if (iVar2 == 0) {
        uRam200cebfa = FUN_0c12bcd8(auStack_60);
        func_0x0c4c8980(auStack_60,0,0x40);
      }
      FUN_0c12aea0(iVar1);
    }
    iRam2010c140 = reminder_on_destroy(0x2cb3771c);
    if (iRam2010c140 != 0) {
      FUN_0c130d20(6,0x2cb86194,0x2cb85ff4,0x2cd18f90);
      FUN_0c6073ec(iRam2010c140,0x200cebfc,&UNK_0c4b8b31);
      return;
    }
    FUN_0c130d20(3,0x2cb8616c,0x2cb85ff4,0x2cd18f90);
  }
  return;
}


