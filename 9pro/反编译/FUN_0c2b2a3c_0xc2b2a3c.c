//  @ 0xc2b2a3c  (thumb)

void FUN_0c2b2a3c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar11;
  int iStack_34;
  
  func_0x0c06b0e8(6,0x2c6d46a9,0x2c6af358,0x2c6d4da4);
  if (*(int *)(param_1 + 4) != 0x2121) {
    func_0x0c06b0e8(4,0x2c6c7b52,0x2c6af358,0x2c6d4da4,*(int *)(param_1 + 4));
    return;
  }
  uVar1 = func_0x0c1f08c0(param_2);
  uVar3 = uVar1;
  func_0x0c06b0e8(4,0x2c6d4626,0x2c6af358,0x2c6d4b4a,uVar1);
  iVar2 = func_0x0c1c075e(uVar1);
  if (iVar2 != 0) {
    if (iVar2 == 7) goto LAB_0c2b2aba;
    func_0x0c06b0e8(4,0x2c6c7aef,0x2c6af358,0x2c6d4b4a,uVar3);
    func_0x0c1c2cf2(uVar1);
    iVar2 = func_0x0c1c075e(uVar1);
    if (iVar2 != 0) goto LAB_0c2b2aba;
  }
  uVar11 = 0;
  do {
    switch(uVar11 & 0xff) {
    case 1:
    case 5:
    case 6:
      func_0x0c1debbc();
      break;
    case 2:
      func_0x0c1f0224();
      break;
    case 3:
      func_0x0c1bf09c();
      break;
    case 4:
      FUN_0c2ac7c0();
      break;
    default:
      func_0x0c1deba0(uVar1);
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 != 7);
LAB_0c2b2aba:
  uVar3 = func_0x0c1c073c(uVar1,0);
  iVar2 = func_0x0c1c073c(uVar1,2);
  uVar4 = func_0x0c1c073c(uVar1,1);
  iVar5 = func_0x0c1c073c(uVar1,3);
  uVar6 = func_0x0c1c073c(uVar1,4);
  iVar7 = func_0x0c1c073c(uVar1,5);
  iVar8 = func_0x0c1c073c(uVar1,6);
  iVar9 = func_0x0c1baf34(uVar1,0);
  if (iVar9 == 1) {
    iVar9 = -1;
  }
  else {
    iVar9 = 1;
  }
  iVar10 = FUN_0c2ac7dc();
  if (iVar10 == 0) {
    iVar10 = 0x200cf454;
    iStack_34 = 0;
  }
  else {
    iStack_34 = FUN_0c2af518(*(undefined4 *)(iVar10 + 8),0,*(undefined4 *)(iVar10 + 0xc));
    if (iStack_34 == 0) {
      iVar10 = 0x200cf454;
    }
  }
  func_0x0c1e17d8(uVar3,0x2c6d4642);
  func_0x0c1bafd8(uVar3,9);
  uVar3 = func_0x0c0645e0(0x2c6d29cf);
  func_0x0c1e3e08(uVar4,uVar3);
  uVar3 = func_0x0c2f3b20(0x200ca518);
  func_0x0c1c305a(uVar4,uVar3,0);
  func_0x0c1c303a(uVar4,0xff8277e5,0);
  func_0x0c1bafe2(uVar4,0,iVar9 * 0x14,0x10);
  if (iVar2 != 0) {
    FUN_0c2b21e8(iVar2,extraout_r1,*(undefined4 *)(iVar10 + 4),0);
  }
  func_0x0c1bafe2(iVar2,0,iVar9 * 0x14,0x2c);
  if (*(int *)(iVar10 + 4) == 0) {
    func_0x0c1bba44(uVar6,1);
    func_0x0c1bba44(iVar7,1);
    func_0x0c1bba44(iVar8,1);
    func_0x0c1bbaba(iVar5,1);
    if (iVar5 != 0) {
      FUN_0c2ab598(iVar5);
    }
  }
  else {
    func_0x0c1bba44(iVar5,1);
    func_0x0c1bbaba(uVar6,1);
    func_0x0c1bbaba(iVar7,1);
    func_0x0c1bbaba(iVar8,1);
    func_0x0c1baf58(uVar6,0x11e,0x40);
    func_0x0c1c30aa(uVar6,0);
    func_0x0c1c2fda(uVar6,0);
    func_0x0c1f0074(uVar6,0);
    func_0x0c434f40(uVar6,10);
    func_0x0c1bafe2(uVar6,2,0,0x65);
    func_0x0c1bbaba(uVar6,2);
    func_0x0c1c11e4(uVar6,&UNK_0c3325e1);
    func_0x0c1c1158(uVar6,&UNK_0c3325e1,0x16,iStack_34);
    func_0x0c1bb38a(uVar6);
    if (iVar7 != 0) {
      FUN_0c2abc1c(iVar7,extraout_r1_00,*(undefined4 *)(iVar10 + 8),0,(int)*(char *)(iVar10 + 0x13),
                   1);
    }
    if (iVar8 != 0) {
      FUN_0c2abc1c(iVar8,(int)*(char *)(iVar10 + 0x13),*(undefined4 *)(iVar10 + 0xc),0,
                   (int)*(char *)(iVar10 + 0x13),0);
    }
  }
  func_0x0c1f0008(uVar1);
  return;
}


