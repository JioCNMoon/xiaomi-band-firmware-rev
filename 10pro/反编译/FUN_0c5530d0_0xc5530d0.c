// FUN_0c5530d0 @ 0xc5530d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5530d0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uStack_3c;
  uint uStack_38;
  
  FUN_0c130d20(6,0x2cbd415c,0x2cbd3120,0x2cd360c4,*(undefined4 *)(param_1 + 4));
  FUN_0c550c1c();
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 != 0) {
    func_0x0c4c8a30(param_2);
  }
  uStack_3c = CONCAT13(uStack_3c._3_1_,0x220000);
  uStack_3c = CONCAT22(uStack_3c._2_2_,0x2224);
  func_0x0c4c8cb8(param_2,uStack_3c,0);
  func_0x0c4c83f8(param_2,0xff,0);
  func_0x0c4c8770(param_2,0);
  uStack_38 = uStack_38 & 0xff000000;
  func_0x0c4c8cb8(param_2,uStack_38,0);
  func_0x0c4c83f8(param_2,0,0);
  uVar3 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c9188(uVar3,9,0,0);
  if (*(int *)(param_1 + 4) - 0x210001U < 3) {
    param_2 = func_0x0c4c81e0(param_2,0);
    func_0x0c4c7eb8();
    chartDataSetsParse(param_2);
    func_0x0c4c83f8(param_2,0,0);
    func_0x0c4c8628(param_2,0x146,0x6d);
    func_0x0c4c9188(param_2,2,0,0);
    func_0x0c4c91b0(param_2,0x10);
    func_0x0c4c8960(param_2,0x4000);
    func_0x0c4c9570(param_2,&UNK_0c610bed);
    func_0x0c4c9570(param_2,&UNK_0c610acd);
    func_0x0c4c9570(param_2,&UNK_0c610bbd);
    func_0x0c4c9570(param_2,&UNK_0c610b8d);
    func_0x0c4c9570(param_2,&UNK_0c610b5d);
    func_0x0c4c9570(param_2,&UNK_0c610afd);
    func_0x0c4c83f0(param_2,&UNK_0c610bed,4,0);
  }
  uVar4 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(uVar4,0x2010d018,0xcc,0);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  func_0x0c4c8830(uVar4,1,0);
  func_0x0c4c9188(uVar4,1,0x14,0x10);
  FUN_0c548edc(uVar4,0xe2,0x2011ad8c,0);
  uVar5 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c9188(uVar5,3,0xffffffee,0xb);
  uVar6 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(uVar6,0x2010d06c,0xff,0);
  func_0x0c4c8a70(uVar6,0xffffff,0);
  func_0x0c4c8830(uVar6,1,0);
  func_0x0c4c9188(uVar6,1,0x14,0x2c);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(uVar4,3,0xffffffec,0x10);
    func_0x0c4c9188(uVar5,1,0x12,0xb);
    func_0x0c4c9188(uVar6,3,0xffffffec,0x2c);
  }
  uVar7 = func_0x0c4c8f30(param_2);
  func_0x0c4c8d60(uVar7,0x2cb417c4,0x2cbf89e4);
  FUN_0c3ff898(uVar7,0x2010d06c,0x99,0);
  uVar8 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(uVar8,0x2010d018,0xff,0);
  func_0x0c4c8a70(uVar8,0xffffff,0);
  FUN_0c548edc(uVar8,0xde,0x2011ade4,0);
  iVar2 = FUN_0c543448();
  iVar2 = FUN_0c543ee8(iVar2 + 0x198e);
  if ((iVar2 == 0) || (sRam2011ae44 != 0)) {
    FUN_0c130d20(6,0x2cbd3ab0,0x2cbd229c,0x2cd360c4,(int)sRam2011ae44);
    func_0x0c4c9570(param_2,&UNK_0c610bed);
    func_0x0c4c9570(param_2,&UNK_0c610acd);
    func_0x0c4c9570(param_2,&UNK_0c610bbd);
    func_0x0c4c9570(param_2,&UNK_0c610b8d);
    func_0x0c4c9570(param_2,&UNK_0c610b5d);
    func_0x0c4c9570(param_2,&UNK_0c610afd);
    func_0x0c4c83f0(param_2,&UNK_0c610afd,4,0);
    func_0x0c4c7fa0(uVar3,0x2cbd1914);
    uVar3 = FUN_0c125c38(0x2cbd4198);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar3);
    func_0x0c4c7fa0(uVar5,0x2cbd3e60);
    func_0x0c4c8d60(uVar6,0x2cb417c4,0x2cbc09d8);
    if (sRam2011ae44 != 3) {
      uVar3 = FUN_0c125c38(0x2cbabd48);
      func_0x0c4c8d60(uVar8,0x2cb417c4,uVar3);
    }
    goto LAB_0c5532e2;
  }
  uVar10 = FUN_0c548374();
  func_0x0c4c8d60(uVar4,0x2cb417c4,uVar10);
  iVar2 = FUN_0c549228();
  if (*(char *)(iVar2 + 2) == '\0') {
    func_0x0c4c7fa0(uVar5,0x2cbd3e60);
    func_0x0c4c8d60(uVar6,0x2cb417c4,0x2cbc09d8);
    uVar4 = FUN_0c125c38(0x2cbabd48);
    func_0x0c4c8d60(uVar8,0x2cb417c4,uVar4);
    func_0x0c4c7fa0(uVar3,0x2cbd1914);
    goto LAB_0c5532e2;
  }
  iVar2 = FUN_0c549228();
  uVar4 = FUN_0c545cbc(*(undefined2 *)(iVar2 + 0xe));
  func_0x0c4c7fa0(uVar3,uVar4);
  iVar2 = FUN_0c549228();
  uVar1 = *(ushort *)(iVar2 + 0xe);
  iVar2 = FUN_0c545c4c();
  if (uVar1 < 0x3b) {
    switch(uVar1) {
    case 1:
      uVar3 = 0x2cbd3e8c;
      if (iVar2 != 0) {
        uVar3 = 0x2cbd3e60;
      }
      break;
    case 2:
      uVar3 = 0x2cbd3e08;
      break;
    case 3:
    case 7:
      goto LAB_0c553606;
    case 4:
      uVar3 = 0x2cbd3fb8;
      break;
    case 5:
      uVar3 = 0x2cbd3ee4;
      break;
    case 6:
      uVar3 = 0x2cbd3f60;
      break;
    case 8:
    case 0x15:
      uVar3 = 0x2cbd3f0c;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar3 = 0x2cbd3f34;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar3 = 0x2cbd4038;
      break;
    case 0xf:
    case 0x1a:
      uVar3 = 0x2cbd4010;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar3 = _FUN_0c553674;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar3 = 0x2cbd4108;
      if (iVar2 != 0) {
        uVar3 = 0x2cbd40e0;
      }
      break;
    case 0x13:
      uVar3 = 0x2cbd3f8c;
      break;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar3 = 0x2cbd408c;
      break;
    case 0x1d:
      uVar3 = 0x2cbd4064;
      break;
    default:
LAB_0c5535a2:
      uVar3 = 0x2cbd4130;
      if (iVar2 == 0) {
        uVar3 = 0x2cbd3e34;
      }
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar3 = 0x2cbd40b8;
    }
  }
  else {
    if (uVar1 != 0x12d) goto LAB_0c5535a2;
LAB_0c553606:
    uVar3 = 0x2cbd3eb8;
  }
  func_0x0c4c7fa0(uVar5,uVar3);
  iVar2 = FUN_0c549228();
  uVar3 = FUN_0c544aa0((int)*(short *)(iVar2 + 4));
  func_0x0c4c8d60(uVar6,0x2cbbd668,uVar3);
  iVar2 = FUN_0c549228();
  uVar3 = FUN_0c543fd0(*(undefined2 *)(iVar2 + 0xe));
  func_0x0c4c8d60(uVar8,0x2cb417c4,uVar3);
LAB_0c5532e2:
  iVar2 = func_0x0c4c7ff0(uVar6);
  iVar9 = func_0x0c4c7ff0(uVar7);
  iVar2 = (0x118 - iVar9) - iVar2;
  func_0x0c4c8420(uVar8,iVar2);
  func_0x0c4c8bf8(uVar8,3);
  iVar9 = FUN_0c3fb858();
  if (iVar9 == 9) {
    func_0x0c4c8ef0(uVar7,uVar6,0x11,0xffffffff,0);
    iVar9 = func_0x0c4c7ff0(uVar8);
    if (iVar9 < iVar2) {
      func_0x0c4c8bf8(uVar8,0);
    }
    func_0x0c4c8ef0(uVar8,uVar7,0x11,0xfffffffb,6);
    return;
  }
  iVar2 = FUN_0c3fb858();
  if (iVar2 != 0x12) {
    func_0x0c4c8ef0(uVar7,uVar6,0x13,1,0);
    func_0x0c4c8ef0(uVar8,uVar7,0x13,5,0xf);
    return;
  }
  iVar2 = func_0x0c4c7ff0(uVar7);
  func_0x0c4c9188(uVar6,3,-0x15 - iVar2,0x2c);
  func_0x0c4c8ef0(uVar7,uVar6,0x13,1,0);
  func_0x0c4c8ef0(uVar8,uVar6,0x10,0xfffffffb,0xf);
  return;
}


