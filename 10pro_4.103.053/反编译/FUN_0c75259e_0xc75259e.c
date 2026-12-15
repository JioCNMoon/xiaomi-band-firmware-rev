// FUN_0c75259e @ 0xc75259e  (thumb)

void FUN_0c75259e(void)

{
  int in_r3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (*(char *)(in_r3 + 0x1c) != '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc883f0,0x2cc87ddc,0x2cdda6f0,0x55);
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x160055;
  (*pcRam200eae90)(auStack_3c);
  FUN_0c752488();
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x160002;
  (*pcRam200eae94)(auStack_3c);
  return;
}


