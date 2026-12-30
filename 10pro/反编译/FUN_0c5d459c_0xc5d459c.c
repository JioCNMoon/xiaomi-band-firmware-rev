// FUN_0c5d459c @ 0xc5d459c  (thumb)

int FUN_0c5d459c(void)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uStack_4c;
  undefined *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c5d3d24();
  psVar2 = (short *)FUN_0c5cf1d8();
  uVar3 = FUN_0c5cf05c();
  uVar4 = func_0x0c4c8dc0();
  if ((psVar2 == (short *)0x0) || (*psVar2 == 0)) {
    FUN_0c130d20(6,0x2cbf59bc,0x2cbb23e4,0x2cd41c68);
    uVar8 = uRam2cd413e4;
    if ((uVar3 & 3) == 1) {
      FUN_0c130d20(6,0x2cbf5a10,0x2cbb23e4,0x2cd41c68);
      uVar11 = FUN_0c5cd910(iVar1,0);
      func_0x0c4c8628(uVar11,0x200007d1);
      func_0x0c4c7b20(uVar11,1);
      func_0x0c4c93b0(uVar11,0,2);
      func_0x0c4c8ff0(uVar11,10,0);
      func_0x0c4c9188(uVar11,9,0);
      uVar9 = lineNumber(uVar11);
      FUN_0c988340(uVar9,0x430005,&UNK_0c693c39,0);
      uVar11 = func_0x0c4c8f30(uVar11);
      FUN_0c3ff898(uVar11,0x2010cf04,0xff,0);
      uVar9 = FUN_0c125c38(uRam2cd413d4);
      func_0x0c4c9490(uVar11,uVar9);
      func_0x0c4c8830(uVar11,2,0);
      uVar11 = (**(code **)(iRam200eb658 + 0x24))(0x43);
    }
    else {
      FUN_0c130d20(6,0x2cbf5a30,0x2cbb23e4,0x2cd41c68);
      iVar5 = defineProperties(iVar1,0);
      puStack_3c = &UNK_0c693c1d;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_38 = FUN_0c125c38(uRam2cd413cc);
      uVar11 = FUN_0c125c38(uRam2cd413d0);
      uVar9 = FUN_0c125c38(uRam2cd4140c);
      FUN_0c40a130(iVar5,1,0x2cbf5a50,uVar11,uVar9,&puStack_3c,1);
      func_0x0c4c9188(iVar5,2,0,0x38);
      func_0x0c4c80e8(iVar5,0x1a8);
      uVar13 = *(undefined4 *)(iVar5 + 0x54);
      uVar11 = *(undefined4 *)(iVar5 + 0x4c);
      uVar9 = *(undefined4 *)(iVar5 + 0x58);
      func_0x0c4c8420(uVar13,0x144);
      func_0x0c4c8ef0(uVar13,uVar11,0xe,0,8);
      func_0x0c4c8420(uVar9,0x144);
      func_0x0c4c8a70(uVar9,0x999999,0);
      uVar11 = Keyboard(0x2010ce74);
      func_0x0c4c8e78(uVar9,uVar11,0);
      func_0x0c4c8ef0(uVar9,uVar13,0xe,0,8);
      uVar13 = *(undefined4 *)(iVar5 + 0x68);
      func_0x0c4c8628(uVar13,0x144,0x58);
      func_0x0c4c8cb8(uVar13,0x222222,0);
      uVar11 = Keyboard(0x2010ce74);
      func_0x0c4c8e78(iVar5,uVar11,0xb0000);
      func_0x0c4c8ef0(uVar13,uVar9,0xe,0,0x18);
      func_0x0c4c8090(iVar5);
      uVar11 = (**(code **)(iRam200eb658 + 0x24))(0x43);
    }
    FUN_0c9a7260(iVar1,uVar11,1,0,0);
    uVar11 = FUN_0c9a72dc(iVar1);
    uVar8 = FUN_0c125c38(uVar8);
    FUN_0c40a950(uVar11,uVar8);
    uVar4 = func_0x0c4c8558(uVar4);
    FUN_0c130d20(6,0x2cbf5a90,0x2cbb23e4,0x2cd41c68,uVar4);
    goto LAB_0c5d48c4;
  }
  iVar5 = FUN_0c5d0c04();
  FUN_0c130d20(6,0x2cbf599c,0x2cbb23e4,0x2cd41c68,iVar5);
  uVar4 = FUN_0c5cd910(iVar1,0);
  func_0x0c4c8628(uVar4,0x150,0x200007d1);
  func_0x0c4c9188(uVar4,2,0);
  iVar6 = FUN_0c5d0750(3);
  if (iVar6 == 0) {
    iVar12 = 0x38;
  }
  else {
    uVar8 = FUN_0c5d3e60(uVar4,psVar2,3);
    func_0x0c4c9188(uVar8,2,0,0x38);
    func_0x0c4c8090(uVar8);
    iVar12 = func_0x0c4c79b0(uVar8);
    iVar12 = iVar12 + 0x50;
  }
  iVar7 = FUN_0c5d0750(0);
  if ((iVar7 != 0) && (iVar5 != 0)) {
    uVar8 = FUN_0c5d3e60(uVar4,psVar2,1);
    func_0x0c4c9188(uVar8,2,0,iVar12);
    func_0x0c4c8090(uVar8);
    iVar5 = func_0x0c4c79b0(uVar8);
    iVar12 = iVar12 + iVar5 + 0x1e;
  }
  uVar8 = FUN_0c5d3e60(uVar4,psVar2,2);
  func_0x0c4c9188(uVar8,2,0,iVar12);
  func_0x0c4c8090(uVar8);
  iVar5 = func_0x0c4c79b0(uVar8);
  if ((uVar3 & 3) == 2) {
    iVar7 = FUN_0c988474(uVar4);
    func_0x0c4c8628(iVar7,0x144,0x58);
    uStack_4c = CONCAT13(uStack_4c._3_1_,0x220000);
    uStack_4c = CONCAT22(uStack_4c._2_2_,0x2222);
    FUN_0c988510(iVar7,uStack_4c);
    uVar8 = FUN_0c125c38(uRam2cd413cc);
    FUN_0c988688(iVar7,0x2cb417c4,uVar8);
    func_0x0c4c83f0(iVar7,&UNK_0c693c1d,4,0);
    iVar5 = iVar12 + iVar5 + 0x10;
LAB_0c5d4a68:
    if (iVar7 != 0) {
      func_0x0c4c9188(iVar7,2,0,iVar5);
    }
  }
  else if ((uVar3 & 3) == 1) {
    iVar7 = FUN_0c5cd910(uVar4,0);
    func_0x0c4c8628(iVar7,0x200007d1);
    func_0x0c4c7b20(iVar7,0);
    func_0x0c4c93b0(iVar7,0,2);
    func_0x0c4c8ff0(iVar7,10,0);
    func_0x0c4c9188(iVar7,9,0);
    iVar10 = lineNumber(iVar7);
    if (*(int *)(iVar10 + 0x44) == 0) {
      uVar3 = 0x100;
    }
    else {
      uVar3 = 0x2400 / *(int *)(iVar10 + 0x44) & 0xffff;
    }
    func_0x0c4c81b8(iVar10,uVar3);
    puStack_3c = (undefined *)CONCAT13(puStack_3c._3_1_,0x999999);
    func_0x0c4c85c8(iVar10,puStack_3c,0);
    func_0x0c4c7d08(iVar10,0xff,0);
    uVar8 = func_0x0c4c8f30(iVar7);
    FUN_0c3ff898(uVar8,0x2010cf04,0xff,0);
    func_0x0c4c8a70(uVar8,0x999999,0);
    uVar11 = FUN_0c125c38(uRam2cd413d4);
    func_0x0c4c9490(uVar8,uVar11);
    func_0x0c4c8830(uVar8,2,0);
    iVar5 = iVar12 + iVar5 + 0x16;
    goto LAB_0c5d4a68;
  }
  func_0x0c4c93c0(uVar4,0x78,0);
  if (iVar6 != 0) {
    if (iVar1 != 0) {
      uVar4 = func_0x0c4c8d58(iVar1,0);
      func_0x0c4c7fa0(uVar4,0x2cbf59e4);
      func_0x0c4c9188(uVar4,5,0);
      func_0x0c4c8960(uVar4,0x40000);
    }
    uVar4 = FUN_0c988474(iVar1);
    func_0x0c4c8628(uVar4,0x144,0x58);
    uVar8 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar4,uVar8);
    func_0x0c4c9188(uVar4,5,0,0xfffffffc);
    func_0x0c4c8960(uVar4,0x40000);
    iVar5 = FUN_0c4ba2a4();
    if (iVar5 == 0) {
      uVar8 = FUN_0c125c38(uRam2cd41408);
      FUN_0c988688(uVar4,0x2cb417c4,uVar8);
      FUN_0c988510(uVar4,0x4788ff);
      func_0x0c4c83f0(uVar4,&UNK_0c693b59,4,0);
    }
    else {
      FUN_0c125c38(0x2cbbf550);
      uVar8 = FUN_0c125c38();
      FUN_0c988688(uVar4,0x2cb417c4,uVar8);
      FUN_0c988510(uVar4,0x222222);
      func_0x0c4c83f0(uVar4,&UNK_0c693c09,4,0);
    }
  }
  uVar4 = (**(code **)(iRam200eb658 + 0x24))(0x43);
  FUN_0c9a7260(iVar1,uVar4,1,0,0);
  uVar4 = FUN_0c9a72dc(iVar1);
  uVar8 = FUN_0c125c38(uRam2cd413e4);
  FUN_0c40a950(uVar4,uVar8);
LAB_0c5d48c4:
  func_0x0c4c9420(iVar1,uRam201221a8,0);
  return iVar1;
}


