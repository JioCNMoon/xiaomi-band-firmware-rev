// FUN_0c009434 @ 0xc009434  (thumb)

uint FUN_0c009434(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort auStack_1a [3];
  
  uVar2 = LD2OS_writeFile();
  if (bRam2008123a - 2 < 2) {
    FUN_0c006454(0x312e,auStack_1a);
    uVar4 = (uint)auStack_1a[0];
    FUN_0c006454(0x312f,auStack_1a);
    iVar5 = (uVar4 & 0x1ff) - (int)cRam20082c7e;
    uVar4 = UnsignedSaturate(iVar5,9);
    UnsignedDoesSaturate(iVar5,9);
    uVar4 = uVar4 & 0xffff;
    if (iVar5 < 0x8a) {
      while (uVar6 = uVar4 + 1 & 0xffff, uVar4 < 0x8a) {
        FUN_0c008b1c(uVar6);
        uVar4 = uVar6;
      }
      w11xx_check_dataready(10);
    }
    else if ((iVar5 != 0x8a) || ((auStack_1a[0] & 0x1ff) - (int)cRam20082c82 != 0x8a))
    goto LAB_0c009494;
  }
  else {
LAB_0c009494:
    FUN_0c008b1c(0x8a);
  }
  FUN_0c009298(bRam2008123a);
  if (param_1 == 2) {
    if (bRam2008123a != 3) {
      FUN_0c006454(0x312e,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 0x1000;
      FUN_0c006504(0x312e);
      FUN_0c006454(0x3140,auStack_1a);
      auStack_1a[0] = auStack_1a[0] & 0xfffe;
      FUN_0c006504(0x3140);
      FUN_0c006454(0x312d,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 3;
      FUN_0c006504(0x312d);
      w11xx_check_dataready(100);
      uVar3 = 0;
LAB_0c009572:
      BreamHandler_Uninit(uVar3,1,0,1,0);
      FUN_0c00882c(0);
      goto LAB_0c00957c;
    }
    BreamHandler_Uninit(1,1,1,1,1);
    w11xx_check_dataready(0x708);
  }
  else {
    if (param_1 == 3) {
      FUN_0c006454(0x312e,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 0x1000;
      FUN_0c006504(0x312e);
      FUN_0c006454(0x3140,auStack_1a);
      auStack_1a[0] = auStack_1a[0] & 0xfffe;
      FUN_0c006504(0x3140);
      FUN_0c006454(0x3132,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 0x1000;
      FUN_0c006504(0x3132);
      FUN_0c006454(0x3143,auStack_1a);
      auStack_1a[0] = auStack_1a[0] & 0xfffe;
      FUN_0c006504(0x3143);
      FUN_0c006454(0x312d,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 3;
      FUN_0c006504(0x312d);
      FUN_0c006454(0x3131,auStack_1a);
      auStack_1a[0] = auStack_1a[0] | 3;
      FUN_0c006504(0x3131);
      w11xx_check_dataready(100);
      BreamHandler_Uninit(0,1,0,1,0);
      uVar3 = 1;
      goto LAB_0c009572;
    }
    if (param_1 != 1) goto LAB_0c00957c;
    BreamHandler_Uninit(0,1,1,1,1);
    BreamHandler_Uninit(1,1,1,1,1);
    w11xx_check_dataready(0x708);
    FUN_0c00882c(1);
    FUN_0c006454(0x312d,auStack_1a);
    auStack_1a[0] = auStack_1a[0] & 0xfffc | 2;
    FUN_0c006504(0x312d);
  }
  FUN_0c006454(0x3131,auStack_1a);
  auStack_1a[0] = auStack_1a[0] & 0xfffc | 2;
  FUN_0c006504(0x3131);
LAB_0c00957c:
  bRam2008123a = (char)param_1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


