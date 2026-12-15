// FUN_0c736284 @ 0xc736284  (thumb)

undefined4 FUN_0c736284(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_84 [8];
  undefined1 auStack_7c [8];
  int iStack_74;
  int iStack_70;
  int iStack_48;
  int iStack_44;
  
  iVar1 = FUN_0c8f3094();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca41608(0,0x2cc84f94,0,1);
    return uVar2;
  }
  iVar1 = FUN_0c8f3078();
  if ((iVar1 == 0) || (iVar1 = FUN_0c8f71c0(), iVar1 == 0)) {
    iVar1 = FUN_0c8f3078();
    if ((iVar1 == 0) && (iVar1 = FUN_0c8f71c0(), iVar1 != 0)) {
      uVar2 = FUN_0ca41974(0x2cc85124);
      FUN_0ca46938(0x2010c9fc,0x80,uVar2);
      return 0x2010c9fc;
    }
    return 0;
  }
  func_0x0c596e18(auStack_7c,0,0x5c);
  FUN_0c8f7190(auStack_7c);
  FUN_0c9005fc(acStack_84,10);
  iVar3 = iStack_70;
  iVar4 = iStack_44;
  if (iStack_70 < iStack_44) {
    if (acStack_84[0] != '\x01') {
LAB_0c736314:
      uVar2 = 0x2cc85104;
LAB_0c736316:
      uVar2 = FUN_0ca41974(uVar2);
      FUN_0ca46938(0x2010c9fc,0x80,uVar2,iStack_70,iStack_74,iStack_44,iStack_48);
      return 0x2010c9fc;
    }
    if (iStack_70 != 0) {
      if (iStack_70 < 0xd) {
        if (iStack_44 != 0) {
          if (iStack_44 < 0xd) goto LAB_0c736434;
          iVar4 = iStack_44 + -0xc;
          if (iStack_70 == 0xc) goto LAB_0c7363da;
          goto LAB_0c7363a2;
        }
        if (iStack_70 != 0xc) {
          iVar4 = 0xc;
          goto LAB_0c736354;
        }
      }
      else {
        iVar3 = iStack_70 + -0xc;
        iVar1 = 0;
        if (iStack_44 != 0) {
LAB_0c736464:
          iVar3 = iStack_70 + -0xc;
          if (iStack_44 < 0xd) {
            if (iVar1 == 0) goto LAB_0c736438;
            goto LAB_0c73644a;
          }
          iVar4 = iStack_44 + -0xc;
          if (iVar1 == 0) goto LAB_0c7363da;
          goto LAB_0c736382;
        }
      }
      iVar4 = 0xc;
LAB_0c73642a:
      uVar2 = FUN_0ca41974(0x2cc85098);
      goto LAB_0c73635c;
    }
LAB_0c73638c:
    if (iStack_44 == 0) {
      iVar4 = 0xc;
      iVar3 = 0xc;
LAB_0c736354:
      uVar2 = FUN_0ca41974(0x2cc85050);
    }
    else {
      iStack_70 = 0xc;
      if (iStack_44 < 0xd) {
LAB_0c73639c:
        iVar3 = iStack_70;
        if (iStack_44 != 0xc) goto LAB_0c736354;
      }
      else {
        iVar4 = iStack_44 + -0xc;
        iVar3 = iStack_70;
      }
LAB_0c7363a2:
      uVar2 = FUN_0ca41974(0x2cc85074);
    }
    goto LAB_0c73635c;
  }
  if (iStack_70 == iStack_44) {
    if (iStack_74 < iStack_48) {
      if (acStack_84[0] == '\x01') {
        if (iStack_70 == 0) goto LAB_0c73638c;
        if (iStack_70 < 0xd) {
LAB_0c736434:
          if (iStack_70 != 0xc) goto LAB_0c73639c;
LAB_0c736438:
          if (iStack_44 < 0xc) goto LAB_0c73642a;
        }
        else {
          iVar3 = iStack_70 + -0xc;
          iVar4 = iStack_44 + -0xc;
        }
LAB_0c7363da:
        uVar2 = FUN_0ca41974(0x2cc850bc);
        goto LAB_0c73635c;
      }
      goto LAB_0c736314;
    }
    if (iStack_74 == iStack_48) {
      uVar2 = FUN_0ca41974(0x2cc84f94);
      return uVar2;
    }
    if (acStack_84[0] != '\x01') goto LAB_0c736334;
    if (iStack_70 == 0) {
LAB_0c7363e4:
      iVar3 = 0xc;
      iVar4 = 0xc;
LAB_0c7363e8:
      uVar2 = FUN_0ca41974(0x2cc84fb0);
      goto LAB_0c73635c;
    }
    if (iStack_70 < 0xd) {
LAB_0c736446:
      if (iStack_70 != 0xc) goto LAB_0c736452;
LAB_0c73644a:
      if (iStack_44 < 0xc) goto LAB_0c73640c;
    }
    else {
      iVar3 = iStack_70 + -0xc;
      iVar4 = iStack_44 + -0xc;
    }
LAB_0c736382:
    uVar2 = FUN_0ca41974(0x2cc85028);
  }
  else {
    if (acStack_84[0] != '\x01') {
LAB_0c736334:
      uVar2 = 0x2cc850e0;
      goto LAB_0c736316;
    }
    if (iStack_70 == 0) {
      if (iStack_44 == 0) goto LAB_0c7363e4;
      iStack_70 = 0xc;
      if (iStack_44 < 0xd) {
LAB_0c736452:
        iVar3 = iStack_70;
        if (iStack_44 != 0xc) goto LAB_0c7363e8;
      }
      else {
        iVar4 = iStack_44 + -0xc;
        iVar3 = iStack_70;
      }
LAB_0c7363c2:
      uVar2 = FUN_0ca41974(0x2cc84fd8);
      goto LAB_0c73635c;
    }
    if (iStack_70 < 0xd) {
      if (iStack_44 != 0) {
        if (iStack_44 < 0xd) goto LAB_0c736446;
        iVar4 = iStack_44 + -0xc;
        if (iStack_70 == 0xc) goto LAB_0c736382;
        goto LAB_0c7363c2;
      }
      if (iStack_70 != 0xc) {
        iVar4 = 0xc;
        goto LAB_0c7363e8;
      }
    }
    else {
      iVar3 = iStack_70 + -0xc;
      if (iStack_44 != 0) goto LAB_0c736464;
    }
    iVar4 = 0xc;
LAB_0c73640c:
    uVar2 = FUN_0ca41974(0x2cc85000);
  }
LAB_0c73635c:
  FUN_0ca46938(0x2010c9fc,0x80,uVar2,iVar3,iStack_74,iVar4,iStack_48);
  return 0x2010c9fc;
}


