// FUN_0c009298 @ 0xc009298  (thumb)

uint FUN_0c009298(uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = param_1;
  uStack_1c = param_2;
  uVar2 = LD2OS_writeFile();
  if (param_1 == 0) {
    param_1 = (uint)bRam2008123a;
  }
  uVar3 = (uint)uRam20082c88;
  if ((int)(uVar3 << 0x11) < 0) {
    uVar3 = 0xd4;
LAB_0c009378:
    uVar5 = 4;
  }
  else if ((int)(uVar3 << 0x1d) < 0) {
    uVar3 = 0x106;
    uVar5 = 5;
  }
  else {
    if ((uRam20082c88 & 0x280) != 0) {
      uVar3 = 0xed;
      goto LAB_0c009378;
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      uVar3 = 0xd4;
      uVar5 = 3;
    }
    else if ((uRam20082c88 & 0x13) == 0) {
      uVar3 = 0xa2;
      uVar5 = 1;
    }
    else {
      uVar3 = 0xbb;
      uVar5 = 2;
    }
  }
  if (uVar5 < 4) {
    uVar5 = 4;
  }
  FUN_0c009188(1,&uStack_1c,(int)&uStack_20 + 2);
  FUN_0c006454(0x3132,(int)&uStack_1c + 2);
  uVar4 = uStack_1c >> 0x10;
  FUN_0c006454(0x3133,(int)&uStack_1c + 2);
  if (param_1 == 3) {
    uVar4 = (uVar4 & 0x1ff) - (int)sRam20082c7c;
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if (0x1fe < (int)uVar4) {
      uVar4 = 0x1ff;
    }
    uVar4 = uVar4 & 0xffff;
    if (uVar4 < uVar3) {
      do {
        uVar4 = uVar4 + 0x18 & 0xffff;
        if (uVar3 <= uVar4) {
          uVar4 = uVar3;
        }
        FUN_0c008778(uVar4,uRam20081238);
      } while (uVar4 < uVar3);
      bVar1 = true;
    }
    else {
      if (uVar4 == uVar3) {
        uVar4 = (uStack_1c >> 0x10 & 0x1ff) - (int)sRam20082c80;
        uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
        if (0x1fe < (int)uVar4) {
          uVar4 = 0x1ff;
        }
        if ((uint)uRam20081238 != (uVar4 & 0xffff)) goto LAB_0c0093a6;
      }
      else {
LAB_0c0093a6:
        FUN_0c008778(uVar3);
      }
      bVar1 = false;
    }
    gnss_activate(1,0,uVar5);
    if (!bVar1) goto LAB_0c00936a;
  }
  else {
    uVar4 = uStack_20 >> 0x10;
    BreamNvmemData_Init(1,0,uVar5);
    FUN_0c008778(uVar3,uRam20081238);
    if (uVar5 <= uVar4) goto LAB_0c00936a;
  }
  w11xx_check_dataready(10);
LAB_0c00936a:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


