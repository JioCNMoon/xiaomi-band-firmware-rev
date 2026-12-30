// FUN_0c49f7a4 @ 0xc49f7a4  (thumb)

/* WARNING: Instruction at (ram,0x0c49f824) overlaps instruction at (ram,0x0c49f822)
    */
/* WARNING: Removing unreachable block (ram,0x0c49f834) */

int FUN_0c49f7a4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  int unaff_r11;
  undefined8 in_d4;
  undefined8 in_d17;
  
  *(char *)(unaff_r4 + 0xc) = (char)unaff_r4;
  software_bkpt(0xf4);
  *(undefined4 *)(param_4 + 0x11) = 0x11;
  iVar2 = iRam0000006c;
  if (unaff_r4 != 0) {
    if (unaff_r6 == 0) {
      FUN_0c34eb64(0x408,0x11);
    }
    else {
      uVar1 = basketball(0x428);
      FUN_0c34eb64(0x428,0);
      FUN_0c34eb64(0x408,0x11);
      FUN_0c34eb64(0x408,unaff_r4 & 0xffff | 0x510);
      free_sparring(0x96);
      FUN_0c34eb64(0x428,uVar1);
    }
    return 0;
  }
  software_bkpt(0xd0);
  software_bkpt(0xc);
  *(char *)((int)unaff_r7 + 0x16) = (char)*(undefined4 *)(param_2 + 0x68);
  if (iVar2 != 0xb8 && iVar2 != 0xba) {
    FUN_0c130d20(4,0x2cbabed0,0x2cbabba4,0x2cd25018,param_4,iVar2);
    iVar2 = Instruction();
    if ((iVar2 != 0) && (iRam20112a1c == 0)) {
      iRam20112a1c = FUN_0c981450(0x2207,&UNK_0c55e421,0);
      FUN_0c31ae44(0x2cbabbb4,1);
      iVar2 = FUN_0c981584(0x2201,2,1);
      return iVar2;
    }
    return iVar2;
  }
  VectorComplexAdd(in_d17,in_d4,in_d17,0x5a,2);
  func_0x0c4c80e8();
  func_0x0c4c8ef0();
  uVar1 = FUN_0c408c60();
  func_0x0c4c83f0(uVar1,&UNK_0c55f43d,7,2);
  func_0x0c4c91b0(uVar1,4);
  uVar1 = FUN_0c408514(unaff_r7[3]);
  func_0x0c4c8980(unaff_r7 + 0x46,0,0xff);
  LAYOUT_GRID(0x2cb8733c,unaff_r7 + 0x46);
  iVar2 = FUN_0c31afe0(0x2cbabe0c,0);
  if (iVar2 == 0) {
    uVar3 = FUN_0c125c38(0x2cbabe34);
    uVar4 = FUN_0c125c38(0x2cbabd90);
    FUN_0c408560(uVar1,0,uVar3,uVar4);
    uVar3 = FUN_0c125c38(0x2cbabe34);
    FUN_0c48c058(uVar1,0x130,0x2010cf28,uVar3);
    uVar3 = FUN_0c125c38(0x2cbabe34);
    uVar4 = FUN_0c125c38(0x2cbabd90);
    FUN_0c48c194(uVar1,0x130,uVar3,uVar4);
    goto LAB_0c49ed00;
  }
  FUN_0c130d20(6,0x2cbabe50,0x2cbabba4,0x2cd24f90);
  iVar2 = FUN_0c4a11e8();
  FUN_0c130d20(4,0x2cbabdc0,0x2cbabba4,0x2cd24ff4);
  if (iVar2 != 0) {
    switch(iVar2) {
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
      uVar3 = FUN_0c125c38(0x2cbabe34);
      FUN_0c408560(uVar1,0,uVar3,0x2cb31d9c);
      uVar3 = FUN_0c125c38(0x2cbabe34);
      FUN_0c48c058(uVar1,0x130,0x2010cf28,uVar3);
      uVar3 = FUN_0c125c38(0x2cbabe34);
      FUN_0c48c194(uVar1,0x130,uVar3,0x2cb31d9c);
      uRam20112a24 = 1;
      goto LAB_0c49ed00;
    }
  }
LAB_0c49f034:
  uVar3 = FUN_0c125c38(0x2cbabe34);
  uVar4 = FUN_0c125c38(unaff_r7 + 0x46);
  FUN_0c408560(uVar1,0,uVar3,uVar4);
  uVar3 = FUN_0c125c38(0x2cbabe34);
  FUN_0c48c058(uVar1,0x130,0x2010cf28,uVar3);
  uVar3 = FUN_0c125c38(0x2cbabe34);
  uVar4 = FUN_0c125c38(unaff_r7 + 0x46);
  FUN_0c48c194(uVar1,0x130,uVar3,uVar4);
  uRam20112a24 = 0;
  iVar2 = func_0x0c4c9518(unaff_r7 + 0x46,0x2cb86e88);
  if (iVar2 == 0) {
    iVar2 = FUN_0c408ae0(uVar1);
    iVar5 = FUN_0c408b30(uVar1);
    if (((iVar2 != 0) && (iVar5 != 0)) && (iVar6 = func_0x0c4c79b0(), 0x41 < iVar6)) {
      func_0x0c4c80e8(iVar5,0x46);
      func_0x0c4c8bf8(iVar5,1);
      iVar2 = func_0x0c4c79b0(iVar2);
      iVar5 = func_0x0c4c79b0(iVar5);
      func_0x0c4c80e8(uVar1,iVar5 + iVar2 + 10);
    }
  }
LAB_0c49ed00:
  func_0x0c4c8ef0(uVar1);
  uVar3 = FUN_0c408c60(uVar1);
  func_0x0c4c83f0(uVar3,&UNK_0c55f43d,7,3);
  func_0x0c4c91b0(uVar3,4);
  uVar3 = FUN_0c408514(unaff_r7[3]);
  uVar4 = FUN_0c125c38(0x2cbabe70);
  FUN_0c408560(uVar3,0,uVar4,0);
  uVar4 = FUN_0c125c38(0x2cbabe70);
  FUN_0c48c058(uVar3,0x130,0x2010cf28,uVar4);
  uVar4 = FUN_0c125c38(0x2cbabe70);
  FUN_0c48c194(uVar3,0x130,uVar4,0);
  func_0x0c4c8ef0(uVar3,uVar1,0xe,0);
  func_0x0c4c83f0(uVar3,&UNK_0c55f43d,7,6);
  func_0x0c4c91b0(uVar3,4);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    uVar1 = FUN_0c408ae0(uVar3);
    func_0x0c4c80e8(uVar1,0x38);
  }
  uVar1 = FUN_0c408514(unaff_r7[3]);
  uVar4 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c408560(uVar1,0,uVar4,0);
  uVar4 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c058(uVar1,0x130,0x2010cf28,uVar4);
  uVar4 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c194(uVar1,0x130,uVar4,0);
  func_0x0c4c8ef0(uVar1,uVar3,0xe,0);
  uVar1 = FUN_0c408c60(uVar1);
  func_0x0c4c83f0(uVar1,&UNK_0c55f43d,7,5);
  iVar2 = func_0x0c4c91b0(uVar1,4);
  uRam20112a2d = 1;
  return iVar2;
}


