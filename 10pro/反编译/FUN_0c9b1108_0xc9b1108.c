// FUN_0c9b1108 @ 0xc9b1108  (thumb)

void FUN_0c9b1108(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lStack_b0;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  if (param_1 != 0) {
    func_0x0ca01220(&uStack_78,0x2013f36c,0x5c);
    func_0x0ca01220(0x2013f450,&uStack_78,0x5c);
    FUN_0c130d20(6,0x2ccad8c4,0x2ccad3b4,0x2cdbbda0,
                 *(undefined4 *)((uint)bRam2013f450 * 4 + 0x2cdbbf60),iRam2013f45c,iRam2013f458,
                 iRam2013f488,iRam2013f484);
  }
  if (bRam2013f450 == 0) {
LAB_0c9b1138:
    if (cRam2013f52c != '\0') {
      FUN_0c9b0598(0x2ccad908);
    }
LAB_0c9b1140:
    if (lRam2013f568._4_4_ == 0 && (5 < (uint)lRam2013f568) <= lRam2013f568._4_4_) {
      return;
    }
    generate_other_slots_config();
    lRam2013f568._0_4_ = 5;
    lRam2013f568._4_4_ = 0;
    return;
  }
  if ((cRam2013f6fa != '\0') && (iRam2013f528 << 0x1f < 0)) {
    if (cRam2013f52c != '\0') {
      FUN_0c9b0598(0x2ccad860);
    }
    goto LAB_0c9b1140;
  }
  if (bRam2013f450 == 3) {
    FUN_0c9b04cc(0x2ccad910);
    goto LAB_0c9b1140;
  }
  if (bRam2013f450 == 2) {
    iVar1 = FUN_0c981288();
    if ((iVar1 == 1) || (iVar1 = FUN_0c98129c(), iVar1 == 2)) {
      if (cRam2013f52c != '\0') {
        FUN_0c9b0598(0x2cb57fb0);
      }
    }
    else {
      FUN_0c9b04cc(0x2cb57fb0);
    }
    goto LAB_0c9b1140;
  }
  if (bRam2013f450 != 1) goto LAB_0c9b1138;
  FUN_0c131664(&uStack_78);
  FUN_0c1349ac(&uStack_78,&uStack_a4);
  FUN_0c130d20(6,0x2ccad918,0x2ccad3b4,0x2cdbbda0,iStack_90 + 0x76c,iStack_94 + 1,uStack_98,
               iStack_9c,iStack_a0,uStack_a4);
  iVar3 = iRam2013f458 + iRam2013f45c * 0x3c;
  iVar1 = iRam2013f484 + iRam2013f488 * 0x3c;
  iVar2 = iStack_a0 + iStack_9c * 0x3c;
  if (iVar3 != iVar1) {
    if (iVar3 < iVar1) {
      if (iVar2 < iVar3) {
        if (cRam2013f52c != '\0') {
LAB_0c9b138c:
          FUN_0c9b0598(0x2ccad958);
          iVar3 = iRam2013f458 + iRam2013f45c * 0x3c;
          iVar2 = iStack_a0 + iStack_9c * 0x3c;
          goto LAB_0c9b12c8;
        }
        iVar3 = iVar3 - iVar2;
      }
      else {
LAB_0c9b1258:
        if (iVar2 < iVar1) goto LAB_0c9b125c;
        if (cRam2013f52c != '\0') goto LAB_0c9b138c;
LAB_0c9b12c8:
        iVar3 = iVar3 - iVar2;
        if (iVar3 < 1) {
          iVar3 = iVar3 + 0x5a0;
        }
      }
      lStack_b0 = FUN_0c134b24(&uStack_a4);
      lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar3 * 0x3c);
      FUN_0c1349ac(&lStack_b0,&uStack_78);
      goto LAB_0c9b12f4;
    }
    if (iVar2 < iVar3) goto LAB_0c9b1258;
  }
LAB_0c9b125c:
  iVar1 = FUN_0c981288();
  if ((iVar1 == 1) || (iVar1 = FUN_0c98129c(), iVar1 == 2)) {
    if (cRam2013f52c != '\0') {
      FUN_0c9b0598(0x2ccad948);
    }
  }
  else {
    FUN_0c9b04cc(0x2ccad948);
  }
  iVar1 = (iRam2013f484 + iRam2013f488 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
  if (iVar1 < 1) {
    iVar1 = iVar1 + 0x5a0;
  }
  lStack_b0 = FUN_0c134b24(&uStack_a4);
  lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar1 * 0x3c);
  FUN_0c1349ac(&lStack_b0,&uStack_78);
LAB_0c9b12f4:
  uStack_78 = 0;
  FUN_0c130d20(6,0x2ccad968,0x2ccad3b4,0x2cdbbda0,iStack_64 + 0x76c,iStack_68 + 1,uStack_6c,
               uStack_70,uStack_74,0);
  if (lRam2013f568._4_4_ != 0 || lRam2013f568._4_4_ < (5 < (uint)lRam2013f568)) {
    generate_other_slots_config();
    lRam2013f568._0_4_ = 5;
    lRam2013f568._4_4_ = 0;
  }
  uRam2013f530 = uStack_78;
  uRam2013f534 = uStack_74;
  uRam2013f538 = uStack_70;
  uRam2013f53c = uStack_6c;
  iRam2013f540 = iStack_68;
  iRam2013f544 = iStack_64;
  uRam2013f548 = uStack_60;
  uRam2013f54c = uStack_5c;
  uRam2013f550 = uStack_58;
  uRam2013f554 = uStack_54;
  uRam2013f558 = uStack_50;
  lRam2013f568 = FUN_0c9804e0(0x2013f530);
  if (lRam2013f568 != 3) {
    return;
  }
  FUN_0c9b1108(0);
  return;
}


