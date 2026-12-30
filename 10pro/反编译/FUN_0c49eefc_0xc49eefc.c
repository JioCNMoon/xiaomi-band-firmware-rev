// FUN_0c49eefc @ 0xc49eefc  (thumb)

void FUN_0c49eefc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int iStack0000000c;
  int iStack00000010;
  
  iStack00000010 = unaff_r7[2];
  iStack0000000c = unaff_r7[1];
  FUN_0c130d20(param_1,0x2cbabdc0,0x2cbabba4,0x2cd24ff4);
  if (unaff_r8 != 0) {
    switch(unaff_r8) {
    case 1:
      unaff_r9 = unaff_r11;
      break;
    case 2:
      break;
    case 3:
      unaff_r9 = unaff_r7[1];
      break;
    case 4:
      unaff_r9 = unaff_r7[2];
      break;
    case 5:
      unaff_r9 = *unaff_r7;
      break;
    default:
      goto LAB_0c49f034;
    }
    if (unaff_r9 != 0) {
      FUN_0c130d20(6,0x2cbabe60,0x2cbabba4,0x2cd24f90);
      FUN_0c125c38(0x2cbabe34);
      FUN_0c408560();
      FUN_0c125c38(0x2cbabe34);
      FUN_0c48c058();
      FUN_0c125c38(0x2cbabe34);
      FUN_0c48c194();
      uRam20112a24 = 1;
      goto LAB_0c49ed00;
    }
  }
LAB_0c49f034:
  FUN_0c125c38(0x2cbabe34);
  FUN_0c125c38(unaff_r7 + 0x46);
  FUN_0c408560();
  FUN_0c125c38(0x2cbabe34);
  FUN_0c48c058();
  FUN_0c125c38(0x2cbabe34);
  FUN_0c125c38(unaff_r7 + 0x46);
  FUN_0c48c194();
  uRam20112a24 = 0;
  iVar4 = func_0x0c4c9518(unaff_r7 + 0x46,0x2cb86e88);
  if (iVar4 == 0) {
    iVar4 = FUN_0c408ae0();
    iVar5 = FUN_0c408b30();
    if (((iVar4 != 0) && (iVar5 != 0)) && (iVar6 = func_0x0c4c79b0(), 0x41 < iVar6)) {
      func_0x0c4c80e8(iVar5,0x46);
      func_0x0c4c8bf8(iVar5,1);
      func_0x0c4c79b0(iVar4);
      func_0x0c4c79b0(iVar5);
      func_0x0c4c80e8();
    }
  }
LAB_0c49ed00:
  func_0x0c4c8ef0();
  uVar1 = FUN_0c408c60();
  func_0x0c4c83f0(uVar1,&UNK_0c55f43d,7,3);
  func_0x0c4c91b0(uVar1,4);
  uVar1 = FUN_0c408514(unaff_r7[3]);
  uVar2 = FUN_0c125c38(0x2cbabe70);
  FUN_0c408560(uVar1,0,uVar2,0);
  uVar2 = FUN_0c125c38(0x2cbabe70);
  FUN_0c48c058(uVar1,0x130,0x2010cf28,uVar2);
  uVar2 = FUN_0c125c38(0x2cbabe70);
  FUN_0c48c194(uVar1,0x130,uVar2,0);
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c83f0(uVar1,&UNK_0c55f43d,7,6);
  func_0x0c4c91b0(uVar1,4);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    uVar2 = FUN_0c408ae0(uVar1);
    func_0x0c4c80e8(uVar2,0x38);
  }
  uVar2 = FUN_0c408514(unaff_r7[3]);
  uVar3 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c408560(uVar2,0,uVar3,0);
  uVar3 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c058(uVar2,0x130,0x2010cf28,uVar3);
  uVar3 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c194(uVar2,0x130,uVar3,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  uVar1 = FUN_0c408c60(uVar2);
  func_0x0c4c83f0(uVar1,&UNK_0c55f43d,7,5);
  func_0x0c4c91b0(uVar1,4);
  uRam20112a2d = 1;
  return;
}


