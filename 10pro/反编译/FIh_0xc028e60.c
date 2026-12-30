// FIh @ 0xc028e60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FIh(uint param_1)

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
  
  FUN_0c028ce8();
  uVar3 = uRam200b2794;
  uVar5 = uRam200b2794 & 0xfe7f;
  if (6 < param_1) {
    uVar5 = uVar5 | 0x80;
  }
  uRam200b2794 = uVar5;
  uVar9 = FUN_0c028cf6();
  uStack_1c = (uint)((ulonglong)uVar9 >> 0x20);
  if (uVar5 == uVar3) {
    return (uint)uVar9;
  }
  if (cRam200b08d4 == '\0') {
    uVar4 = FUN_0c0c0b84();
    return uVar4;
  }
  uStack_20 = 0;
  uVar4 = FUN_0c028ce8();
  cVar2 = cRam200b08d4;
  uVar6 = (uint)uRam200b2794;
  if ((int)(uVar6 << 0x11) < 0) {
    uVar6 = 0xd4;
LAB_0c026d0c:
    uVar8 = 4;
  }
  else if ((int)(uVar6 << 0x1d) < 0) {
    uVar6 = 0x106;
    uVar8 = 5;
  }
  else {
    if ((uRam200b2794 & 0x280) != 0) {
      uVar6 = 0xed;
      goto LAB_0c026d0c;
    }
    if ((int)(uVar6 << 0x1c) < 0) {
      uVar6 = 0xd4;
      uVar8 = 3;
    }
    else if ((uRam200b2794 & 0x13) == 0) {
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
  FUN_0c026b20(1,&uStack_1c,(int)&uStack_20 + 2);
  FUN_0c023edc(0x3132,(int)&uStack_1c + 2);
  uVar7 = uStack_1c >> 0x10;
  FUN_0c023edc(0x3133,(int)&uStack_1c + 2);
  if (cVar2 == '\x03') {
    uVar7 = (uVar7 & 0x1ff) - (int)*_FUN_0c026d70;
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
        LUA_CPATH(uVar7,uRam200b08d6);
      } while (uVar7 < uVar6);
      bVar1 = true;
    }
    else {
      if (uVar7 == uVar6) {
        uVar7 = (uStack_1c >> 0x10 & 0x1ff) - (int)sRam200b2784;
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
        if (0x1fe < (int)uVar7) {
          uVar7 = 0x1ff;
        }
        if ((uVar7 & 0xffff) != (uint)uRam200b08d6) goto LAB_0c026d3e;
      }
      else {
LAB_0c026d3e:
        LUA_CPATH(uVar6);
      }
      bVar1 = false;
    }
    FUN_0c026a0c(1,0,uVar8);
    if (!bVar1) goto LAB_0c026cfe;
  }
  else {
    uVar7 = uStack_20 >> 0x10;
    FUN_0c026bd8(1,0,uVar8);
    LUA_CPATH(uVar6,uRam200b08d6);
    if (uVar8 <= uVar7) goto LAB_0c026cfe;
  }
  FUN_0c0291f0(10);
LAB_0c026cfe:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar4 & 0xff);
  }
  return uVar4 & 0xff;
}


