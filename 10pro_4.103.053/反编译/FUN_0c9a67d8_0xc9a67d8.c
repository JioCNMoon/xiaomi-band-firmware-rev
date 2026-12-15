// FUN_0c9a67d8 @ 0xc9a67d8  (thumb)

undefined4 FUN_0c9a67d8(char *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_170 [4];
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 uStack_164;
  char acStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  
  cVar2 = cRam2011efe4;
  cVar1 = cRam2011efc0;
  if (*param_1 != '\0') {
    return 1;
  }
  uVar5 = (uint)bRam2011f008;
  bRam2011f008 = bRam2011f008 | 0x10;
  auStack_170[0] = 4;
  if ((int)(uVar5 << 0x1b) < 0) {
    cRam2011efc1 = param_1[8];
    auStack_170[0] = 0xeb;
    switch(cRam2011efc1) {
    case '\0':
    case '\x05':
    case '\x06':
      goto FUN_0c9a649a;
    case '\x01':
      goto FUN_0c9a64f0;
    case '\x02':
      goto FUN_0c9a64fa;
    case '\x03':
      goto FUN_0c9a65c6;
    default:
      goto FUN_0c9a64ae;
    }
  }
  cRam2011efc1 = param_1[8];
  switch(cRam2011efc1) {
  case '\0':
    if (cRam2011efc0 == '\x02') {
      cRam2011efe4 = (param_1[0x14] == '\x03') << 2;
      uRam2011efec = 0;
      bRam2011f008 = 0x20;
      cRam2011efc1 = 7;
      FUN_0c9a9528(3,0x10,0,&UNK_0c9a6899);
      return 1;
    }
    goto FUN_0c9a649a;
  case '\x01':
    if (cRam2011efc0 == '\x03') {
      if (-1 < (int)(uVar5 << 0x1a)) {
        return 1;
      }
      if (cRam2011efe4 == '\x04') {
        iVar4 = FUN_0c9b054c();
        acStack_c4[0] = (char)iVar4;
        if (iVar4 == 0) {
          return 1;
        }
      }
      else {
        acStack_c4[0] = cRam2011efc0;
      }
      bRam2011f008 = bRam2011f008 & 0xef;
      uStack_c0 = 0;
      uStack_bc = 0;
      uStack_b8 = 8;
      FUN_0c99e4b4(0x2e,acStack_c4);
      return 1;
    }
FUN_0c9a64f0:
    uStack_16c = 0;
    uStack_168 = 0;
    uStack_164 = 8;
    goto FUN_0c9a64fa;
  case '\x02':
    if (cRam2011efc0 == '\x03') {
      acStack_c4[0] = '\x03';
      if (uRam2011efec._1_1_ == '\0') {
        if (cRam2011efe4 != '\x04') goto LAB_0c9a6516;
        iVar4 = FUN_0c9b054c();
      }
      else {
        if (uRam2011efec._1_1_ == '\x02') goto LAB_0c9a6516;
        if (iRam2011eff8 != 0) {
          FUN_0c9917bc();
          iRam2011eff8 = 0;
        }
        uRam2011effc = 0;
        acStack_c4[0] = '\x03';
        if (cVar2 != '\x04') goto LAB_0c9a6516;
        iVar4 = FUN_0c9b05e4();
      }
      acStack_c4[0] = (char)iVar4;
      if (iVar4 == 0) {
        return 1;
      }
LAB_0c9a6516:
      bRam2011f008 = bRam2011f008 & 0xef;
      FUN_0c99e4b4(0x2c,acStack_c4);
      return 1;
    }
FUN_0c9a64fa:
    uVar3 = 0x2c;
    break;
  case '\x03':
    if (cRam2011efc0 == '\x03') {
      if (-1 < (int)(uVar5 << 0x1a)) {
        return 1;
      }
      iVar4 = FUN_0c9a8a6c(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),0);
      if (iVar4 != 0) {
        bRam2011f008 = bRam2011f008 & 0xef;
        acStack_c4[0] = cVar1;
        FUN_0c99e4b4(0x2d,acStack_c4);
        return 1;
      }
      uRam2011f000 = *(undefined4 *)(param_1 + 0x10);
      uRam2011f004 = *(uint *)(param_1 + 0xc);
      if (uRam2011efec._1_1_ == '\0') {
        acStack_c4[0] = '\x03';
        if (cRam2011efe4 != '\x04') goto LAB_0c9a6566;
        iVar4 = FUN_0c9b054c();
      }
      else {
        acStack_c4[0] = '\x03';
        if ((int)((uint)bRam2011f008 << 0x1d) < 0) goto LAB_0c9a6566;
        if (uRam2011eff0 < uRam2011f004) {
          acStack_c4[0] = -0x20;
          goto LAB_0c9a6566;
        }
        if (cRam2011efe4 != '\x04') goto LAB_0c9a6566;
        iVar4 = FUN_0c9b065c(uRam2011f004 & 0xffff);
      }
      acStack_c4[0] = (char)iVar4;
      if (iVar4 == 0) {
        return 1;
      }
LAB_0c9a6566:
      bRam2011f008 = bRam2011f008 & 0xef;
      FUN_0c99e4b4(0x2d,acStack_c4);
      return 1;
    }
FUN_0c9a65c6:
    uVar3 = 0x2d;
    break;
  default:
    goto FUN_0c9a64ae;
  case '\x05':
    if (cRam2011efc0 != '\x03') goto FUN_0c9a649a;
    if ((cRam2011efe4 == '\x04') && (iVar4 = FUN_0c9b06f4(param_1[0xc]), iVar4 == 0)) {
      uRam2011efec = uRam2011efec & 0xff;
      return 1;
    }
    uVar3 = 0x12;
    auStack_170[0] = 3;
    break;
  case '\x06':
    if (cRam2011efc0 == '\x03') {
      FUN_0c9a95e8(&UNK_0c9a6899);
      FUN_0c9a95b0(5);
      return 1;
    }
FUN_0c9a649a:
    uVar3 = 0x2a;
  }
  FUN_0c99e4b4(uVar3,auStack_170);
  bRam2011f008 = bRam2011f008 & 0xef;
FUN_0c9a64ae:
  return 1;
}


