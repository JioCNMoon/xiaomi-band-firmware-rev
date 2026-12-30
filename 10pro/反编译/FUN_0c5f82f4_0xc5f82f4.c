// FUN_0c5f82f4 @ 0xc5f82f4  (thumb)

void FUN_0c5f82f4(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_4c [56];
  
  if (cRam20125448 != '\0') {
    if (cRam20125456 == '\x1e') {
      cRam20125448 = '\0';
      FUN_0c5f8268();
      if (2 < iRam201253f0) {
        FUN_0c0f9e48();
      }
      FUN_0c12a8bc(auStack_4c,0x32,0x2cc0064c,iRam20125450);
      uVar2 = func_0x0c4c85b0(auStack_4c);
      if (cRam201253cc != '\0') {
        iVar1 = FUN_0c6531b4(auStack_4c,uVar2 & 0xffff);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cc00674,uVar2);
        }
        if ((cRam201253cc != '\0') && (iVar1 = FUN_0c6531b4(0x2cc006a0,3), iVar1 != 0)) {
          FUN_0c130d20(3,0x2cc00674);
        }
      }
      if (pcRam201253c8 != (code *)0x0) {
        (*pcRam201253c8)(uRam20125455,uRam20125454,1);
      }
      iRam2012544c = 0;
      iRam20125450 = 0;
      cRam20125456 = '\0';
      if (iRam20125460 != 0) {
        aod_alarm_cb();
        iRam20125460 = 0;
      }
    }
    else {
      cRam20125456 = cRam20125456 + '\x01';
      iRam20125450 = iRam20125450 - iRam2012544c;
      iRam2012544c = 0;
      FUN_0c130d20(6,0x2cc006a4);
      if ((cRam201253cc != '\0') && (iVar1 = FUN_0c6531b4(0x2cc006f4,3), iVar1 != 0)) {
        FUN_0c130d20(3,0x2cc00674);
      }
    }
    return;
  }
  FUN_0c5f8268();
  return;
}


