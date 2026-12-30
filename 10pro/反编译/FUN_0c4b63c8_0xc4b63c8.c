// FUN_0c4b63c8 @ 0xc4b63c8  (thumb)

void FUN_0c4b63c8(char *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_24;
  
  FUN_0c4b4414();
  if (param_1 == (char *)0x0) {
    iVar3 = FUN_0c4b4944();
    if (iVar3 == 6) {
LAB_0c4b67e6:
      if (cRam201139c8 == '\x02') {
        return;
      }
    }
LAB_0c4b67b2:
    cRam201139c8 = 2;
    FUN_0c4b40dc(0);
    iVar3 = iRam201136d4;
    if (iRam201136d4 == 0) {
      FUN_0c4b5b84();
      func_0x0c4c8a30(uRam201136d8);
      iRam201136d0 = iVar3;
      func_0x0c4c93c0(uRam201136d8,0,0);
      goto LAB_0c4b6434;
    }
    bVar2 = false;
  }
  else {
    cVar1 = *param_1;
    iVar3 = FUN_0c4b4944();
    if (iVar3 == 6) {
      if (cVar1 == '\0') goto LAB_0c4b67e6;
      if (cRam201139c8 == '\x01') {
        return;
      }
    }
    else if (cVar1 == '\0') goto LAB_0c4b67b2;
    bVar2 = true;
    cRam201139c8 = 1;
    FUN_0c4b40dc(1);
    iVar3 = iRam201136d4;
    if (iRam201136d4 == 0) {
      FUN_0c4b5b84();
      func_0x0c4c8a30(uRam201136d8);
      iRam201136d0 = iVar3;
      func_0x0c4c93c0(uRam201136d8,0,0);
      goto LAB_0c4b65f6;
    }
  }
  func_0x0c4c8de8(iRam201136d4);
  iRam201136d4 = 0;
  FUN_0c4b5b84();
  func_0x0c4c8a30(uRam201136d8);
  iRam201136d0 = 0;
  func_0x0c4c93c0(uRam201136d8,0,0);
  if (bVar2) {
LAB_0c4b65f6:
    iVar3 = FUN_0c4b366c();
    if (iVar3 != 0) {
      FUN_0c4b3680(0);
    }
    func_0x0c4c9420(uRam201136d8,0);
    FUN_0c46bc20(1);
    uRam201139c9 = 1;
    FUN_0c9d9d20(0x2cb3b960,0,1);
    FUN_0c4b448c();
    FUN_0c4b4564();
    FUN_0c4b466c();
    FUN_0c4b47f0();
    FUN_0c4b439c();
    func_0x0c4c83f8(uRam201136d8,0);
    uVar4 = func_0x0c4c8d58(uRam201136d8,0);
    func_0x0c4c7fa0(uVar4,0x2cba1d0c);
    func_0x0c4c9188(uVar4,2,0,0x70);
    uVar5 = func_0x0c4c8f30(uRam201136d8);
    uVar6 = FUN_0c125c38(0x2cbafe94);
    func_0x0c4c9490(uVar5,uVar6);
    FUN_0c3ff898(uVar5,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar5,0x130);
    func_0x0c4c8830(uVar5,2,0);
    func_0x0c4c8ef0(uVar5,uVar4,0xe,0,0x18);
    uVar4 = FUN_0c988474(uRam201136d8);
    func_0x0c4c8628(uVar4,0x144,0x58);
    func_0x0c4c8500(uVar4,0x28,0);
    func_0x0c4c8ef0(uVar4,uVar5,0xe,0,0x18);
    uVar5 = FUN_0c125c38(0x2cbafeb0);
    FUN_0c988688(uVar4,0x2cb417c4,uVar5);
    FUN_0c988510(uVar4,0x222222);
    FUN_0c9885b4(uVar4,0xffffff);
    uVar5 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar4,uVar5);
    func_0x0c4c83f0(uVar4,&UNK_0c5762b5,7,0);
    iVar3 = async_complete_screen_state_change(1,0x40);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cbafec8,0x2cb3b960,0x2cd264c0);
    }
    else {
      FUN_0c2212ac(uRam20125700,iVar3,&UNK_0c576289,&UNK_0c576261);
    }
    LOG10E(0xe);
    return;
  }
LAB_0c4b6434:
  func_0x0c4c83f8(uRam201136d8,0xff,0);
  uVar4 = FUN_0c9a7244(uRam201136d8);
  func_0x0c4c8628(uVar4,0x144,0x174);
  func_0x0c4c91b0(uVar4,0x10);
  func_0x0c4c9188(uVar4,2,0,8);
  uVar4 = func_0x0c4c81e0(uVar4,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar4,0x144,0x200007d1);
  func_0x0c4c91b0(uVar4,0x10);
  uVar5 = func_0x0c4c8d58(uVar4,0);
  func_0x0c4c7fa0(uVar5,0x2cb974dc);
  func_0x0c4c9188(uVar5,2,0);
  uVar6 = func_0x0c4c8f30(uVar4);
  uVar7 = FUN_0c125c38(0x2cbafee4);
  func_0x0c4c9490(uVar6,uVar7);
  FUN_0c3ff898(uVar6,0x2010cf28,0xff,0);
  func_0x0c4c8420(uVar6,0x144);
  func_0x0c4c8830(uVar6,2,0);
  func_0x0c4c8ef0(uVar6,uVar5,0xe,0,0x10);
  uVar5 = func_0x0c4c8f30(uVar4);
  uVar7 = FUN_0c125c38(0x2cbafefc);
  func_0x0c4c9490(uVar5,uVar7);
  FUN_0c3ff898(uVar5,0x2010ce74,0x99,0);
  func_0x0c4c8420(uVar5,0x144);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c8ef0(uVar5,uVar6,0xe,0,8);
  func_0x0c4c8bf8(uVar5,3);
  func_0x0c4c9188(uVar4,9,0);
  uVar4 = FUN_0c988474(uRam201136d8);
  func_0x0c4c8628(uVar4,0x144,0x58);
  func_0x0c4c8500(uVar4,0x28,0);
  func_0x0c4c8ef0(uVar4,uVar5,0xe,0,0x10);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
  func_0x0c4c8cb8(uVar4,uStack_24,0);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  uVar5 = FUN_0c125c38(0x2cbaff14);
  FUN_0c988688(uVar4,uVar5);
  func_0x0c4c8960(uVar4,2);
  func_0x0c4c83f0(uVar4,&UNK_0c576241,7,0);
  FUN_0c4b3a98(uRam201136dc);
  LOG10E(0x11);
  return;
}


