// FUN_0c027444 @ 0xc027444  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c027444(uint param_1)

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
  
  FUN_0c028ce8();
  if (param_1 < 60000000) {
    uRam200b2794 = uRam200b2794 & 0xfdff;
  }
  else {
    uRam200b2794 = uRam200b2794 | 0x200;
  }
  FUN_0c028cf6();
  uStack_20 = 0;
  uStack_1c = extraout_r1;
  uVar3 = FUN_0c028ce8();
  cVar2 = cRam200b08d4;
  uVar4 = (uint)uRam200b2794;
  if ((int)(uVar4 << 0x11) < 0) {
    uVar4 = 0xd4;
LAB_0c026d0c:
    uVar6 = 4;
  }
  else if ((int)(uVar4 << 0x1d) < 0) {
    uVar4 = 0x106;
    uVar6 = 5;
  }
  else {
    if ((uRam200b2794 & 0x280) != 0) {
      uVar4 = 0xed;
      goto LAB_0c026d0c;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar4 = 0xd4;
      uVar6 = 3;
    }
    else if ((uRam200b2794 & 0x13) == 0) {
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
  FUN_0c026b20(1,&uStack_1c,(int)&uStack_20 + 2);
  FUN_0c023edc(0x3132,(int)&uStack_1c + 2);
  uVar5 = uStack_1c >> 0x10;
  FUN_0c023edc(0x3133,(int)&uStack_1c + 2);
  if (cVar2 == '\x03') {
    uVar5 = (uVar5 & 0x1ff) - (int)*_FUN_0c026d70;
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
        LUA_CPATH(uVar5,uRam200b08d6);
      } while (uVar5 < uVar4);
      bVar1 = true;
    }
    else {
      if (uVar5 == uVar4) {
        uVar5 = (uStack_1c >> 0x10 & 0x1ff) - (int)sRam200b2784;
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
        if (0x1fe < (int)uVar5) {
          uVar5 = 0x1ff;
        }
        if ((uVar5 & 0xffff) != (uint)uRam200b08d6) goto LAB_0c026d3e;
      }
      else {
LAB_0c026d3e:
        LUA_CPATH(uVar4);
      }
      bVar1 = false;
    }
    FUN_0c026a0c(1,0,uVar6);
    if (!bVar1) goto LAB_0c026cfe;
  }
  else {
    uVar5 = uStack_20 >> 0x10;
    FUN_0c026bd8(1,0,uVar6);
    LUA_CPATH(uVar4,uRam200b08d6);
    if (uVar6 <= uVar5) goto LAB_0c026cfe;
  }
  FUN_0c0291f0(10);
LAB_0c026cfe:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar3 & 0xff);
  }
  return uVar3 & 0xff;
}


