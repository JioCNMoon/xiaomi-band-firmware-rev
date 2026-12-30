// BreamHelper_OnNvmemOut @ 0xc009a6c  (thumb)

uint BreamHelper_OnNvmemOut(uint param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  LD2OS_writeFile();
  if (param_1 < 60000000) {
    uRam20082c88 = uRam20082c88 & 0xfdff;
  }
  else {
    uRam20082c88 = uRam20082c88 | 0x200;
  }
  BreamHelper_EnableBlindGalSearch();
  uStack_20 = 0;
  uStack_1c = extraout_r1;
  uVar3 = LD2OS_writeFile();
  cVar2 = cRam2008123a;
  uVar4 = (uint)uRam20082c88;
  if ((int)(uVar4 << 0x11) < 0) {
    uVar4 = 0xd4;
LAB_0c009378:
    uVar6 = 4;
  }
  else if ((int)(uVar4 << 0x1d) < 0) {
    uVar4 = 0x106;
    uVar6 = 5;
  }
  else {
    if ((uRam20082c88 & 0x280) != 0) {
      uVar4 = 0xed;
      goto LAB_0c009378;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar4 = 0xd4;
      uVar6 = 3;
    }
    else if ((uRam20082c88 & 0x13) == 0) {
      uVar4 = 0xa2;
      uVar6 = 1;
    }
    else {
      uVar4 = 0xbb;
      uVar6 = 2;
    }
  }
  if (uVar6 < 4) {
    uVar6 = 4;
  }
  FUN_0c009188(1,&uStack_1c,(int)&uStack_20 + 2);
  FUN_0c006454(0x3132,(int)&uStack_1c + 2);
  uVar5 = uStack_1c >> 0x10;
  FUN_0c006454(0x3133,(int)&uStack_1c + 2);
  if (cVar2 == '\x03') {
    uVar5 = (uVar5 & 0x1ff) - (int)sRam20082c7c;
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    if (0x1fe < (int)uVar5) {
      uVar5 = 0x1ff;
    }
    uVar5 = uVar5 & 0xffff;
    if (uVar5 < uVar4) {
      do {
        uVar5 = uVar5 + 0x18 & 0xffff;
        if (uVar4 <= uVar5) {
          uVar5 = uVar4;
        }
        FUN_0c008778(uVar5,uRam20081238);
      } while (uVar5 < uVar4);
      bVar1 = true;
    }
    else {
      if (uVar5 == uVar4) {
        uVar5 = (uStack_1c >> 0x10 & 0x1ff) - (int)sRam20082c80;
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
        if (0x1fe < (int)uVar5) {
          uVar5 = 0x1ff;
        }
        if ((uint)uRam20081238 != (uVar5 & 0xffff)) goto LAB_0c0093a6;
      }
      else {
LAB_0c0093a6:
        FUN_0c008778(uVar4);
      }
      bVar1 = false;
    }
    gnss_activate(1,0,uVar6);
    if (!bVar1) goto LAB_0c00936a;
  }
  else {
    uVar5 = uStack_20 >> 0x10;
    BreamNvmemData_Init(1,0,uVar6);
    FUN_0c008778(uVar4,uRam20081238);
    if (uVar6 <= uVar5) goto LAB_0c00936a;
  }
  w11xx_check_dataready(10);
LAB_0c00936a:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar3 & 0xff);
  }
  return uVar3 & 0xff;
}


