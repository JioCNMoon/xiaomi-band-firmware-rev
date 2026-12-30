// FUN_0c594c0c @ 0xc594c0c  (thumb)

void FUN_0c594c0c(int param_1)

{
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (param_1 != 0) {
    FUN_0c31ae44(0x2cbe2c8c,0);
    FUN_0c31ae44(0x2cbe2c64,0);
    FUN_0c31ae44(0x2cbe2c78,0);
    FUN_0c31ae44(0x2cbe2b94,0);
    FUN_0c31ae44(0x2cbe282c,0);
    uRam2011eafc = 0;
    uRam2011eaf8 = 0;
  }
  else {
    FUN_0c31ae44(0x2cbe2c8c,1);
  }
  uRam2011eb1c = param_1 == 0;
  if (bRam200db9c4 - 3 < 3) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x510003;
    (*pcRam200eb6e0)(auStack_3c);
    (*pcRam200eb6e4)(auStack_3c);
  }
  return;
}


