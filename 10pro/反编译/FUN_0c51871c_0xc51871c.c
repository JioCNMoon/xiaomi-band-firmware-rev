// FUN_0c51871c @ 0xc51871c  (thumb)

void FUN_0c51871c(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 0) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    puStack_28 = &UNK_0ca461f1;
    puStack_1c = &UNK_0ca4621d;
    uStack_38 = 0x16001e;
    (*pcRam200eb6e4)(auStack_3c);
    iVar1 = FUN_0c40269c();
    if ((iVar1 != 0) || (iVar1 = FUN_0c402670(), iVar1 != 0)) {
      FUN_0c4026cc(0);
    }
    FUN_0c130d20(6,0x2cbc4524,0x2cb8858c,0x2cd2d018);
    if (cRam20118181 != '\0') {
      cRam20118181 = '\0';
    }
    uRam20118180 = 0;
    uRam2011817f = 0;
    FUN_0c9d9860(0x140000);
    FUN_0c9dabbc(uRam201180b8,uRam201180bc,uRam201180c0);
    return;
  }
  return;
}


