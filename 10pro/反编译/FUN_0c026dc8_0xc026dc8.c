// FUN_0c026dc8 @ 0xc026dc8  (thumb)

uint FUN_0c026dc8(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort auStack_1a [3];
  
  uVar2 = FUN_0c028ce8();
  if (bRam200b08d4 - 2 < 2) {
    FUN_0c023edc(0x312e,auStack_1a);
    uVar4 = (uint)auStack_1a[0];
    FUN_0c023edc(0x312f,auStack_1a);
    uVar4 = (uVar4 & 0x1ff) - (int)cRam200b2787;
    if ((int)uVar4 < 0x8a) {
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f) & 0xffff;
      do {
        uVar4 = uVar4 + 1 & 0xffff;
        FUN_0c026510(uVar4);
      } while (uVar4 != 0x8a);
      FUN_0c0291f0(10);
    }
    else if ((uVar4 != 0x8a) || ((auStack_1a[0] & 0x1ff) - (int)cRam200b2782 != 0x8a))
    goto LAB_0c026e8a;
  }
  else {
LAB_0c026e8a:
    FUN_0c026510(0x8a);
  }
  FUN_0c026c30(bRam200b08d4);
  if (param_1 == 2) {
    if (bRam200b08d4 != 3) {
      FUN_0c023edc(0x312e,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 0x1000;
      FUN_0c023f8c(0x312e);
      FUN_0c023edc(0x3140,auStack_1a);
      auStack_1a[0] = auStack_1a[0] & 0xfffe;
      FUN_0c023f8c(0x3140);
      FUN_0c023edc(0x312d,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 3;
      FUN_0c023f8c(0x312d);
      FUN_0c0291f0(100);
      uVar3 = 0;
LAB_0c026f06:
      FUN_0c0268fc(uVar3,1,0,1,0);
      pKlJpI(0);
      goto LAB_0c026f10;
    }
    FUN_0c0268fc(1,1,1,1,1);
    FUN_0c0291f0(0x708);
  }
  else {
    if (param_1 == 3) {
      FUN_0c023edc(0x312e,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 0x1000;
      FUN_0c023f8c(0x312e);
      FUN_0c023edc(0x3140,auStack_1a);
      auStack_1a[0] = auStack_1a[0] & 0xfffe;
      FUN_0c023f8c(0x3140);
      FUN_0c023edc(0x3132,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 0x1000;
      FUN_0c023f8c(0x3132);
      FUN_0c023edc(0x3143,auStack_1a);
      auStack_1a[0] = auStack_1a[0] & 0xfffe;
      FUN_0c023f8c(0x3143);
      FUN_0c023edc(0x312d,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 3;
      FUN_0c023f8c(0x312d);
      FUN_0c023edc(0x3131,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 3;
      FUN_0c023f8c(0x3131);
      FUN_0c0291f0(100);
      FUN_0c0268fc(0,1,0,1,0);
      uVar3 = 1;
      goto LAB_0c026f06;
    }
    if (param_1 != 1) goto LAB_0c026f10;
    FUN_0c0268fc(0,1,1,1,1);
    FUN_0c0268fc(1,1,1,1,1);
    FUN_0c0291f0(0x708);
    pKlJpI(1);
    FUN_0c023edc(0x312d,auStack_1a);
    auStack_1a[0] = auStack_1a[0] & 0xfffc | 2;
    FUN_0c023f8c(0x312d);
  }
  FUN_0c023edc(0x3131,auStack_1a);
  auStack_1a[0] = auStack_1a[0] & 0xfffc | 2;
  FUN_0c023f8c(0x3131);
LAB_0c026f10:
  bRam200b08d4 = (char)param_1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


