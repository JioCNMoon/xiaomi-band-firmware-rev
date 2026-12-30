// FUN_0c594cb4 @ 0xc594cb4  (thumb)

void FUN_0c594cb4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if (param_1 == 0) {
    FUN_0c31ae44(0x2cbe302c,1);
    uRam2011eb39 = 1;
    uRam2011eb3e = 1;
    FUN_0c5686a4(0x2011eb18,0x28);
    iVar1 = FUN_0c31ae94(0x2cbe302c,0);
    iVar2 = FUN_0c31ae94(0x2cbe303c,0);
    iVar3 = FUN_0c31ae94(0x2cbe2ef8,0);
    if (((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) {
      Dash_Punctuation(1);
    }
  }
  else {
    FUN_0c31ae44(0x2cbe302c,0);
    FUN_0c31ae44(0x2cbe303c,0);
    FUN_0c31ae44(0x2cbe2ef8,0);
    FUN_0c31ae44(0x2cbe30d4,0);
    uRam2011eb39 = 0;
    uRam2011eb3e = 0;
    FUN_0c5686a4(0x2011eb18,0x28);
    Dash_Punctuation(0);
  }
  if (bRam200db9c4 - 6 < 3) {
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x510006;
    (*pcRam200eb6e0)(auStack_44);
    (*pcRam200eb6e4)(auStack_44);
  }
  return;
}


