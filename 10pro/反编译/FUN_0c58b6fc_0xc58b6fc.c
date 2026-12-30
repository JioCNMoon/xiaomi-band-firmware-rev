// FUN_0c58b6fc @ 0xc58b6fc  (thumb)

void FUN_0c58b6fc(int param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  char acStack_a8 [8];
  undefined1 auStack_a0 [64];
  undefined4 uStack_60;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbe10a0,0x2cbe1664,0x2cd3bc5c);
    return;
  }
  iRam2011e6d8 = func_0x0c4c7a40(0x34);
  if (iRam2011e6d8 == 0) {
    FUN_0c130d20(3,0x2cbdb750,0x2cbdac74,0x2cd3bc5c);
    return;
  }
  func_0x0c4c9520(iRam2011e6d8,0,0x34);
  iVar3 = iRam2011e6d8;
  uVar2 = func_0x0c4c81e0(param_1,0);
  iVar7 = iRam2011e6d8;
  *(undefined4 *)(iVar3 + 8) = uVar2;
  func_0x0c4c8628(*(undefined4 *)(iVar7 + 8),0x150,0x1a8);
  func_0x0c4c8770(*(undefined4 *)(iRam2011e6d8 + 8),0);
  uVar2 = *(undefined4 *)(iRam2011e6d8 + 8);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c83f8(*(undefined4 *)(iRam2011e6d8 + 8),0);
  func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 8),2,0);
  iVar3 = FUN_0c3ff4a4();
  if (iVar3 == 0) {
    iRam2011e6b8 = FUN_0c5fa2e4(0x2011e6bc);
    iVar3 = iRam2011e6b8;
  }
  else {
    iRam2011e6bc = report_screen_on_count_power_event(0x328);
    *(undefined1 *)(iRam2011e6bc + 0x10) = 0x62;
    iRam2011e6b8 = 1;
    uVar2 = FUN_0c131664(0);
    iVar3 = iRam2011e6b8;
    *(undefined4 *)(iRam2011e6bc + 0xc) = uVar2;
  }
  if (iVar3 < 1) {
    uRam2011e6b4 = 0;
    uRam2011e6ac = 0;
    FUN_0c130d20(6,0x2cbe1444,0x2cbe1664,0x2cd3bc5c);
    iVar3 = iRam2011e6d8;
    uVar2 = func_0x0c4c8d58(*(undefined4 *)(iRam2011e6d8 + 8),0);
    iVar7 = iRam2011e6d8;
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    func_0x0c4c7fa0(*(undefined4 *)(iVar7 + 0x10),0x2cbe1470);
    func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x10),2,0,0x5b);
    iVar3 = iRam2011e6d8;
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011e6d8 + 8));
    iVar7 = iRam2011e6d8;
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    func_0x0c4c8420(*(undefined4 *)(iVar7 + 0x14),0x130);
    FUN_0c3ff898(*(undefined4 *)(iRam2011e6d8 + 0x14),0x2010cf28,0x99,0);
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 0xb) {
      FUN_0c3ff898(*(undefined4 *)(iRam2011e6d8 + 0x14),0x2010cf1c,0x99,0);
    }
    uVar4 = *(undefined4 *)(iRam2011e6d8 + 0x14);
    uVar2 = FUN_0c125c38(0x2cbe1498);
    func_0x0c4c9490(uVar4,uVar2);
    func_0x0c4c8830(*(undefined4 *)(iRam2011e6d8 + 0x14),2,0);
    func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x14),2,0,0xcf);
    goto LAB_0c58bba6;
  }
  uRam2011e6b4 = 1;
  uVar2 = FUN_0c58b21c(*(undefined4 *)(iRam2011e6d8 + 8));
  iVar3 = iRam2011e6d8;
  uVar4 = FUN_0c98a9e0();
  *(undefined4 *)(iVar3 + 0x1c) = uVar4;
  cli_parse_options(uVar2,*(undefined4 *)(iRam2011e6d8 + 0x1c));
  uVar2 = *(undefined4 *)(iRam2011e6d8 + 0x1c);
  func_0x0c4c80a0(uVar2,8,0);
  func_0x0c4c93c0(uVar2,8,0);
  func_0x0c4c89c0(*(undefined4 *)(iRam2011e6d8 + 0x1c),4,0x50000);
  func_0x0c4c7c60(*(undefined4 *)(iRam2011e6d8 + 0x1c),4,0x50000);
  FUN_0c98ad0c(*(undefined4 *)(iRam2011e6d8 + 0x1c),0,5);
  func_0x0c4c89c0(*(undefined4 *)(iRam2011e6d8 + 0x1c),4,0);
  func_0x0c4c7c60(*(undefined4 *)(iRam2011e6d8 + 0x1c),4,0);
  func_0x0c4c8960(*(undefined4 *)(iRam2011e6d8 + 0x1c),0x80000);
  func_0x0c4c83f0(*(undefined4 *)(iRam2011e6d8 + 0x1c),&UNK_0c626205,0x1d,0);
  uStack_b4 = CONCAT13(uStack_b4._3_1_,0xff0000);
  uStack_b4 = CONCAT22(uStack_b4._2_2_,0x2750);
  uVar2 = FUN_0c98e00c(*(undefined4 *)(iRam2011e6d8 + 0x1c),uStack_b4,1);
  FUN_0c98e144(*(undefined4 *)(iRam2011e6d8 + 0x1c),uVar2,1);
  iVar3 = iRam2011e6d8;
  *(undefined4 *)(*(int *)(iRam2011e6d8 + 0x1c) + 0x18) = uVar2;
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar3 + 8));
  iVar7 = iRam2011e6d8;
  *(undefined4 *)(iVar3 + 0x20) = uVar2;
  uVar4 = *(undefined4 *)(iVar7 + 0x20);
  uVar2 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar4,uVar2,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam2011e6d8 + 0x20),0x999999,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x20),1,10,0x123);
  }
  else {
    func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x20),3,0xfffffff6,0x123);
  }
  iVar3 = iRam2011e6d8;
  uVar2 = func_0x0c4c94c0(*(undefined4 *)(iRam2011e6d8 + 8));
  *(undefined4 *)(iVar3 + 0x18) = uVar2;
  iVar7 = iRam2011e6b8 * 0x328 + -0x328 + iRam2011e6bc;
  FUN_0c131664(&uStack_b0);
  func_0x0c4c8980(auStack_a0,0,0x40);
  func_0x0c4c8980(&uStack_60,0,0x40);
  uVar2 = FUN_0c125c38(uRam2cd1a614);
  FUN_0c12a8bc(&uStack_60,0x3f,uVar2,*(undefined1 *)(iVar7 + 0x10));
  iVar3 = FUN_0c3fb858();
  uVar2 = *(undefined4 *)(iRam2011e6d8 + 0x18);
  if (iVar3 == 8) {
    uVar4 = Keyboard(0x2010cf10);
    func_0x0c4c90d8(uVar2,uVar4,0xffffff,0x2cb417c4,0x2cbdfc00);
    uVar4 = *(undefined4 *)(iRam2011e6d8 + 0x18);
    uVar2 = Keyboard(0x2010d0fc);
    func_0x0c4c90d8(uVar4,uVar2,0xffffff,0x2cbbd668,*(undefined1 *)(iVar7 + 0x10));
  }
  else {
    uVar4 = Keyboard(0x2010d0fc);
    func_0x0c4c90d8(uVar2,uVar4,0xffffff,0x2cbbd668,*(undefined1 *)(iVar7 + 0x10));
    uVar4 = *(undefined4 *)(iRam2011e6d8 + 0x18);
    uVar2 = Keyboard(0x2010cf10);
    func_0x0c4c90d8(uVar4,uVar2,0xffffff,0x2cb417c4,0x2cbdfc00);
  }
  func_0x0c4c8208(*(undefined4 *)(iRam2011e6d8 + 0x18),2);
  func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x18),1,6,0xce);
  iVar3 = FUN_0c3fb858();
  if (iVar3 == 9) {
    func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x18),3,0xfffffffa,0xce);
  }
  else if (iVar3 == 0x12) {
    func_0x0c4c9160(*(undefined4 *)(iRam2011e6d8 + 0x18),0);
    func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x18),3,0xfffffffa,0xce);
  }
  FUN_0c130d20(6,0x2cbdb8cc,0x2cbe1664,0x2cd3bc5c,uStack_b0,*(undefined4 *)(iVar7 + 0xc));
  uVar5 = *(uint *)(iVar7 + 0xc);
  if (-iStack_ac < (int)(uint)(uVar5 < uStack_b0)) {
    uVar8 = uStack_b0 - uVar5;
    uVar6 = iStack_ac - (uint)(uStack_b0 < uVar5);
    if ((int)uVar6 < (int)(uint)(uVar8 < 0xe10)) {
      if ((int)uVar6 < (int)(uint)(uVar8 < 0x3c)) goto LAB_0c58bc18;
      uVar5 = (uVar8 + uVar6 + (uint)CARRY4(uVar8,uVar6)) % 0xf;
      uVar9 = uVar8 - uVar5;
      lVar1 = (ulonglong)uVar9 * 0xeeeeeeef;
      uVar5 = (uint)lVar1 >> 2 |
              ((uVar6 - (uVar8 < uVar5)) * -0x11111111 + uVar9 * -0x11111112 +
              (int)((ulonglong)lVar1 >> 0x20)) * 0x40000000;
      uVar2 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar5);
      goto LAB_0c58ba86;
    }
    iStack_ac = 0;
    uStack_b0 = uVar5;
    iVar3 = FUN_0c134990(&uStack_b0);
    readjust_scroll(acStack_a8,10);
    if (acStack_a8[0] == '\x01') {
      iVar7 = *(int *)(iVar3 + 8);
      if (iVar7 != 0) {
        if (iVar7 < 0xc) {
          uVar2 = 0x2cbdb914;
        }
        else {
          bVar10 = iVar7 != 0xc;
          if (bVar10) {
            iVar7 = iVar7 + -0xc;
          }
          uVar2 = 0x2cbdb930;
          if (bVar10) {
            *(int *)(iVar3 + 8) = iVar7;
          }
        }
        goto LAB_0c58bcee;
      }
      uVar2 = FUN_0c125c38(0x2cbdb914);
      FUN_0c12a8bc(auStack_a0,0x3f,uVar2,0xc,*(undefined4 *)(iVar3 + 4));
    }
    else {
      uVar2 = 0x2cbdb8fc;
LAB_0c58bcee:
      uVar2 = FUN_0c125c38(uVar2);
      FUN_0c12a8bc(auStack_a0,0x3f,uVar2,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
    }
  }
  else {
LAB_0c58bc18:
    uVar5 = FUN_0c125c38(0x2cbd9580);
    uVar2 = 0x2cb417c4;
LAB_0c58ba86:
    FUN_0c12a8bc(auStack_a0,0x3f,uVar2,uVar5);
  }
  func_0x0c4c9490(*(undefined4 *)(iRam2011e6d8 + 0x20),auStack_a0);
  FUN_0c98aad8(*(undefined4 *)(iRam2011e6d8 + 0x1c),0x4b0);
  FUN_0c58b010(*(undefined4 *)(iRam2011e6d8 + 0x1c),iRam2011e6bc,iRam2011e6b8);
  iVar3 = FUN_0c3ff4a4();
  if (iVar3 != 0) {
    func_0x0c4c7af8(*(undefined4 *)(iRam2011e6d8 + 0x18),0,0x2cbbd668,
                    *(undefined1 *)(iRam2011e6bc + 0x10));
  }
  iVar3 = func_0x0c4c86d8(*(undefined4 *)(iRam2011e6d8 + 0xc),0x2cdb9e14);
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cbdb87c,0x2cbe14d8,0x2cd3bc5c);
    FUN_0c9891f0(*(undefined4 *)(iRam2011e6d8 + 0xc));
  }
LAB_0c58bba6:
  uVar4 = *(undefined4 *)(iRam2011e6d8 + 8);
  uVar2 = FUN_0c125c38(0x2cbdb774);
  iVar3 = iRam2011e6d8;
  uVar2 = FUN_0c5669ac(uVar4,uVar2,&UNK_0c64abcd,0);
  iVar7 = iRam2011e6d8;
  *(undefined4 *)(iVar3 + 0x24) = uVar2;
  func_0x0c4c8628(*(undefined4 *)(iVar7 + 0x24),0x144,0x50);
  uVar2 = FUN_0c988490(*(undefined4 *)(iRam2011e6d8 + 0x24));
  uStack_60 = CONCAT13(uStack_60._3_1_,0xff0000);
  uStack_60 = CONCAT22(uStack_60._2_2_,0x2750);
  func_0x0c4c8a70(uVar2,uStack_60,0);
  func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x24),2,0,0x154);
  return;
}


