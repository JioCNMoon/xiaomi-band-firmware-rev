// FUN_0c5117d8 @ 0xc5117d8  (thumb)

void FUN_0c5117d8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  uint *unaff_r5;
  undefined4 *unaff_r8;
  char *unaff_r9;
  uint *puVar13;
  undefined4 in_cr4;
  
  *(undefined2 *)(unaff_r5 + 0xe) = 0x11;
  uVar1 = *(undefined1 *)(param_3 + 4);
  if (*unaff_r9 == '\0') goto LAB_0c511802;
  uVar2 = FUN_0c125c38(0x2cbc3400);
  iVar8 = 0xc511a8f;
  FUN_0c988688(uVar1,uVar2);
  uVar12 = uRam20115b94;
  uVar10 = uRam20115b94 & 0xfffffffd;
  *(short *)((int)unaff_r8 + 6) = (short)uRam20115b94;
  if ((uVar10 == 1) || (uVar12 == 0xd0)) {
    uRam200d8728 = 1;
    uVar12 = *unaff_r5;
    uVar2 = FUN_0c125c38(0x2cbc3414);
    iVar8 = 0xc511b03;
    func_0x0c4c9490(uVar12,uVar2);
    *(undefined1 *)(unaff_r8 + 1) = 6;
    iVar9 = iRam20117908;
    *unaff_r8 = 5;
    uVar12 = uRam20115b94;
    if (iVar9 == 0) {
      if (9999 < uRam20117904) goto LAB_0c511be0;
    }
    else if ((iVar9 == 1) && (0xa8b < uRam20117904)) {
LAB_0c511be0:
      uRam200d8728 = 0;
      uVar12 = *unaff_r5;
      uVar2 = FUN_0c125c38(0x2cbc3430);
      iVar8 = 0xc511bf7;
      func_0x0c4c9490(uVar12,uVar2);
      uVar12 = uRam20115b94;
      *unaff_r8 = 5;
      *(undefined1 *)(unaff_r8 + 1) = 7;
    }
  }
  uVar10 = *unaff_r5;
  if (uVar12 < 0x11) {
    if (5 < uVar12) {
      pcVar11 = (code *)(uVar12 - 6);
      switch(pcVar11) {
      case (code *)0x0:
      case (code *)0x1:
        aod_alarm_cb();
        *(undefined4 *)(uVar10 + 0x3c) = 0;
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
        coprocessor_store(0xb,in_cr4,iVar8 + -0x180);
        if ((byte)*pcVar11 == uVar10) {
          iVar8 = 6;
        }
        else {
          iVar8 = 1;
        }
        puRam00000008 = unaff_r5 + iVar8 * 6;
        do {
          uVar2 = uRam0000000c;
          uVar3 = FUN_0c5cd910(uRam0000000c,0);
          func_0x0c4c8628(uVar3,0x134,0x200007d1);
          func_0x0c4c7b20(uVar3,1);
          func_0x0c4c93b0(uVar3,0,0,2);
          func_0x0c4c8248(uVar3,8,0);
          uVar3 = func_0x0c4c8f30(uVar3);
          uVar4 = Keyboard(0x2010cf28);
          func_0x0c4c8e78(uVar3,uVar4,0);
          uVar4 = FUN_0c125c38(*unaff_r5);
          func_0x0c4c9490(uVar3,uVar4);
          func_0x0c4c8bf8(uVar3,0);
          func_0x0c4c8628(uVar3,0x134,0x200007d1);
          uRam00000014 = CONCAT13(uRam00000014._3_1_,0x990000);
          uRam00000014 = CONCAT22(uRam00000014._2_2_,0x9999);
          func_0x0c4c8a70(uVar3,uRam00000014,0);
          uVar2 = FUN_0c5cd910(uVar2,0);
          func_0x0c4c8628(uVar2,0x134,0x200007d1);
          func_0x0c4c7b20(uVar2,1);
          func_0x0c4c93b0(uVar2,0,2);
          FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
          iVar8 = 1;
          puVar13 = unaff_r5;
          do {
            puVar13 = puVar13 + 1;
            iVar9 = func_0x0c4c9518(*puVar13,0x2cb88ea8);
            if (iVar9 == 0) break;
            uVar3 = FUN_0c5cd910(uVar2,0);
            func_0x0c4c8628(uVar3,0x134,0x200007d1);
            uVar4 = func_0x0c4c8f30(uVar3);
            func_0x0c4c8d60(uVar4,0x2cbf50ac,iVar8);
            func_0x0c4c8090(uVar4);
            iVar9 = func_0x0c4c8100(uVar4);
            uVar3 = func_0x0c4c8f30(uVar3);
            func_0x0c4c8628(uVar3,0x134 - iVar9,0x200007d1);
            func_0x0c4c8bf8(uVar3,0);
            uVar5 = FUN_0c125c38(*puVar13);
            func_0x0c4c9490(uVar3,uVar5);
            iVar8 = iVar8 + 1;
            func_0x0c4c8ef0(uVar3,uVar4,0x13);
          } while (iVar8 != 6);
          unaff_r5 = unaff_r5 + 6;
          if (unaff_r5 == puRam00000008) {
            return;
          }
        } while( true );
      case (code *)0x8:
        uVar2 = (*pcVar11)();
        FUN_0c5d548c(uVar2,*(undefined4 *)(uVar10 + 0x3c));
        return;
      }
    }
  }
  else if (uVar12 == 0x144) {
    uVar2 = FUN_0c125c38(0x2cbc2610);
    func_0x0c4c9490(uVar10,uVar2);
    *unaff_r8 = 7;
    *(undefined1 *)(unaff_r8 + 1) = 10;
  }
LAB_0c511802:
  func_0x0c4c8830(*unaff_r5,2,0);
  func_0x0c4c8bf8(*unaff_r5,3);
  if (((uRam20117914 & 0xfffffffd) == 1) ||
     (((uRam20115b94 == 0xd0 || ((uRam20115b94 & 0xfffffffd) == 1)) && (*unaff_r9 != '\0')))) {
    uVar2 = FUN_0c988474(uRam00000014);
    func_0x0c4c8628(uVar2,100,0x2a);
    func_0x0c4c9188(uVar2,2,0,0x54);
    uRam00000024 = uRam00000024 & 0xff000000;
    FUN_0c988510(uVar2,uRam00000024);
    uVar3 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c7fa0(uVar3,0x2cbc344c);
    func_0x0c4c8628(uVar3,0x20);
    func_0x0c4c9188(uVar3,7,0,0);
    uVar3 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar3,0x40,0x2a);
    uVar4 = FUN_0c125c38(0x2cbc3480);
    func_0x0c4c8d60(uVar3,uVar4);
    FUN_0c3ff898(uVar3,0x2010ce74,0xff,0);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c9188(uVar3,7,0x24,0);
    uVar4 = func_0x0c4c9448(uVar3,0,0x5a);
    uRam0000002c = uVar4;
    uVar5 = func_0x0c4c9448(uVar3,0,0x5b);
    uRam0000002c = uVar5;
    uVar6 = FUN_0c125c38(0x2cbc3480);
    FUN_0c125c38(0x2cbc3480);
    uVar7 = func_0x0c4c85b0();
    iVar8 = func_0x0c4c8c18(uVar6,uVar7,uVar4,uVar5);
    if (iVar8 < 0x109) {
      func_0x0c4c8420(uVar3,iVar8);
      func_0x0c4c8420(uVar2,iVar8 + 0x24);
    }
    else {
      func_0x0c4c8420(uVar3,0x108);
      func_0x0c4c8bf8(uVar3,3);
      func_0x0c4c8420(uVar2,300);
    }
    func_0x0c4c83f0(uVar2,&UNK_0c5d14b9,7,0);
  }
  uVar2 = func_0x0c4c8f30(uRam00000014);
  uRam20117918 = uVar2;
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8628(uRam20117918,0x130,0x30);
  func_0x0c4c9188(uRam20117918,2,0,0xd4);
  uRam0000002c = CONCAT13(uRam0000002c._3_1_,0x990000);
  uRam0000002c = CONCAT22(uRam0000002c._2_2_,0x9999);
  func_0x0c4c8a70(uRam20117918,uRam0000002c,0);
  uVar2 = uRam20117918;
  uVar3 = FUN_0c125c54(0x2cbb2e58,0x2cbb2e68,*unaff_r8);
  func_0x0c4c8d60(uVar2,uVar3,*unaff_r8);
  func_0x0c4c8830(uRam20117918,2,0);
  func_0x0c4c8bf8(uRam20117918,0);
  uVar2 = FUN_0c988474(uRam00000014);
  func_0x0c4c83f8(uVar2,0);
  func_0x0c4c8628(uVar2,0x30);
  FUN_0c9884ec(uVar2,0x2cbc3494);
  func_0x0c4c8ef0(uVar2,uRam20117918,0xe,0);
  func_0x0c4c91b0(uVar2,0x400);
  func_0x0c4c83f0(uVar2,&UNK_0c5d13dd,7,0);
  return;
}


