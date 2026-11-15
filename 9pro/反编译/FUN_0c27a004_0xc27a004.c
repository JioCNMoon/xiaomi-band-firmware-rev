//  @ 0xc27a004  (thumb)

void FUN_0c27a004(int param_1)

{
  char cVar1;
  undefined1 uStack_35;
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  undefined1 uStack_2c;
  undefined1 *puStack_28;
  undefined *puStack_20;
  undefined *puStack_14;
  
  cVar1 = *(char *)(param_1 + 0xc);
  if (cVar1 == '\x01') {
    func_0x0c3caf40(0x2c6bd1fb,0);
  }
  else if (cVar1 == '\x02') {
    func_0x0c1c2784(uRam200cdecc);
    func_0x0c4349c0(auStack_34,0,0x2c);
    uStack_35 = 1;
    uStack_2e = 0x11;
    uStack_2c = 10;
    puStack_28 = &uStack_35;
    puStack_20 = &UNK_0c436481;
    puStack_14 = &UNK_0c4364bd;
    func_0x0c3ca7b4(auStack_34);
    func_0x0c42a210();
    func_0x0c3c903c();
  }
  else if (cVar1 == '\0') {
    func_0x0c3caedc(0x2c6bd1fb);
  }
  return;
}


