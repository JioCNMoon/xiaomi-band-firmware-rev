// FUN_0c111d28 @ 0xc111d28  (thumb)

void FUN_0c111d28(void)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uStack_118;
  undefined1 uStack_117;
  undefined1 uStack_116;
  undefined1 uStack_115;
  undefined2 uStack_114;
  undefined4 uStack_110;
  
  uVar1 = 3;
  uStack_118 = 3;
  bVar2 = bRam200bc1f8 - 1;
  uVar3 = (uint)bVar2;
  if (8 < uVar3) {
    return;
  }
  if ((1 << uVar3 & 0x141U) == 0) {
    if ((1 << uVar3 & 0x82U) == 0) {
      if (uVar3 != 3) {
        return;
      }
      if (cRam200bc27d == '\0') {
        if (bRam200bc285 < 5) {
          if (bRam200bc285 == 0) {
            bRam200bc1f8 = bVar2;
            return;
          }
          switch(bRam200bc285) {
          case 2:
            uVar1 = 0x14;
            uStack_115 = 0;
            uStack_116 = uRam200bc284;
            uStack_118 = 9;
            break;
          case 3:
            uVar1 = 6;
            break;
          case 4:
            uVar1 = 7;
            break;
          default:
            uVar1 = 0x15;
            uStack_115 = 0;
            uStack_116 = uRam200bc284;
          }
        }
        else {
          if (bRam200bc285 != 0x10) {
            bRam200bc1f8 = bVar2;
            return;
          }
          uVar1 = 5;
          uStack_116 = uRam200bc280;
          uStack_115 = uRam200bc282;
          uStack_114 = CONCAT11(uStack_114._1_1_,uRam200bc281);
        }
      }
      else {
        uVar1 = 0x11;
        cRam200bc27d = '\0';
        uStack_116 = 0;
        uStack_114 = 0;
        uRam200bc590 = 0;
        uRam200bc594 = 0;
        uStack_110 = 0;
      }
      uStack_117 = uRam200bc283;
      bRam200bc1f8 = bVar2;
      FUN_0c10effc(uVar1,&uStack_118,uRam200bc27e);
      return;
    }
    if (cRam200bc254 != '\0') {
      cRam200bc254 = 0;
      FUN_0c10ef84(1,4);
      return;
    }
  }
  else {
    uVar1 = 0xb2;
  }
  FUN_0c111ca8(uVar1);
  return;
}


