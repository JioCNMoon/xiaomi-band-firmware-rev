// FUN_0c557fc8 @ 0xc557fc8  (thumb)

void FUN_0c557fc8(void)

{
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  FUN_0c130d20(6,0x2cbd58a4,0x2cbd4ddc,0x2cd368f0);
  FUN_0c130d20(6,0x2cbd52a0,0x2cbd4ddc,0x2cd368dc);
  if (iRam2011cb7c != 0) {
    func_0x0c4c8c08();
    iRam2011cb7c = 0;
  }
  if (iRam2011cb80 != 0) {
    FUN_0c130d20(6,0x2cbd58c0,0x2cbd4ddc,0x2cd368f0,iRam2011cb80);
    FUN_0c555ddc(iRam2011cb80,0);
    FUN_0c555c24(iRam2011cb80);
  }
  func_0x0c4c8980(auStack_68,0,0x2c);
  uStack_64 = 0x290004;
  (*pcRam200eb6e0)(auStack_68);
  func_0x0c4c8980(auStack_3c,0);
  uStack_30 = 2;
  uStack_38 = 0x290006;
  (*pcRam200eb6e4)(auStack_3c);
  FUN_0c557f40();
  FUN_0c55b470();
  return;
}


