// FUN_0c71b318 @ 0xc71b318  (thumb)

void FUN_0c71b318(void)

{
  char acStack_70 [8];
  undefined1 auStack_68 [12];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  
  FUN_0c9005fc(acStack_70,1);
  if (acStack_70[0] == '\x01') {
    func_0x0c596e18(auStack_68,0,0x2c);
    uStack_5c = 2;
    uStack_58 = 0x2cc7e804;
    (*pcRam200eae94)(auStack_68);
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_2c = 0x2cc7e828;
    (*pcRam200eae90)(auStack_3c);
  }
  return;
}


