// FUN_0c93fe70 @ 0xc93fe70  (thumb)

void FUN_0c93fe70(void)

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
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_15c;
  undefined4 auStack_158 [2];
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined1 auStack_140 [8];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [260];
  
  func_0x0c596e18(auStack_158,0,0x28);
  func_0x0c596e18(auStack_130,0,0xff);
  iVar1 = FUN_0c54c588(0x2cc300d4,auStack_130,0x2cce1184);
  FUN_0ca4ef40(6,0,0x2cce3264,auStack_130);
  iVar2 = func_0x0c597140(0x2cce1184,auStack_130);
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
  FUN_0ca46c20(auStack_130,0x2cce32a8,auStack_158,&uStack_150,&uStack_148,auStack_140,&uStack_138);
  iVar1 = iStack_14c;
  uVar5 = uStack_150;
  iVar3 = FUN_0ca9d8dc(uStack_150,iStack_14c,0,0);
  iVar2 = iStack_144;
  uVar6 = uStack_148;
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
          uStack_168 = 0x53;
          uStack_164 = 0x45;
          iStack_15c = iVar1;
        }
        else {
          uStack_168 = 0x53;
          uStack_164 = 0x45;
          iStack_15c = iVar1;
          iVar7 = iVar2 + -0x80000000;
        }
        goto LAB_0c93ffa6;
      }
      goto LAB_0c940112;
    }
LAB_0c93ff84:
    iVar3 = FUN_0ca9d92c(uVar5,iVar1,0,0);
    if (iVar3 != 0) {
      iStack_15c = iVar1;
      uStack_168 = 0x4e;
      uStack_164 = 0x45;
      goto LAB_0c93ffa6;
    }
    uStack_168 = 0x4e;
  }
  else {
    iVar3 = FUN_0ca9d8dc(uStack_148,iStack_144,0,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca9d92c(uVar6,iVar2,0,0x40568000);
      if (iVar3 != 0) goto LAB_0c9400e4;
      iVar3 = FUN_0ca9d8f0(uVar6,iVar2,0,0xc0568000);
    }
    else {
      iVar3 = FUN_0ca9d8dc(uStack_138,uStack_134,0,0);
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
      uStack_168 = 0x53;
    }
    else {
      uStack_168 = 0x53;
      iVar7 = iVar2 + -0x80000000;
    }
  }
  iVar3 = FUN_0ca9d8f0(uVar5,iVar1,0,0);
  uStack_164 = 0x57;
  if (iVar3 == 0) {
    iStack_15c = iVar1;
  }
  else {
    iStack_15c = iVar1 + -0x80000000;
  }
LAB_0c93ffa6:
  iVar3 = FUN_0ca9d96c(uVar6,iVar7);
  iVar4 = FUN_0ca9d96c(uVar5,iStack_15c);
  uVar8 = FUN_0ca9d338(iVar3);
  uVar8 = FUN_0ca9d09c(uVar6,iVar7,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  uVar8 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x404e0000);
  uVar9 = FUN_0ca9d338(iVar3 * 100);
  uVar9 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
  uVar8 = FUN_0ca9d338(iVar4);
  uVar8 = FUN_0ca9d09c(uVar5,iStack_15c,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  uVar8 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x404e0000);
  uVar10 = FUN_0ca9d338(iVar4 * 100);
  uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
                        (int)((ulonglong)uVar8 >> 0x20));
  uVar8 = CONCAT44(iVar2,uVar6);
  FUN_0ca4ef40(6,0,0x2cce3384,auStack_158[0],uVar8,uVar5,iVar1,auStack_158[0]);
  FUN_0c93fd0c(0x2cce33a8,uStack_168,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uStack_168,
               (int)((ulonglong)uVar8 >> 0x20),uVar10,uStack_164);
  uVar5 = FUN_0ca9d9fc(uStack_150,iStack_14c);
  uVar6 = FUN_0ca9d9fc(uStack_148,iStack_144);
  FUN_0c92d6f8(uVar6,uVar5,uRam2011b380);
  return;
}


