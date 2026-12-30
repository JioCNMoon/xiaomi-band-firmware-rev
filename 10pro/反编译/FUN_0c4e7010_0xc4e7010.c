// FUN_0c4e7010 @ 0xc4e7010  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c4e7010(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  int iStack_74;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [3];
  
  iVar8 = *(int *)(param_2 + 4);
  uVar2 = FUN_0c4f81a4(*(undefined4 *)(iVar8 + 0x10));
  iVar3 = FUN_0c4f7e94(uVar2,0x22);
  FUN_0c4f75d8(uVar2);
  iVar4 = FUN_0c131664(0);
  uRam20115ab4 = func_0x0c4c7ed0(&UNK_0c5a7d85,1000,param_2);
  iVar5 = FUN_0c4e1e44(iVar8 + 0xc,*(undefined4 *)(iVar8 + 0x5a));
  if (((((*(int *)(iVar8 + 0x5a) + 3) - iVar4 < 1) && (iVar5 == 0)) &&
      (*(char *)(iVar8 + 0x15) == '\0')) && (iVar3 == 0)) {
    return;
  }
  uVar2 = func_0x0c4c81e0(param_1,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar2,0x150,0x200007d1);
  func_0x0c4c91b0(uVar2,0x10);
  func_0x0c4c93c0(uVar2,0x14,0);
  func_0x0c4c8420(uVar2,0x148);
  func_0x0c4c8500(uVar2,0x18,0);
  func_0x0c4c8cb8(uVar2,0x222222,0);
  uVar6 = func_0x0c4c8f30(uVar2);
  uVar7 = FUN_0c125c38(0x2cbbbb54);
  func_0x0c4c9490(uVar6,uVar7);
  func_0x0c4c8420(uVar6,0x118);
  func_0x0c4c8bf8(uVar6,3);
  FUN_0c3ff898(uVar6,0x2010cf28,0xff,0);
  func_0x0c4c8830(uVar6,1,0);
  func_0x0c4c9188(uVar6,1,0x10,0x14);
  iVar3 = FUN_0c3fb858();
  if ((iVar3 == 9) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x12)) {
    func_0x0c4c8830(uVar6,3,0);
    func_0x0c4c9188(uVar6,3,0xfffffff0,0x14);
    uVar7 = func_0x0c4c81e0(uVar2,0);
    Checkbox();
    func_0x0c4c8628(uVar7,0x128,1);
    func_0x0c4c8cb8(uVar7,0x383838,0);
    func_0x0c4c8ef0(uVar7,uVar6,0xd,0,0x14);
    func_0x0c4c8ef0(uVar7,uVar6,0xf,0,0x14);
    uRam20115aac = func_0x0c4c8f30(uVar2);
    func_0x0c4c8420(uRam20115aac,0x128);
    func_0x0c4c8830(uRam20115aac,1,0);
    func_0x0c4c9188(uRam20115aac,1,0x10,0x61);
    FUN_0c3ff898(uRam20115aac,0x2010cd78,0xff,0);
    func_0x0c4c9188(uRam20115aac,3,0xfffffff0,0x61);
    func_0x0c4c8830(uRam20115aac,3,0);
    iStack_74 = 1;
  }
  else {
    uVar7 = func_0x0c4c81e0(uVar2,0);
    Checkbox();
    func_0x0c4c8628(uVar7,0x128,1);
    func_0x0c4c8cb8(uVar7,0x383838,0);
    func_0x0c4c8ef0(uVar7,uVar6,0xd,0,0x14);
    uRam20115aac = func_0x0c4c8f30(uVar2);
    func_0x0c4c8420(uRam20115aac,0x128);
    func_0x0c4c8830(uRam20115aac,1,0);
    func_0x0c4c9188(uRam20115aac,1,0x10,0x61);
    FUN_0c3ff898(uRam20115aac,0x2010cd78,0xff,0);
    iStack_74 = 0;
  }
  uVar6 = func_0x0c4c81e0(uVar2,0);
  uRam20115aa4 = uVar6;
  func_0x0c4c89c0(uVar6,0);
  func_0x0c4c7c60(uVar6,0);
  func_0x0c4c80a0(uVar6,0);
  func_0x0c4c93c0(uVar6,0);
  func_0x0c4c8628(uRam20115aa4,0x128,0x200007d1);
  func_0x0c4c9188(uRam20115aa4,1,0x10,0xc3);
  func_0x0c4c8cb8(uRam20115aa4,0x222222,0);
  func_0x0c4c7b10(uRam20115aa4,0x222222,0);
  if (iStack_74 == 0) {
    uVar6 = func_0x0c4c8f30(uRam20115aa4);
    uVar7 = FUN_0c125c38(0x2cbbbb74);
    func_0x0c4c9490(uVar6,uVar7);
    func_0x0c4c8830(uVar6,2,0);
    func_0x0c4c9188(uVar6,1,0,0);
    func_0x0c4c8420(uVar6,0x200007d1);
    func_0x0c4c8bf8(uVar6,3);
    FUN_0c3ff898(uVar6,0x2010ce74,0xff,0);
    iStack_40 = iStack_74;
    iStack_3c = iStack_74;
    FUN_0c988364(uVar6,&iStack_40);
    if (0xf0 < iStack_40) {
      func_0x0c4c8420(uVar6,0xf0);
    }
    uRam20115aa8 = func_0x0c4c8f30(uRam20115aa4);
    func_0x0c4c8420(uRam20115aa8,0x200007d1);
    func_0x0c4c8830(uRam20115aa8,1,0);
    func_0x0c4c8ef0(uRam20115aa8,uVar6,0x14,4,0xfffffff4);
    FUN_0c3ff898(uRam20115aa8,0x2010ce74,0xff,0);
  }
  else {
    func_0x0c4c9188(uRam20115aa4,3,0xfffffff0,0xc3);
    uVar6 = func_0x0c4c8f30(uRam20115aa4);
    uVar7 = FUN_0c125c38(0x2cbbbb74);
    func_0x0c4c9490(uVar6,uVar7);
    func_0x0c4c8830(uVar6,2,0);
    func_0x0c4c9188(uVar6,1,0);
    func_0x0c4c8420(uVar6,0x200007d1);
    func_0x0c4c8bf8(uVar6,3);
    FUN_0c3ff898(uVar6,0x2010ce74,0xff,0);
    func_0x0c4c8830(uVar6,3,0);
    func_0x0c4c9188(uVar6,3,0);
    iStack_40 = 0;
    iStack_3c = 0;
    FUN_0c988364(uVar6,&iStack_40);
    if (0xf0 < iStack_40) {
      func_0x0c4c8420(uVar6,0xf0);
    }
    uRam20115aa8 = func_0x0c4c8f30(uRam20115aa4);
    func_0x0c4c8420(uRam20115aa8,0x200007d1);
    func_0x0c4c8830(uRam20115aa8,1,0);
    func_0x0c4c8ef0(uRam20115aa8,uVar6,0x14,4,0xfffffff4);
    FUN_0c3ff898(uRam20115aa8,0x2010ce74,0xff,0);
    func_0x0c4c8420(uRam20115aa8,0x30);
    func_0x0c4c8420(uVar6,0xf0);
    func_0x0c4c8830(uRam20115aa8,3,0);
    func_0x0c4c8ef0(uRam20115aa8,uVar6,0x11,0xfffffffe,0x18);
  }
  uRam20115a94 = FUN_0c98a9e0(uVar2);
  func_0x0c4c91b0(uRam20115a94,2);
  func_0x0c4c8628(uRam20115a94,0x128,0x88);
  uVar6 = uRam20115a94;
  func_0x0c4c89c0(uRam20115a94,0);
  func_0x0c4c7c60(uVar6,0);
  func_0x0c4c80a0(uVar6,0);
  func_0x0c4c93c0(uVar6,0);
  func_0x0c4c93c0(uRam20115a94,3,0);
  func_0x0c4c8f10(uRam20115a94,3,0x50000);
  func_0x0c4c8cb8(uRam20115a94,0x222222,0);
  func_0x0c4c8530(uRam20115a94,0,0x20000);
  FUN_0c98a9fc(uRam20115a94,1);
  FUN_0c98ad0c(uRam20115a94,0);
  func_0x0c4c9188(uRam20115a94,1,0,0xf1);
  uVar6 = uRam20115a94;
  uVar7 = FUN_0c988400(0xf);
  FUN_0c98ae24(uVar6,uVar7);
  FUN_0c98ad78(uRam20115a94,1);
  uRam20115a84 = func_0x0c4c7e80(uVar2);
  func_0x0c4c8238(uRam20115a84,0x200d60c0,2);
  func_0x0c4c91b0(uRam20115a84,0x10);
  func_0x0c4c8f10(uRam20115a84,2,0);
  func_0x0c4c8fa8(uRam20115a84,8,0);
  func_0x0c4c8388(uRam20115a84,5,0);
  func_0x0c4c8ed0(uRam20115a84,0x333333,0);
  func_0x0c4c8ef0(uRam20115a84,uRam20115a94,0xd,0x10,1);
  uVar6 = func_0x0c4c81e0(uVar2,0);
  uRam20115a80 = uVar6;
  func_0x0c4c89c0(uVar6,0);
  func_0x0c4c7c60(uVar6,0);
  func_0x0c4c80a0(uVar6,0);
  func_0x0c4c93c0(uVar6,0);
  func_0x0c4c8628(uRam20115a80,0x128,0x32);
  func_0x0c4c8ef0(uRam20115a80,uRam20115a84,0xd,0,2);
  func_0x0c4c8cb8(uRam20115a80,0x222222,0);
  func_0x0c4c7b10(uRam20115a80,0x222222,0);
  uRam20115a90 = func_0x0c4c8f30(uRam20115a80);
  func_0x0c4c8628(uRam20115a90,0x50,0x1e);
  func_0x0c4c8bf8(uRam20115a90,3);
  FUN_0c3ff898(uRam20115a90,0x2010d00c,0xb2,0);
  func_0x0c4c9188(uRam20115a90,3,0);
  func_0x0c4c8830(uRam20115a90,3,0);
  func_0x0c4c8900(uRam20115a90,0x7f,0);
  iRam20115a8c = func_0x0c4c8f30(uRam20115a80);
  FUN_0c3ff898(iRam20115a8c,0x2010d00c,0xb2,0);
  func_0x0c4c8628(iRam20115a8c,0x200007d1,0x1e);
  func_0x0c4c8830(iRam20115a8c,2,0);
  func_0x0c4c8bf8(iRam20115a8c,3);
  func_0x0c4c8900(iRam20115a8c,0x7f,0);
  uRam20115a88 = func_0x0c4c8f30(uRam20115a80);
  func_0x0c4c8628(uRam20115a88,0x50,0x1e);
  func_0x0c4c8bf8(uRam20115a88,3);
  func_0x0c4c8830(uRam20115a88,1,0);
  FUN_0c3ff898(uRam20115a88,0x2010d00c,0xb2,0);
  func_0x0c4c9188(uRam20115a88,1,0);
  func_0x0c4c8900(uRam20115a88,0x7f,0);
  func_0x0c4c8960(uRam20115a88,1);
  func_0x0c4c8960(iRam20115a8c,1);
  func_0x0c4c8960(uRam20115a90,1);
  func_0x0c4c8960(uRam20115a80,1);
  func_0x0c4c8960(uRam20115a84,1);
  func_0x0c4c8960(uRam20115a94,1);
  func_0x0c4c8960(uRam20115aac,1);
  func_0x0c4c8960(uRam20115aa4,1);
  uRam20115ab0 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uRam20115ab0,0x2010cf10,0xff,0);
  func_0x0c4c8830(uRam20115ab0,2,0);
  func_0x0c4c8420(uRam20115ab0,0x128);
  func_0x0c4c8bf8(uRam20115ab0,0);
  iVar3 = FUN_0c3fb858();
  if (((iVar3 == 0xc) || (iVar3 = FUN_0c3fb858(), iVar3 == 0xd)) ||
     ((iVar3 = FUN_0c3fb858(), iVar3 == 3 || (iVar3 = FUN_0c3fb858(), iVar3 == 0xe)))) {
    func_0x0c4c9188(uRam20115ab0,9,0,0x32);
  }
  else {
    func_0x0c4c9188(*_FUN_0c4e7b24,9,0);
  }
  uVar2 = func_0x0c4c81e0(uVar2,0);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c8628(uVar2,0x13a,0x200007d1);
  func_0x0c4c9188(uVar2,1,0xe,0x1a6);
  func_0x0c4c8cb8(uVar2,0x222222,0);
  func_0x0c4c7b10(uVar2,0x222222,0);
  uVar6 = func_0x0c4c8f30(uVar2);
  uVar7 = FUN_0c125c38(0x2cbbbb94);
  func_0x0c4c9490(uVar6,uVar7);
  uStack_48 = CONCAT13(uStack_48._3_1_,0xff0000);
  uStack_48 = CONCAT22(uStack_48._2_2_,0x2750);
  func_0x0c4c8a70(uVar6,uStack_48,0);
  func_0x0c4c8830(uVar6,2,0);
  func_0x0c4c9188(uVar6,1,2,0);
  func_0x0c4c8420(uVar6,0x40);
  func_0x0c4c8bf8(uVar6,3);
  FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
  uRam20115aa0 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uRam20115aa0,0x34);
  func_0x0c4c8830(uRam20115aa0,1,0);
  func_0x0c4c8ef0(uRam20115aa0,uVar6,0x14,4,0xffffffee);
  FUN_0c3ff898(uRam20115aa0,0x2010cde4,0xff,0);
  if (iStack_74 != 0) {
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 0x12) {
      func_0x0c4c9188(uVar6,3,0xfffffff0,0);
      func_0x0c4c8ef0(uRam20115aa0,uVar6,0x11,0xfffffff4,0x12);
    }
    else {
      func_0x0c4c9188(uVar6,3,2,0);
      func_0x0c4c8ef0(uRam20115aa0,uVar6,0x11,0,0x12);
    }
    func_0x0c4c8830(uRam20115aa0,3,0);
  }
  iVar3 = func_0x0c4c8f30(uVar2);
  iRam20115a98 = iVar3;
  uVar6 = FUN_0c125c38(0x2cbbbbb4);
  func_0x0c4c9490(iVar3,uVar6);
  uStack_44 = CONCAT13(uStack_44._3_1_,0xff0000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0x2750);
  func_0x0c4c8a70(iRam20115a98,uStack_44,0);
  func_0x0c4c8830(iRam20115a98,2,0);
  func_0x0c4c9188(iRam20115a98,1,0xbe,0);
  func_0x0c4c8420(iRam20115a98,0x40);
  func_0x0c4c8bf8(iRam20115a98,3);
  FUN_0c3ff898(iRam20115a98,0x2010cf10,0xff,0);
  iRam20115a9c = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(iRam20115a9c,0x34);
  func_0x0c4c8830(iRam20115a9c,1,0);
  func_0x0c4c8ef0(iRam20115a9c,iRam20115a98,0x14,4,0xffffffee);
  FUN_0c3ff898(iRam20115a9c,0x2010cde4,0xff,0);
  if (iStack_74 != 0) {
    func_0x0c4c9188(iRam20115a98,3,0xffffff3e,0);
    func_0x0c4c8830(iRam20115a98,1,0);
    func_0x0c4c8830(iRam20115a9c,2,0);
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 0x12) {
      func_0x0c4c8ef0(iRam20115a9c,iRam20115a98,0x11,0xfffffffe,0x12);
    }
    else {
      func_0x0c4c8ef0(iRam20115a9c,iRam20115a98,0x11,0,0x12);
    }
  }
  uVar6 = uRam20115ab0;
  uVar2 = uRam20115a90;
  if ((*(int *)(iVar8 + 0x5a) - iVar4) + 0x96 < 0) {
    if (iVar5 != 0) goto LAB_0c4e7856;
  }
  else {
    if (iVar5 != 0) {
LAB_0c4e7856:
      bVar1 = *(byte *)(iVar5 + 6);
      uVar6 = FUN_0c125c38(0x2cbbbc48);
      func_0x0c4c9490(uVar2,uVar6);
      iVar3 = iRam20115a8c;
      uVar2 = FUN_0c125c38(0x2cbbbc60);
      func_0x0c4c9490(iVar3,uVar2);
      if (iRam20115a8c != 0) {
        aiStack_38[0] = 0;
        aiStack_38[1] = 0;
        FUN_0c988364(iRam20115a8c,aiStack_38);
        iVar3 = aiStack_38[0];
        if (0x50 < aiStack_38[0]) {
          func_0x0c4c8420(iRam20115a8c,0x50);
        }
        iVar4 = 0x94 - iVar3 / 2;
        FUN_0c130d20(6,0x2cbbbc78,0x2cb7aa24,0x2cd2ae6c,iVar3,iVar4);
        func_0x0c4c9188(iRam20115a8c,1,iVar4,0);
      }
      uVar2 = uRam20115a88;
      uVar6 = FUN_0c125c38(0x2cbb94b8);
      func_0x0c4c9490(uVar2,uVar6);
      func_0x0c4c8d60(uRam20115aa0,0x2cbbd668,*(undefined1 *)(iVar5 + 9));
      func_0x0c4c8d60(iRam20115a9c,0x2cbbd668,*(undefined1 *)(iVar5 + 0x80));
      if (((iStack_74 == 0) && (iRam20115a98 != 0)) && (iRam20115a9c != 0)) {
        if (*(byte *)(iVar5 + 0x80) < 100) {
          uVar2 = 0xbe;
        }
        else {
          uVar2 = 0xb0;
        }
        func_0x0c4c9188(iRam20115a98,1,uVar2,0);
        func_0x0c4c8ef0(iRam20115a9c,iRam20115a98,0x14,4,0xfffffffa);
      }
      uVar9 = FUN_0c67ddfc((float)bVar1 / 10.0);
      func_0x0c4c8d60(uRam20115aac,0x2cc20494,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      func_0x0c4c8d60(uRam20115aa8,0x2cbbd668,*(undefined1 *)(iVar5 + 5));
      func_0x0c4c91b0(uRam20115a94,1);
      func_0x0c4c91b0(uRam20115aac,1);
      func_0x0c4c91b0(uRam20115aa4,1);
      func_0x0c4c8960(*_FUN_0c4e7b24,1);
      FUN_0c4e6e98(param_2,iVar5);
      FUN_0c4e2028(iVar5);
      func_0x0c4c91b0(uRam20115a84,1);
      func_0x0c4c91b0(uRam20115a80,1);
      func_0x0c4c91b0(uRam20115a88,1);
      func_0x0c4c91b0(iRam20115a8c,1);
      func_0x0c4c91b0(uRam20115a90,1);
      return;
    }
    if (1 < bRam20114c10 - 1) {
      uVar2 = FUN_0c125c38(0x2cbbbbd4);
      func_0x0c4c9490(uVar6,uVar2);
      goto LAB_0c4e7cee;
    }
  }
  uVar6 = *_FUN_0c4e7b24;
  uVar2 = FUN_0c125c38(0x2cbbbbf8);
  func_0x0c4c9490(uVar6,uVar2);
  FUN_0c130d20(6,0x2cbbbc1c,0x2cb7aa24,0x2cd2ae94);
LAB_0c4e7cee:
  func_0x0c4c9490(uRam20115aa0,0x2cb2de68);
  func_0x0c4c9490(iRam20115a9c,0x2cb2de68);
  func_0x0c4c9490(uRam20115aac,0x2cb2de68);
  func_0x0c4c9490(uRam20115aa8,0x2cb2de68);
  return;
}


