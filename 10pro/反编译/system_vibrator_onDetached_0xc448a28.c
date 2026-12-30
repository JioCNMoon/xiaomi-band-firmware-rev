// system_vibrator_onDetached @ 0xc448a28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_vibrator_onDetached(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 4) {
    return;
  }
  if (cRam2010ffb9 != '\0') {
    if (iRam20110034 != 0) {
      FUN_0c9b39e0(0x2cb97ca0);
      FUN_0c9b2acc(iRam20110034);
      iRam20110034 = 0;
    }
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_3e = 0x1a;
    (*pcRam200eb6e0)(auStack_44);
    return;
  }
  uVar2 = *_FUN_0c448ac0;
  func_0x0c4c8930(0x2010ffc8);
  uRam2010fff8 = 1000;
  uRam2010ffec = 0xb2;
  uRam2010fff0 = 0x80000000;
  uRam2010fff4 = 0xff;
  puRam2010ffcc = &UNK_0c50835d;
  puRam2010ffd8 = &UNK_0c508349;
  uRam2010ffc8 = uVar2;
  func_0x0c4c7ce0(0x2010ffc8);
  return;
}


