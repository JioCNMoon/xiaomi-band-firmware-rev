// FUN_0c4ca7f4 @ 0xc4ca7f4  (FUN_0c3a2658)

void FUN_0c4ca7f4(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  uVar1 = func_0x0c4ba58c(0);
  uVar1 = uVar1 & 0xff;
  func_0x0c130d20(6,0x2cbb4580,0x2cb7aa24,0x2cd27e40,uVar1);
  iVar2 = func_0x0c4ba2a4();
  if (iVar2 != 0) {
    func_0x0c130d20(4,0x2cbb459c,0x2cb7aa24,0x2cd27e40,uVar1);
    return;
  }
  uVar3 = func_0x0c5cef90();
  func_0x0c130d20(6,0x2cbb45bc,0x2cb7aa24,0x2cd27e40,uVar3);
  iVar2 = func_0x0c5cef90();
  if (iVar2 != 0) {
    func_0x0c5cef7c(0);
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = CONCAT22(0x43,(undefined2)uStack_40);
    (*pcRam200eb6e8)(auStack_44);
  }
  func_0x0c130d20(6,0x2cbb446c,0x2cb7aa24,0x2cd27e94,8);
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_40 = 0xf0008;
  (*pcRam200eb6e0)(auStack_44);
  func_0x0c130d20(6,0x2cbb446c,0x2cb7aa24,0x2cd27e94,0xf);
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_40 = 0xf000f;
  (*pcRam200eb6e0)(auStack_44);
  func_0x0c130d20(6,0x2cbb446c,0x2cb7aa24,0x2cd27e94,0x10);
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_40 = 0xf0010;
  (*pcRam200eb6e0)(auStack_44);
  func_0x0c130d20(6,0x2cbb446c,0x2cb7aa24,0x2cd27e94,0x11);
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_40 = 0xf0011;
  (*pcRam200eb6e0)(auStack_44);
  return;
}


