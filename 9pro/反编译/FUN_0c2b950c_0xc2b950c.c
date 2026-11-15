//  @ 0xc2b950c  (thumb)

void FUN_0c2b950c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint uVar9;
  
  iVar1 = func_0x0c1c075e();
  if (iVar1 != 0) {
    if (iVar1 == 6) goto LAB_0c2b9558;
    func_0x0c06b0e8(4,0x2c6d6639,0x2c6d561e,0x2c6d71e8);
    func_0x0c1c2cf2(param_1);
    iVar1 = func_0x0c1c075e(param_1);
    if (iVar1 != 0) goto LAB_0c2b9558;
  }
  uVar9 = 0;
  do {
    switch(uVar9 & 0xff) {
    case 1:
      func_0x0c1deba0();
      break;
    case 2:
    case 4:
    case 5:
      func_0x0c1debbc();
      break;
    case 3:
      FUN_0c2ac7c0();
      break;
    default:
      func_0x0c1f0224(param_1);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 != 6);
LAB_0c2b9558:
  uVar2 = func_0x0c1c073c(param_1,0);
  uVar3 = func_0x0c1c073c(param_1,1);
  uVar4 = func_0x0c1c073c(param_1,2);
  iVar1 = func_0x0c1c073c(param_1,3);
  uVar5 = func_0x0c1c073c(param_1,4);
  uVar6 = func_0x0c1c073c(param_1,5);
  iVar7 = FUN_0c2ac7dc();
  if (iVar7 == 0) {
    iVar7 = 0x200cf70d;
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_0c2af518(*(undefined4 *)(iVar7 + 8),0,*(undefined4 *)(iVar7 + 0xc));
    if (iVar8 == 0) {
      iVar7 = 0x200cf70d;
    }
  }
  FUN_0c2b936c(uVar2,*(undefined4 *)(iVar7 + 4),uVar3);
  uVar2 = func_0x0c0645e0(0x2c6d666f);
  FUN_0c2b7c2c(uVar4,uVar2);
  func_0x0c1baf58(iVar1,0x148,0x46);
  func_0x0c1c30aa(iVar1,0);
  func_0x0c1c2fda(iVar1,0);
  func_0x0c1f0074(iVar1,0);
  func_0x0c434f40(iVar1,2);
  func_0x0c1bafe2(iVar1,2,0,0x3b);
  func_0x0c1bbaba(iVar1,2);
  if (iVar1 != 0) {
    func_0x0c1c11e4(iVar1,&UNK_0c33470d);
    func_0x0c1c1158(iVar1,&UNK_0c33470d,0x16,iVar8);
    func_0x0c1bb38a(iVar1);
  }
  uVar2 = func_0x0c2f3b20(0x200cf388);
  func_0x0c1c305a(uVar5,uVar2,0);
  func_0x0c1c303a(uVar5,0xff645bad,0);
  if (*(int *)(iVar7 + 4) == 0) {
    uVar2 = 0;
    iVar1 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar7 + 8);
    iVar1 = (int)*(char *)(iVar7 + 0x13);
  }
  FUN_0c2b7264(uVar5,extraout_r1,uVar2,0,iVar1,1);
  uVar2 = func_0x0c2f3b20(0x200cf388);
  func_0x0c1c305a(uVar6,uVar2,0);
  func_0x0c1c303a(uVar6,0xff645bad,0);
  if (*(int *)(iVar7 + 4) == 0) {
    uVar2 = 0;
    iVar1 = extraout_r1_00;
    iVar7 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar7 + 0xc);
    iVar1 = (int)*(char *)(iVar7 + 0x13);
    iVar7 = iVar1;
  }
  FUN_0c2b7264(uVar6,iVar1,uVar2,0,iVar7,0);
  return;
}


