// FUN_0c9b1e68 @ 0xc9b1e68  (thumb)

void FUN_0c9b1e68(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 auStack_38 [32];
  
  iVar3 = FUN_0c9dcfc8();
  if (iVar3 == 0) {
    if (cRam2013f6fa != '\0') goto LAB_0c9b1efc;
LAB_0c9b1e82:
    uVar6 = 0x2cb96a90;
  }
  else {
    iVar3 = FUN_0c9dcfc8();
    if (iVar3 == 0) {
      FUN_0c130d20(6,0x2ccada9c,0x2ccad3b4,0x2cdbbab4,0x2cb96a90);
      if (cRam2013f6fa == '\0') goto LAB_0c9b1e82;
      uRam2013f528 = uRam2013f528 & 0xfffffffe;
      uRam2013f604 = uRam2013f604 & 0xfffffffe;
      cRam2013f6fa = '\0';
      uRam2013f6f4 = uRam2013f6f4 & 0xfffffffe;
    }
    else {
      FUN_0c130d20(6,0x2ccada9c,0x2ccad3b4,0x2cdbbab4,0x2cbab0a0);
      if (cRam2013f6fa != '\0') goto LAB_0c9b1efc;
      uRam2013f528 = uRam2013f528 | 1;
      uRam2013f604 = uRam2013f604 | 1;
      uRam2013f6f4 = uRam2013f6f4 | 1;
      cRam2013f6fa = '\x01';
    }
    FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0);
    FUN_0c224a98(uRam2013f368,0x2ccada48,auStack_38,&UNK_0ca6fcf1,0);
    FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0,uRam2013f604);
    FUN_0c224a98(uRam2013f368,0x2ccada60,auStack_38,&UNK_0ca6fcf1,0);
    FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0,uRam2013f6f4);
    FUN_0c224a98(uRam2013f368,0x2ccada80,auStack_38,&UNK_0ca6fcf1,0);
    FUN_0c9b1108(0);
    FUN_0c9b0e0c(0);
    bVar1 = bRam2013f439;
    if ((char)sRam2013f6f8 != cRam2013f438) {
      sRam2013f6f8 = CONCAT11(sRam2013f6f8._1_1_,cRam2013f438);
      FUN_0c981584(0x16,2,0);
    }
    if (bVar1 == sRam2013f6f8._1_1_) {
      if (-1 < iRam2013f8bc) goto LAB_0c9b2048;
    }
    else {
      sRam2013f6f8 = CONCAT11(bVar1,(char)sRam2013f6f8);
      FUN_0c981584(0x16,3,0);
      if (-1 < iRam2013f8bc) {
LAB_0c9b2048:
        uVar6 = 0x2cb96a90;
        if ((char)sRam2013f6f8 == '\0') {
          uVar8 = 0x2cb96a90;
        }
        else {
          uVar8 = 0x2cbab0a0;
        }
        if (sRam2013f6f8._1_1_ != 0) {
          uVar6 = 0x2cbab0a0;
        }
        sVar4 = sRam2013f6f8;
        if (sRam2013f6f8 != 0) {
          sVar4 = 1;
        }
        auStack_38[0] = (undefined1)sVar4;
        FUN_0c130d20(6,0x2ccada04,0x2ccad3b4,0x2cdbbdf4,uVar8,uVar6);
        FUN_0c1101a4(iRam2013f8bc,0x906,auStack_38);
      }
      if (sRam2013f6f8._1_1_ != bVar1) {
        sRam2013f6f8 = CONCAT11(bVar1,(char)sRam2013f6f8);
        FUN_0c981584(0x16,3,0);
      }
    }
    if (cRam2013f6fa == '\0') goto LAB_0c9b1e82;
LAB_0c9b1efc:
    uVar6 = 0x2cbab0a0;
  }
  FUN_0c130d20(6,0x2ccada9c,0x2ccad3b4,0x2cdbbac8,uVar6);
  FUN_0c981450(8,&UNK_0ca715e9,0);
  FUN_0c9e5048(0x2cdc3088,&UNK_0ca71439,0);
  FUN_0c981450(0xf,&UNK_0ca714a9,0);
  piVar2 = piRam2013fe18;
  iVar3 = piRam2013fe18[2];
  piVar9 = piRam2013fe18;
  FUN_0c130d20(6,0x2ccadba8,0x2ccad3b4,0x2cdbbd54,iVar3,piRam2013fe18);
  if (*(char *)((int)piVar2 + 0x1d) != '\0') {
    iVar3 = piVar2[2];
    piVar9 = piVar2;
    FUN_0c130d20(6,0x2ccadba8,0x2ccad3b4,0x2cdbbd28,iVar3,piVar2);
    if (*(char *)((int)piVar2 + 0x1d) != '\0') {
      iVar5 = *piVar2;
      *(int *)piVar2[1] = iVar5;
      *(int *)(iVar5 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      *(undefined1 *)((int)piVar2 + 0x1d) = 0;
      *piVar2 = (int)piRam2013f440;
      piVar2[1] = 0x2013f440;
      piRam2013f440[1] = (int)piVar2;
      piRam2013f440 = piVar2;
      FUN_0c9b0e0c(1);
      FUN_0c9b01c0(1);
      FUN_0c9b14b4();
      FUN_0c9b1a98();
      FUN_0c9b0360();
    }
  }
  iVar5 = *piVar2;
  *(int *)piVar2[1] = iVar5;
  *(int *)(iVar5 + 4) = piVar2[1];
  aod_alarm_cb(piVar2);
  piRam2013fe18 = (int *)0x0;
  if (cRam2013f438 != '\0') {
    piRam2013fe18 = (int *)0x0;
    return;
  }
  uVar7 = (uint)bRam2013f439;
  if (uVar7 != 0) {
    piRam2013fe18 = (int *)0x0;
    return;
  }
  FUN_0c130d20(4,0x2ccadbc4,0x2ccad3b4,0x2cdbbac8,iVar3,piVar9);
  if (uRam2013f6f4 == 0) {
    if (cRam2013f438 != '\0') {
      return;
    }
LAB_0c9b210a:
    cRam2013f438 = 1;
    FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0);
    FUN_0c224a98(uRam2013f368,0x2ccadc10,auStack_38,&UNK_0ca6fcf1,0);
    FUN_0c9b14b4();
    return;
  }
  uRam2013f6f4 = uVar7;
  FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0,0);
  FUN_0c224a98(uRam2013f368,0x2ccada80,auStack_38,&UNK_0ca6fcf1,0);
  bVar1 = bRam2013f439;
  if (cRam2013f438 == '\0') goto LAB_0c9b210a;
  if ((char)sRam2013f6f8 == '\0') {
    sRam2013f6f8 = CONCAT11(sRam2013f6f8._1_1_,1);
    FUN_0c981584(0x16,2);
  }
  if (bVar1 == sRam2013f6f8._1_1_) {
    if (iRam2013f8bc < 0) {
      return;
    }
  }
  else {
    sRam2013f6f8 = CONCAT11(bVar1,(char)sRam2013f6f8);
    FUN_0c981584(0x16,3,0);
    if (iRam2013f8bc < 0) goto LAB_0c9b2242;
  }
  uVar6 = 0x2cb96a90;
  if ((char)sRam2013f6f8 == '\0') {
    uVar8 = 0x2cb96a90;
  }
  else {
    uVar8 = 0x2cbab0a0;
  }
  if (sRam2013f6f8._1_1_ != 0) {
    uVar6 = 0x2cbab0a0;
  }
  sVar4 = sRam2013f6f8;
  if (sRam2013f6f8 != 0) {
    sVar4 = 1;
  }
  auStack_38[0] = (undefined1)sVar4;
  FUN_0c130d20(6,0x2ccada04,0x2ccad3b4,0x2cdbbdf4,uVar8,uVar6);
  FUN_0c1101a4(iRam2013f8bc,0x906,auStack_38);
LAB_0c9b2242:
  if (sRam2013f6f8._1_1_ == bVar1) {
    return;
  }
  sRam2013f6f8 = CONCAT11(bVar1,(char)sRam2013f6f8);
  FUN_0c981584(0x16,3,0);
  return;
}


