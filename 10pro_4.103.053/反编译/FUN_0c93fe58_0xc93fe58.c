// FUN_0c93fe58 @ 0xc93fe58  (thumb)

void FUN_0c93fe58(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int iStack_164;
  undefined4 auStack_160 [2];
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined1 auStack_148 [8];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [260];
  
  func_0x0c596e18(auStack_160,0,0x28);
  func_0x0c596e18(auStack_138,0,0xff);
  iVar1 = FUN_0c54c588(0x2cc300d4,auStack_138,0x2cce1184);
  FUN_0ca4ef40(6,0,0x2cce3264,auStack_138);
  iVar2 = func_0x0c597140(0x2cce1184,auStack_138);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cce3284);
LAB_0c9400ae:
    FUN_0ca4ef40(4,0,0x2cce333c);
    return;
  }
  if (iVar1 < 1) {
    FUN_0ca4ef40(3,0,0x2cce330c);
    goto LAB_0c9400ae;
  }
  FUN_0ca46c20(auStack_138,0x2cce32a8,auStack_160,&uStack_158,&uStack_150,auStack_148,&uStack_140);
  iVar1 = iStack_154;
  uVar5 = uStack_158;
  iVar3 = FUN_0ca9d8dc(uStack_158,iStack_154,0,0);
  iVar2 = iStack_14c;
  uVar6 = uStack_150;
  iVar7 = iVar2;
  if (iVar3 == 0) {
    uVar8 = FUN_0ca9d0a0(uVar5,iVar1,0,0x40590000);
    iVar3 = FUN_0ca9d8f0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0xe0000000,0x3f50624d);
    if (iVar3 != 0) {
      uVar8 = FUN_0ca9d0a0(uVar6,iVar2,0,0x40590000);
      iVar3 = FUN_0ca9d8f0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0xe0000000,0x3f50624d);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cce32e0);
        goto LAB_0c9400ae;
      }
      iVar3 = FUN_0ca9d92c(uVar6,iVar2,0,0x40568000);
      if ((iVar3 != 0) || (iVar3 = FUN_0ca9d8f0(uVar6,iVar2,0,0xc0568000), iVar3 != 0))
      goto LAB_0c9400e4;
      goto LAB_0c93ff60;
    }
    iVar3 = FUN_0ca9d92c(uVar6,iVar2,0,0x40568000);
    if (((iVar3 != 0) || (iVar3 = FUN_0ca9d8f0(uVar6,iVar2,0,0xc0568000), iVar3 != 0)) ||
       (iVar3 = FUN_0ca9d92c(uVar5,iVar1,0,0x40668000), iVar3 != 0)) goto LAB_0c9400e4;
    iVar3 = FUN_0ca9d92c(uVar6,iVar2,0,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca9d92c(uVar5,iVar1,0,0);
      if (iVar3 != 0) {
        iVar3 = FUN_0ca9d8f0(uVar6,iVar2,0,0);
        if (iVar3 == 0) {
          uStack_170 = 0x53;
          uStack_16c = 0x45;
          iStack_164 = iVar1;
        }
        else {
          uStack_170 = 0x53;
          uStack_16c = 0x45;
          iStack_164 = iVar1;
          iVar7 = iVar2 + -0x80000000;
        }
        goto LAB_0c93ffa6;
      }
      goto LAB_0c940112;
    }
LAB_0c93ff84:
    iVar3 = FUN_0ca9d92c(uVar5,iVar1,0,0);
    if (iVar3 != 0) {
      iStack_164 = iVar1;
      uStack_170 = 0x4e;
      uStack_16c = 0x45;
      goto LAB_0c93ffa6;
    }
    uStack_170 = 0x4e;
  }
  else {
    iVar3 = FUN_0ca9d8dc(uStack_150,iStack_14c,0,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca9d92c(uVar6,iVar2,0,0x40568000);
      if (iVar3 != 0) goto LAB_0c9400e4;
      iVar3 = FUN_0ca9d8f0(uVar6,iVar2,0,0xc0568000);
    }
    else {
      iVar3 = FUN_0ca9d8dc(uStack_140,uStack_13c,0,0);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cce32bc);
        goto LAB_0c9400ae;
      }
LAB_0c93ff60:
      iVar3 = FUN_0ca9d8f0(uVar5,iVar1,0,0xc0668000);
    }
    if (iVar3 != 0) {
LAB_0c9400e4:
      FUN_0ca4ef40(3,0,0x2cce335c);
      return;
    }
    iVar3 = FUN_0ca9d92c(uVar6,iVar2,0,0);
    if (iVar3 != 0) goto LAB_0c93ff84;
LAB_0c940112:
    iVar3 = FUN_0ca9d8f0(uVar6,iVar2,0,0);
    if (iVar3 == 0) {
      uStack_170 = 0x53;
    }
    else {
      uStack_170 = 0x53;
      iVar7 = iVar2 + -0x80000000;
    }
  }
  iVar3 = FUN_0ca9d8f0(uVar5,iVar1,0,0);
  uStack_16c = 0x57;
  if (iVar3 == 0) {
    iStack_164 = iVar1;
  }
  else {
    iStack_164 = iVar1 + -0x80000000;
  }
LAB_0c93ffa6:
  iVar3 = FUN_0ca9d96c(uVar6,iVar7);
  iVar4 = FUN_0ca9d96c(uVar5,iStack_164);
  uVar8 = FUN_0ca9d338(iVar3);
  uVar8 = FUN_0ca9d09c(uVar6,iVar7,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  uVar8 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x404e0000);
  uVar9 = FUN_0ca9d338(iVar3 * 100);
  uVar9 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
  uVar8 = FUN_0ca9d338(iVar4);
  uVar8 = FUN_0ca9d09c(uVar5,iStack_164,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  uVar8 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x404e0000);
  uVar10 = FUN_0ca9d338(iVar4 * 100);
  uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
                        (int)((ulonglong)uVar8 >> 0x20));
  uVar8 = CONCAT44(iVar2,uVar6);
  FUN_0ca4ef40(6,0,0x2cce3384,auStack_160[0],uVar8,uVar5,iVar1,auStack_160[0]);
  FUN_0c93fd0c(0x2cce33a8,uStack_170,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uStack_170,
               (int)((ulonglong)uVar8 >> 0x20),uVar10,uStack_16c);
  uVar5 = FUN_0ca9d9fc(uStack_158,iStack_154);
  uVar6 = FUN_0ca9d9fc(uStack_150,iStack_14c);
  FUN_0c92d6f8(uVar6,uVar5,uRam2011b380);
  return;
}


