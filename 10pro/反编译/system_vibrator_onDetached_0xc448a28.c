// system_vibrator_onDetached @ 0xc448a28  (FUN_0c3a2658)

void system_vibrator_onDetached(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  
  iVar2 = func_0x0c4c8210();
  uVar1 = uRam20110028;
  if (iVar2 != 4) {
    return;
  }
  if (cRam2010ffb9 != '\0') {
    if (iRam20110034 != 0) {
      func_0x0c9b39e0(0x2cb97ca0);
      func_0x0c9b2acc(iRam20110034);
      iRam20110034 = 0;
    }
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_3e = 0x1a;
    (*pcRam200eb6e0)(auStack_44);
    return;
  }
  func_0x0c4c8930(0x2010ffc8);
  uRam2010fff8 = 1000;
  uRam2010ffec = 0xb2;
  uRam2010fff0 = 0x80000000;
  uRam2010fff4 = 0xff;
  puRam2010ffcc = &UNK_0c50835d;
  uRam2010ffc8 = uVar1;
  puRam2010ffd8 = &UNK_0c508349;
  func_0x0c4c7ce0(0x2010ffc8);
  return;
}


