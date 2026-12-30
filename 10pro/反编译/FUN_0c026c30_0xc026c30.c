// FUN_0c026c30 @ 0xc026c30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c026c30(uint param_1,uint param_2)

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
  uVar2 = FUN_0c028ce8();
  if (param_1 == 0) {
    param_1 = (uint)bRam200b08d4;
  }
  uVar3 = (uint)uRam200b2794;
  if ((int)(uVar3 << 0x11) < 0) {
    uVar3 = 0xd4;
LAB_0c026d0c:
    uVar5 = 4;
  }
  else if ((int)(uVar3 << 0x1d) < 0) {
    uVar3 = 0x106;
    uVar5 = 5;
  }
  else {
    if ((uRam200b2794 & 0x280) != 0) {
      uVar3 = 0xed;
      goto LAB_0c026d0c;
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      uVar3 = 0xd4;
      uVar5 = 3;
    }
    else if ((uRam200b2794 & 0x13) == 0) {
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
  FUN_0c026b20(1,&uStack_1c,(int)&uStack_20 + 2);
  FUN_0c023edc(0x3132,(int)&uStack_1c + 2);
  uVar4 = uStack_1c >> 0x10;
  FUN_0c023edc(0x3133,(int)&uStack_1c + 2);
  if (param_1 == 3) {
    uVar4 = (uVar4 & 0x1ff) - (int)*_FUN_0c026d70;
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
        LUA_CPATH(uVar4,uRam200b08d6);
      } while (uVar4 < uVar3);
      bVar1 = true;
    }
    else {
      if (uVar4 == uVar3) {
        uVar4 = (uStack_1c >> 0x10 & 0x1ff) - (int)sRam200b2784;
        uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
        if (0x1fe < (int)uVar4) {
          uVar4 = 0x1ff;
        }
        if ((uVar4 & 0xffff) != (uint)uRam200b08d6) goto LAB_0c026d3e;
      }
      else {
LAB_0c026d3e:
        LUA_CPATH(uVar3);
      }
      bVar1 = false;
    }
    FUN_0c026a0c(1,0,uVar5);
    if (!bVar1) goto LAB_0c026cfe;
  }
  else {
    uVar4 = uStack_20 >> 0x10;
    FUN_0c026bd8(1,0,uVar5);
    LUA_CPATH(uVar3,uRam200b08d6);
    if (uVar5 <= uVar4) goto LAB_0c026cfe;
  }
  FUN_0c0291f0(10);
LAB_0c026cfe:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


