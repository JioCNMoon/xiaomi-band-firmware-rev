// FUN_0c00b2c4 @ 0xc00b2c4  (thumb)

uint FUN_0c00b2c4(uint param_1)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  LD2OS_writeFile();
  uVar3 = uRam20082c88;
  uVar5 = uRam20082c88 & 0xfe7f;
  if (6 < param_1) {
    uVar5 = uVar5 | 0x80;
  }
  uRam20082c88 = uVar5;
  uVar9 = BreamHelper_EnableBlindGalSearch();
  uStack_1c = (uint)((ulonglong)uVar9 >> 0x20);
  if (uVar5 == uVar3) {
    return (uint)uVar9;
  }
  if (cRam2008123a == '\0') {
    uVar4 = FUN_0c080b84();
    return uVar4;
  }
  uStack_20 = 0;
  uVar4 = LD2OS_writeFile();
  cVar2 = cRam2008123a;
  uVar6 = (uint)uRam20082c88;
  if ((int)(uVar6 << 0x11) < 0) {
    uVar6 = 0xd4;
LAB_0c009378:
    uVar8 = 4;
  }
  else if ((int)(uVar6 << 0x1d) < 0) {
    uVar6 = 0x106;
    uVar8 = 5;
  }
  else {
    if ((uRam20082c88 & 0x280) != 0) {
      uVar6 = 0xed;
      goto LAB_0c009378;
    }
    if ((int)(uVar6 << 0x1c) < 0) {
      uVar6 = 0xd4;
      uVar8 = 3;
    }
    else if ((uRam20082c88 & 0x13) == 0) {
      uVar6 = 0xa2;
      uVar8 = 1;
    }
    else {
      uVar6 = 0xbb;
      uVar8 = 2;
    }
  }
  if (uVar8 < 4) {
    uVar8 = 4;
  }
  FUN_0c009188(1,&uStack_1c,(int)&uStack_20 + 2);
  FUN_0c006454(0x3132,(int)&uStack_1c + 2);
  uVar7 = uStack_1c >> 0x10;
  FUN_0c006454(0x3133,(int)&uStack_1c + 2);
  if (cVar2 == '\x03') {
    uVar7 = (uVar7 & 0x1ff) - (int)sRam20082c7c;
    uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
    if (0x1fe < (int)uVar7) {
      uVar7 = 0x1ff;
    }
    uVar7 = uVar7 & 0xffff;
    if (uVar7 < uVar6) {
      do {
        uVar7 = uVar7 + 0x18 & 0xffff;
        if (uVar6 <= uVar7) {
          uVar7 = uVar6;
        }
        FUN_0c008778(uVar7,uRam20081238);
      } while (uVar7 < uVar6);
      bVar1 = true;
    }
    else {
      if (uVar7 == uVar6) {
        uVar7 = (uStack_1c >> 0x10 & 0x1ff) - (int)sRam20082c80;
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
        if (0x1fe < (int)uVar7) {
          uVar7 = 0x1ff;
        }
        if ((uint)uRam20081238 != (uVar7 & 0xffff)) goto LAB_0c0093a6;
      }
      else {
LAB_0c0093a6:
        FUN_0c008778(uVar6);
      }
      bVar1 = false;
    }
    gnss_activate(1,0,uVar8);
    if (!bVar1) goto LAB_0c00936a;
  }
  else {
    uVar7 = uStack_20 >> 0x10;
    BreamNvmemData_Init(1,0,uVar8);
    FUN_0c008778(uVar6,uRam20081238);
    if (uVar8 <= uVar7) goto LAB_0c00936a;
  }
  w11xx_check_dataready(10);
LAB_0c00936a:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar4 & 0xff);
  }
  return uVar4 & 0xff;
}


