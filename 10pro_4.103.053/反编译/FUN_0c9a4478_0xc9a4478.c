// FUN_0c9a4478 @ 0xc9a4478  (thumb)

int FUN_0c9a4478(int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 auStack_118 [248];
  undefined1 *puStack_20;
  undefined1 uStack_11;
  
  cVar2 = cRam2011ee55;
  if (cRam2011eb54 == '\x02') {
    cRam2011eb56 = '\x03';
    iVar1 = FUN_0c9a1810(0x2011eb56,0x2011eb58);
    if (cRam2011eb56 != '\0') {
      if ((cRam2011eb5a == '\x01') && (cVar2 = (char)uRam2011eb58, (char)uRam2011eb58 != '\x10')) {
LAB_0c9a44ea:
        FUN_0c9a96f0(cVar2,3);
        if (cVar2 == '\0') {
          return 3;
        }
        if ((int)((uint)uRam2011f18c << 0x17) < 0) {
          iVar1 = 0xe6;
        }
        else {
          uRam2011eb4e = 1;
          cRam2011eb4c = cVar2;
          iVar1 = FUN_0c9a81c0();
          if (iVar1 == 0) {
            uRam2011f18c = uRam2011f18c | 0x100;
            FUN_0c9ab0dc(0x2011f388,4,2);
          }
        }
        return iVar1;
      }
      if (cRam2011eb56 != '\x01') {
        if ((cRam2011eb74 == '\x01') && (cVar2 = cRam2011eb72, cRam2011eb72 != '\x10'))
        goto LAB_0c9a44ea;
        if (cRam2011eb56 != '\x02') {
          if ((cRam2011eb8e == '\x01') && (cVar2 = (char)uRam2011eb8c, cVar2 != '\x10'))
          goto LAB_0c9a44ea;
          if (cRam2011eb56 != '\x03') {
            return iVar1;
          }
        }
      }
    }
    puStack_20 = &uStack_11;
    uStack_11 = 4;
    iVar1 = FUN_0c9a543c(1,0,2,1);
    if (iVar1 == 0) {
      uRam2011ebe0 = uStack_11;
    }
    return iVar1;
  }
  if ((cRam2011eb54 != '\t') || (sRam2011ee5a != 0xf3)) {
    return param_1;
  }
  FUN_0c9a5ef0(1,cRam2011ee55);
  if ((cRam2011ee54 != '\f') || (cRam2011eb54 != '\t')) {
    auStack_118[0] = 3;
    goto LAB_0c9a2cde;
  }
  if (((cVar2 == cRam2011eef7) && (cRam2011eef8 == '0')) && (cRam2011eef6 == '0')) {
LAB_0c9a2d3c:
    FUN_0c9a50d0(0x30,0x800);
  }
  else {
    if (cVar2 == cRam2011eefc) {
      if ((cRam2011eefd == '0') && (cRam2011eefb == '0')) goto LAB_0c9a2d3c;
      if (cVar2 == cRam2011ef01) goto LAB_0c9a2da6;
      if (cVar2 == cRam2011eef7) goto LAB_0c9a2dbc;
LAB_0c9a2d60:
      if ((cRam2011eefd != '\x05') || (cRam2011eefb != '\x05')) goto LAB_0c9a2d12;
      if (cVar2 == cRam2011eef7) goto LAB_0c9a2dcc;
LAB_0c9a2d74:
      if ((cRam2011eefd == '\x05') && (cRam2011eefb == '\x05')) {
        iVar1 = 1;
        goto LAB_0c9a2e5e;
      }
    }
    else {
      if (cVar2 == cRam2011ef01) {
LAB_0c9a2da6:
        if ((cRam2011ef02 == '0') && (cRam2011ef00 == '0')) goto LAB_0c9a2d3c;
        if (cVar2 == cRam2011eef7) goto LAB_0c9a2dbc;
LAB_0c9a2db6:
        if (cVar2 == cRam2011eefc) goto LAB_0c9a2d60;
LAB_0c9a2d12:
        if (((cVar2 != cRam2011ef01) || (cRam2011ef02 != '\x05')) || (cRam2011ef00 != '\x05')) {
          cRam2011ee55 = cVar2;
          FUN_0c9a5cac(5,cVar2);
          return 0;
        }
        if (cVar2 == cRam2011eef7) goto LAB_0c9a2dcc;
      }
      else {
        if (cVar2 != cRam2011eef7) goto LAB_0c9a2d12;
LAB_0c9a2dbc:
        if ((cRam2011eef8 != '\x05') || (cRam2011eef6 != '\x05')) goto LAB_0c9a2db6;
LAB_0c9a2dcc:
        if ((cRam2011eef8 == '\x05') && (cRam2011eef6 == '\x05')) {
          iVar1 = 0;
          goto LAB_0c9a2e5e;
        }
      }
      if (cVar2 == cRam2011eefc) goto LAB_0c9a2d74;
    }
    cRam2011ee55 = cVar2;
    if (((cVar2 == cRam2011ef01) && (cRam2011ef02 == '\x05')) && (cRam2011ef00 == '\x05')) {
      iVar1 = 2;
LAB_0c9a2e5e:
      cRam2011ee55 = cVar2;
      FUN_0c9a5cfc(*(undefined1 *)(iVar1 * 5 + 0x2011eef4));
      return 0;
    }
  }
  if (((((cRam2011eef7 != cVar2) || (cRam2011eef8 != 'A')) || (cRam2011eef6 != 'A')) &&
      (((cRam2011eefc != cVar2 || (cRam2011eefd != 'A')) || (cRam2011eefb != 'A')))) &&
     (((cRam2011ef01 != cVar2 || (cRam2011ef02 != 'A')) || (cRam2011ef00 != 'A')))) {
    FUN_0c9a5cd8();
    return 0;
  }
  FUN_0c9a50d0(0x41,0x800);
  auStack_118[0] = 0;
LAB_0c9a2cde:
  FUN_0c9a5dc0(0x18,auStack_118);
  return 0;
}


