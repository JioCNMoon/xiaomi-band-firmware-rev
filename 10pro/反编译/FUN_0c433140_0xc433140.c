// FUN_0c433140 @ 0xc433140  (thumb)

void FUN_0c433140(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined **ppuStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  undefined *puStack_5c;
  undefined1 auStack_58 [20];
  int iStack_44;
  
  FUN_0c130d20(6,0x2cb94618,0x2cb93db8,0x2cd1e274);
  iVar5 = iRam2010f0ec;
  if (iRam2010f0ec == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e274,0x2cb936dc);
    return;
  }
  func_0x0c4c8240(iRam2010f0ec,0);
  if ((iRam2010f0ac != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    func_0x0c4c8de8(iRam2010f0ac);
    iRam2010f0ac = 0;
  }
  iVar1 = func_0x0c4c8f30(iVar5);
  func_0x0c4c9490(iVar1,0x2cc124d0);
  func_0x0c4c8420(iVar1,0xbe);
  func_0x0c4c8830(iVar1,2,0);
  FUN_0c3ff898(iVar1,0x2010cf10,0xff,0);
  func_0x0c4c9188(iVar1,2,0,0x41);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e1b0,0x2cb41aa0);
  }
  else {
    FUN_0c141fe0(0,&uStack_d0);
    const_object_test_onRegister(uStack_d0,uStack_cc,&uStack_c0);
    func_0x0c4c8980(&puStack_68,0,0x40);
    uStack_d8 = FUN_0c131664(0);
    puVar2 = (undefined4 *)FUN_0c134990(&uStack_d8);
    uStack_94 = *puVar2;
    uStack_90 = puVar2[1];
    uStack_8c = puVar2[2];
    uStack_88 = puVar2[3];
    iStack_84 = puVar2[4];
    iStack_80 = puVar2[5];
    uStack_7c = puVar2[6];
    uStack_78 = puVar2[7];
    uStack_74 = puVar2[8];
    uStack_70 = puVar2[9];
    uStack_6c = puVar2[10];
    FUN_0c134b24(&uStack_94);
    iVar3 = codePointAt();
    if (iStack_ac == iStack_80) {
      if (iVar3 == 1) {
        uVar4 = FUN_0c125c38(0x2cb945b8);
        FUN_0c12a8bc(&puStack_68,0x40,0x2cb945d4,iStack_b0 + 1,uVar4);
      }
      else {
        uVar4 = FUN_0c125c38(*(undefined4 *)(iStack_b0 * 4 + 0x2cd1dff8));
        FUN_0c12a8bc(&puStack_68,0x40,0x2cb417c4,uVar4);
      }
    }
    else {
      uVar4 = FUN_0c125c38(uRam2cd1dfd8);
      FUN_0c12a8bc(&puStack_68,0x40,uVar4,iStack_ac + 0x76c,iStack_b0 + 1);
    }
    ppuStack_dc = &puStack_68;
    func_0x0c4c9490(iVar1,ppuStack_dc);
  }
  ppuStack_dc = &puStack_68;
  iRam2010f0ac = iVar1;
  uVar4 = FUN_0c988474(iVar5);
  func_0x0c4c8628(uVar4,0x3c);
  uStack_d8._0_4_ = CONCAT13(uStack_d8._3_1_,0x120000);
  uStack_d8._0_4_ = CONCAT22(uStack_d8._2_2_,0x1212);
  FUN_0c988510(uVar4,(undefined4)uStack_d8);
  func_0x0c4c8500(uVar4,0x7fff,0);
  FUN_0c9884ec(uVar4,0x2cb94644);
  func_0x0c4c9188(uVar4,1,7,0x38);
  func_0x0c4c83f0(uVar4,&UNK_0c4f3035,7,0);
  uVar4 = FUN_0c988474(iVar5);
  func_0x0c4c8628(uVar4,0x3c);
  uStack_d0 = CONCAT13(uStack_d0._3_1_,0x120000);
  uStack_d0 = CONCAT22(uStack_d0._2_2_,0x1212);
  FUN_0c988510(uVar4,uStack_d0);
  func_0x0c4c8500(uVar4,0x7fff,0);
  FUN_0c9884ec(uVar4,0x2cb94670);
  func_0x0c4c9188(uVar4,3,0xfffffff9,0x38);
  func_0x0c4c83f0(uVar4,&UNK_0c4f27e9,7,0);
  FUN_0c141fe0(0,&uStack_c0);
  const_object_test_onRegister(uStack_c0,uStack_bc,&uStack_94);
  FUN_0c130d20(6,0x2cb9469c,0x2cb93db8,0x2cd1e274,iStack_80,iStack_84,uStack_88);
  iVar1 = iStack_84 + (iStack_80 + -0x65) * 0xc + 1;
  FUN_0c130d20(6,0x2cb944c8,0x2cb93db8,0x2cd1e274,iVar1);
  if (iRam2010f0e8 != 0) {
    func_0x0c4c8de8();
    iRam2010f0e8 = 0;
  }
  iRam2010f0e8 = FUN_0c9a0594(iVar5);
  FUN_0c9a141c(iRam2010f0e8,2);
  FUN_0c9a13dc(iRam2010f0e8,0);
  FUN_0c9a38b0(iRam2010f0e8,1);
  func_0x0c4c8980(auStack_58,0,0x20);
  puStack_68 = &UNK_0c4f2fb9;
  puStack_64 = &UNK_0c4f2715;
  puStack_60 = &UNK_0c4f2dc1;
  puStack_5c = &UNK_0c4f30b5;
  iVar3 = iVar1;
  if (cRam2010f0dc == '\0') {
    uRam2010f0db = 1;
    iVar3 = iRam2010f0e4;
  }
  iRam2010f0e4 = iVar3;
  if (iRam2010f0f0 != 0) {
    func_0x0c4c7aa8();
    iRam2010f0f0 = 0;
  }
  iRam2010f0f0 = func_0x0c4c7a40(0xb40);
  iVar3 = 0;
  do {
    iStack_44 = iRam2010f0f0;
    *(int *)(iRam2010f0f0 + iVar3) = iVar1;
    iStack_44 = iStack_44 + iVar3;
    iVar3 = iVar3 + 4;
    FUN_0c9a05b0(iRam2010f0e8,ppuStack_dc);
    iVar1 = iVar1 + 1;
  } while (iVar3 != 0xb40);
  func_0x0c4c80e8(iRam2010f0e8,0x141);
  func_0x0c4c83f8(iRam2010f0e8,0);
  func_0x0c4c8ef0(iRam2010f0e8,0,2,0,0x75);
  FUN_0c9a3894(iRam2010f0e8,1);
  func_0x0c4c83f0(iRam2010f0e8,&UNK_0c4f28f9,9,0);
  func_0x0c4c83f0(iRam2010f0e8,&UNK_0c4f28f9,0xb,0);
  FUN_0c9a0878(iRam2010f0e8);
  FUN_0c9a31d0(iRam2010f0e8,uRam2010f0e0,0);
  uVar4 = func_0x0c4c81e0(iVar5,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar4,0x12,0x141);
  func_0x0c4c83f8(uVar4,0);
  func_0x0c4c8960(uVar4,0x40000);
  func_0x0c4c8960(uVar4,0x20000);
  iVar5 = FUN_0c3fb834();
  if (iVar5 == 0) {
    func_0x0c4c9188(uVar4,1,0,0x75);
    return;
  }
  func_0x0c4c9188(uVar4,1,0x13e,0x75);
  return;
}


