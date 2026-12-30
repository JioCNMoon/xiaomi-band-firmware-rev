// FUN_0c323e3c @ 0xc323e3c  (FUN_0c3a2658)

void FUN_0c323e3c(void)

{
  uint uVar1;
  int iVar2;
  uint auStack_50 [5];
  undefined1 auStack_3c [44];
  
  func_0x0c130d20(6,0x2cb60308,0x2cb7af00,0);
  uRam201056d0 = uRam201056d0 | 1;
  if (cRam201056c0 == '\0') {
    cRam201056c0 = '\x01';
    func_0x0c4c8128(0x21,6);
    func_0x0c325dd4(0x200caa48);
    func_0x0c130d20(6,0x2cb6031c,0x2cb7af00,uRam201056d0);
  }
  func_0x0c141fe0(0,auStack_50);
  func_0x0c134a70(auStack_50,auStack_3c);
  uVar1 = auStack_50[0];
  if (auStack_50[0] <= uRam201055b8 + 10) {
    return;
  }
  iVar2 = func_0x0c1610fc();
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb60330,0x2cb7af00);
  }
  func_0x0c141fe0(0,auStack_50);
  func_0x0c134a70(auStack_50,auStack_3c);
  uRam201055b8 = auStack_50[0];
  func_0x0c130d20(6,0x2cb60344,0x2cb7af00,uVar1);
  return;
}


