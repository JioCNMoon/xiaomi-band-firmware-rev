// FUN_0c446020 @ 0xc446020  (thumb)

void FUN_0c446020(void)

{
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  
  coprocessor_movefromRt(0xc,4,6,in_cr8,in_cr1);
  func_0x0c4c8980(auStack_34,0,0x2c);
  uStack_2e = 0x3f;
  (*pcRam200eb6e0)(auStack_34);
  return;
}


