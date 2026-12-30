// FUN_0c511650 @ 0xc511650  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c511650(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  code *pcVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  undefined4 in_cr4;
  uint uStack_4c;
  undefined4 uStack_44;
  uint uStack_34;
  undefined4 uStack_2c;
  
  if (cRam20115b90 == '\0') {
    uVar1 = 0x2cbc33a4;
  }
  else {
    uVar1 = 0x2cbc338c;
  }
  uVar1 = FUN_0c125c38(uVar1);
  iVar2 = FUN_0c40a6c4(param_1,uVar1,1,0,0);
  FUN_0c40a9a4(iVar2,0xffffff);
  if (*(int *)(iVar2 + 0x38) != 0) {
    FUN_0c3ff898(*(int *)(iVar2 + 0x38),0x2010ce74,0xff,0);
  }
  if (*(int *)(iVar2 + 0x40) != 0) {
    FUN_0c3ff898(*(int *)(iVar2 + 0x40),0x2010ce74,0xff,0);
  }
  iVar2 = FUN_0c988474(param_1);
  func_0x0c4c8628(iVar2,0x144,0x58);
  FUN_0c988510(iVar2,0x222222);
  FUN_0c3ff898(iVar2,0x2010cf10,0xff,0);
  uVar1 = FUN_0c125c38(0x2cbc33bc);
  FUN_0c988688(iVar2,uVar1);
  func_0x0c4c9188(iVar2,2,0,0x184);
  func_0x0c4c8bf8(*(undefined4 *)(iVar2 + 0x34),0);
  func_0x0c4c83f0(iVar2,&UNK_0c5d1da5,7,0);
  uVar3 = func_0x0c4c8f30(param_1);
  puVar11 = _FUN_0c5117d8;
  *_FUN_0c5117d8 = uVar3;
  func_0x0c4c8420(uVar3,0x144);
  FUN_0c3ffdec(*puVar11,0);
  func_0x0c4c9188(*puVar11,2,0,0x9a);
  func_0x0c4c8830(*puVar11,2,0);
  uVar3 = *puVar11;
  uVar1 = FUN_0c125c38(0x2cbc2708);
  func_0x0c4c9490(uVar3,uVar1);
  uRam2011790c = 6;
  uRam20117910 = 1;
  uRam200d8728 = 1;
  if (param_2 == (uint *)0x0) goto LAB_0c5117f8;
  uRam20117912 = (undefined2)*param_2;
  uRam20117914 = *param_2;
  if (((uRam20117914 & 0xfffffffd) == 1) || (uRam20115b94 == 0xd0)) {
    uVar1 = FUN_0c4f81a4();
    piVar8 = (int *)FUN_0c4f7e08(uVar1,0x3a);
    if (piVar8 == (int *)0x0) {
      FUN_0c130d20(6,0x2cbb79ac,0x2cb7aa24,0x2cd2c9d4);
      FUN_0c4f75d8(uVar1);
      goto LAB_0c511796;
    }
    iVar13 = *piVar8;
    uStack_4c = FUN_0c4f7af4(piVar8,iVar13,4);
    FUN_0c130d20(6,0x2cbc33d0,0x2cb7aa24,0x2cd2c9d4,iVar13,uStack_4c);
    if (iVar13 == 0) {
      if (9999 < uStack_4c) {
LAB_0c511a5c:
        uRam200d8728 = 0;
        uVar3 = *puVar11;
        uVar4 = FUN_0c125c38(0x2cbc271c);
        func_0x0c4c9490(uVar3,uVar4);
        uRam2011790c = 7;
        uRam20117910 = 2;
      }
    }
    else if ((iVar13 == 1) && (0xa8b < uStack_4c)) goto LAB_0c511a5c;
    FUN_0c4f75d8(uVar1);
    if (uRam20117914 < 0x11) goto LAB_0c51179c;
LAB_0c511b3a:
    if (uRam20117914 == 0x144) {
code_r0x0c511b42:
      uVar3 = *puVar11;
      uVar1 = FUN_0c125c38(0x2cbc26c0);
      func_0x0c4c9490(uVar3,uVar1);
      uRam2011790c = 5;
      uRam20117910 = 5;
    }
  }
  else {
LAB_0c511796:
    if (0x10 < uRam20117914) goto LAB_0c511b3a;
LAB_0c51179c:
    if (uRam20117914 < 6) goto LAB_0c5117f8;
    switch(uRam20117914) {
    case 6:
    case 7:
      goto code_r0x0c511b42;
    case 8:
    case 0x10:
      uVar3 = *puVar11;
      uVar1 = FUN_0c125c38(0x2cbc26e8);
      func_0x0c4c9490(uVar3,uVar1);
      uRam2011790c = 5;
      uRam20117910 = 3;
      break;
    case 0xe:
      uVar3 = *puVar11;
      uVar1 = FUN_0c125c38(0x2cbc269c);
      func_0x0c4c9490(uVar3,uVar1);
      uRam2011790c = 10;
      uRam20117910 = 4;
    }
  }
LAB_0c5117f8:
  if (cRam20115b90 == '\0') goto LAB_0c511802;
  uVar1 = FUN_0c125c38(0x2cbc3400);
  iVar13 = 0xc511a8f;
  FUN_0c988688(iVar2,uVar1);
  uRam20117912 = (undefined2)uRam20115b94;
  if (((uRam20115b94 & 0xfffffffd) == 1) || (uRam20115b94 == 0xd0)) {
    uRam200d8728 = 1;
    uVar3 = *puVar11;
    uVar1 = FUN_0c125c38(0x2cbc3414);
    iVar13 = 0xc511b03;
    func_0x0c4c9490(uVar3,uVar1);
    uRam20117910 = 6;
    uRam2011790c = 5;
    if (iRam20117908 == 0) {
      if (9999 < uRam20117904) goto LAB_0c511be0;
    }
    else if ((iRam20117908 == 1) && (0xa8b < uRam20117904)) {
LAB_0c511be0:
      uRam200d8728 = 0;
      uVar3 = *puVar11;
      uVar1 = FUN_0c125c38(0x2cbc3430);
      iVar13 = 0xc511bf7;
      func_0x0c4c9490(uVar3,uVar1);
      uRam2011790c = 5;
      uRam20117910 = 7;
    }
  }
  uVar3 = *puVar11;
  if (uRam20115b94 < 0x11) {
    if (5 < uRam20115b94) {
      pcVar9 = (code *)(uRam20115b94 - 6);
      switch(pcVar9) {
      case (code *)0x0:
      case (code *)0x1:
        aod_alarm_cb();
        *(undefined4 *)(uVar3 + 0x3c) = 0;
        return;
      case (code *)0x2:
      case (code *)0xa:
        FUN_0c5d4ba8();
        return;
      case (code *)0x3:
      case (code *)0x4:
      case (code *)0x5:
      case (code *)0x6:
      case (code *)0x7:
      case (code *)0x9:
        coprocessor_store(0xb,in_cr4,iVar13 + -0x180);
        if ((byte)*pcVar9 == uVar3) {
          iVar2 = 6;
        }
        else {
          iVar2 = 1;
        }
        puVar10 = puVar11 + iVar2 * 6;
        uStack_44 = param_1;
        do {
          uVar1 = FUN_0c5cd910(uStack_4c,0);
          func_0x0c4c8628(uVar1,0x134,0x200007d1);
          func_0x0c4c7b20(uVar1,1);
          func_0x0c4c93b0(uVar1,0,0,2);
          func_0x0c4c8248(uVar1,8,0);
          uVar1 = func_0x0c4c8f30(uVar1);
          uVar4 = Keyboard(0x2010cf28);
          func_0x0c4c8e78(uVar1,uVar4,0);
          uVar4 = FUN_0c125c38(*puVar11);
          func_0x0c4c9490(uVar1,uVar4);
          func_0x0c4c8bf8(uVar1,0);
          func_0x0c4c8628(uVar1,0x134,0x200007d1);
          uStack_44 = CONCAT13(uStack_44._3_1_,0x990000);
          uStack_44 = CONCAT22(uStack_44._2_2_,0x9999);
          func_0x0c4c8a70(uVar1,uStack_44,0);
          uVar1 = FUN_0c5cd910(uStack_4c,0);
          func_0x0c4c8628(uVar1,0x134,0x200007d1);
          func_0x0c4c7b20(uVar1,1);
          func_0x0c4c93b0(uVar1,0,2);
          FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
          iVar2 = 1;
          puVar12 = puVar11;
          do {
            puVar12 = puVar12 + 1;
            iVar13 = func_0x0c4c9518(*puVar12,0x2cb88ea8);
            if (iVar13 == 0) break;
            uVar4 = FUN_0c5cd910(uVar1,0);
            func_0x0c4c8628(uVar4,0x134,0x200007d1);
            uVar5 = func_0x0c4c8f30(uVar4);
            func_0x0c4c8d60(uVar5,0x2cbf50ac,iVar2);
            func_0x0c4c8090(uVar5);
            iVar13 = func_0x0c4c8100(uVar5);
            uVar4 = func_0x0c4c8f30(uVar4);
            func_0x0c4c8628(uVar4,0x134 - iVar13,0x200007d1);
            func_0x0c4c8bf8(uVar4,0);
            uVar6 = FUN_0c125c38(*puVar12);
            func_0x0c4c9490(uVar4,uVar6);
            iVar2 = iVar2 + 1;
            func_0x0c4c8ef0(uVar4,uVar5,0x13,0,0);
          } while (iVar2 != 6);
          puVar11 = puVar11 + 6;
          if (puVar11 == puVar10) {
            return;
          }
        } while( true );
      case (code *)0x8:
        uVar1 = (*pcVar9)();
        FUN_0c5d548c(uVar1,*(undefined4 *)(uVar3 + 0x3c));
        return;
      }
    }
  }
  else if (uRam20115b94 == 0x144) {
    uVar1 = FUN_0c125c38(0x2cbc2610);
    func_0x0c4c9490(uVar3,uVar1);
    uRam2011790c = 7;
    uRam20117910 = 10;
  }
LAB_0c511802:
  func_0x0c4c8830(*puVar11,2,0);
  func_0x0c4c8bf8(*puVar11,3);
  if (((uRam20117914 & 0xfffffffd) == 1) ||
     (((uRam20115b94 == 0xd0 || ((uRam20115b94 & 0xfffffffd) == 1)) && (cRam20115b90 != '\0')))) {
    uVar1 = FUN_0c988474(param_1);
    func_0x0c4c8628(uVar1,100,0x2a);
    func_0x0c4c9188(uVar1,2,0,0x54);
    uStack_34 = uStack_34 & 0xff000000;
    FUN_0c988510(uVar1,uStack_34);
    uVar4 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar4,0x2cbc344c);
    func_0x0c4c8628(uVar4,0x20);
    func_0x0c4c9188(uVar4,7,0,0);
    uVar4 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8628(uVar4,0x40,0x2a);
    uVar5 = FUN_0c125c38(0x2cbc3480);
    func_0x0c4c8d60(uVar4,uVar5);
    FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c9188(uVar4,7,0x24,0);
    uVar5 = func_0x0c4c9448(uVar4,0,0x5a);
    uStack_2c = func_0x0c4c9448(uVar4,0,0x5b);
    uVar6 = FUN_0c125c38(0x2cbc3480);
    FUN_0c125c38(0x2cbc3480);
    uVar7 = func_0x0c4c85b0();
    iVar2 = func_0x0c4c8c18(uVar6,uVar7,uVar5,uStack_2c);
    if (iVar2 < 0x109) {
      func_0x0c4c8420(uVar4,iVar2);
      func_0x0c4c8420(uVar1,iVar2 + 0x24);
    }
    else {
      func_0x0c4c8420(uVar4,0x108);
      func_0x0c4c8bf8(uVar4,3);
      func_0x0c4c8420(uVar1,300);
    }
    func_0x0c4c83f0(uVar1,&UNK_0c5d14b9,7,0);
  }
  uVar1 = func_0x0c4c8f30(param_1);
  uRam20117918 = uVar1;
  uVar4 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar4,0);
  func_0x0c4c8628(uRam20117918,0x130,0x30);
  func_0x0c4c9188(uRam20117918,2,0,0xd4);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
  func_0x0c4c8a70(uRam20117918,uStack_2c,0);
  uVar1 = uRam20117918;
  uVar4 = FUN_0c125c54(0x2cbb2e58,0x2cbb2e68,uRam2011790c);
  func_0x0c4c8d60(uVar1,uVar4,uRam2011790c);
  func_0x0c4c8830(uRam20117918,2,0);
  func_0x0c4c8bf8(uRam20117918,0);
  uVar1 = FUN_0c988474(param_1);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8628(uVar1,0x30);
  FUN_0c9884ec(uVar1,0x2cbc3494);
  func_0x0c4c8ef0(uVar1,uRam20117918,0xe,0,0x34);
  func_0x0c4c91b0(uVar1,0x400);
  func_0x0c4c83f0(uVar1,&UNK_0c5d13dd,7,0);
  return;
}


