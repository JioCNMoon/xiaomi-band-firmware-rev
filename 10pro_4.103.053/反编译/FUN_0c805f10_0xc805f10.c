// FUN_0c805f10 @ 0xc805f10  (thumb)

void FUN_0c805f10(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  short *psVar12;
  int *piVar13;
  short *psVar14;
  int iStack_74;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_58 [12];
  int iStack_28;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca99c0,0x2ccaadec,0x2cdea9ac);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccaadf4,0x2ccaadec,0x2cdea9ac);
  if (iRam20114150 != 0) {
    func_0x0c596b38();
    iRam20114150 = 0;
  }
  iRam20114150 = func_0x0c596660(0x90);
  if (iRam20114150 == 0) {
    FUN_0ca4ef40(3,0,0x2ccaae14,0x2ccaadec,0x2cdea9ac);
    return;
  }
  func_0x0c595e00(iRam20114150,0,0x90);
  iVar3 = iRam20114150;
  *(int *)(iRam20114150 + 0x48) = param_2;
  *(undefined4 *)(iVar3 + 0x4c) = param_1;
  uVar2 = FUN_0c805600(1);
  iVar4 = iRam20114150;
  *(undefined4 *)(iVar3 + 0x80) = uVar2;
  iVar3 = *(int *)(iVar4 + 0x80);
  uVar2 = (**(code **)(iVar3 + 0x48))(iVar3,0,param_2);
  iVar3 = iRam20114150;
  *(undefined4 *)(iVar4 + 0x84) = uVar2;
  iVar4 = *(int *)(iVar3 + 0x80);
  uVar2 = (**(code **)(iVar4 + 0x50))(iVar4,0,0);
  iVar4 = iRam20114150;
  *(undefined4 *)(iVar3 + 0x88) = uVar2;
  uVar2 = FUN_0c89e6c8(*(undefined4 *)(iVar4 + 0x48));
  *(undefined4 *)(iVar4 + 0x44) = uVar2;
  uVar5 = FUN_0ca41974(uRam2cdc3d08);
  uVar2 = FUN_0c89e6e4(uVar2,uVar5,0,0,0);
  FUN_0c5f9860(uVar2,0xffffff);
  FUN_0c89e70c(*(undefined4 *)(iVar4 + 0x44),2);
  uVar2 = func_0x0c595bb0(*(undefined4 *)(iRam20114150 + 0x44));
  func_0x0c597388();
  func_0x0c5964c0(uVar2,0x136);
  func_0x0c596670(uVar2,0x200007d1);
  func_0x0c596128(uVar2,4);
  func_0x0c595d68(uVar2,2,0);
  func_0x0c597180(uVar2,10,0);
  func_0x0c596f00(uVar2,0xc,0);
  uVar5 = FUN_0c89e7cc(*(undefined4 *)(iRam20114150 + 0x44));
  func_0x0c596ac8(uVar2,uVar5,0xe,0,0x12);
  psVar12 = (short *)0x200e7d78;
  *(undefined4 *)(iRam20114150 + 0x38) = uVar2;
  iVar3 = 0;
  piVar10 = aiStack_58;
  do {
    iStack_74 = 0;
    piVar13 = piVar10;
    psVar14 = psVar12;
    while( true ) {
      uVar5 = FUN_0c8753e0(uVar2);
      func_0x0c596248(uVar5,0x96,0x5a);
      func_0x0c597238(uVar5,0x30,0);
      uStack_5c = CONCAT13(uStack_5c._3_1_,0x1f0000);
      uStack_5c = CONCAT22(uStack_5c._2_2_,0x1f1f);
      func_0x0c5964d0(uVar5,uStack_5c,0);
      uStack_60 = CONCAT13(uStack_60._3_1_,0x1e0000);
      uStack_60 = CONCAT22(uStack_60._2_2_,0x1e1e);
      func_0x0c5964d0(uVar5,uStack_60,0x20);
      func_0x0c595e50(uVar5,&UNK_0c806651,7,psVar14);
      iVar6 = FUN_0c89d658(uVar5);
      sVar1 = *psVar14;
      uVar7 = FUN_0ca41990(0x2ccaadd0,0x2ccaadc4,(int)sVar1);
      func_0x0c595c20(iVar6,uVar7);
      uVar7 = FUN_0c909348(0x20119f2c);
      func_0x0c595d58(iVar6,uVar7,0);
      uStack_64 = CONCAT13(uStack_64._3_1_,0x990000);
      uStack_64 = CONCAT22(uStack_64._2_2_,0x9999);
      func_0x0c5966a0(iVar6,uStack_64,0);
      func_0x0c597290(iVar6,5,0,0xfffffff9);
      iVar8 = FUN_0c89d658(uVar5);
      func_0x0c5966a0(iVar8,0xffffff,0);
      func_0x0c5973b8(iVar8,0x2cc8e008,(int)sVar1);
      uVar7 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(iVar8,uVar7,0);
      func_0x0c597290(iVar8,5,0,0xffffffde);
      iVar11 = iRam20114150 + (iStack_74 + iVar3 * 2) * 4;
      *piVar13 = iVar6;
      piVar13[1] = iVar8;
      *(int *)(iVar11 + 0x68) = iVar6;
      *(undefined4 *)(iVar11 + 0x50) = uVar5;
      piVar13 = piVar13 + 2;
      if (iStack_74 != 0) break;
      iStack_74 = 1;
      psVar14 = psVar14 + 8;
    }
    iVar3 = iVar3 + 1;
    psVar12 = psVar12 + 0x10;
    piVar10 = piVar10 + 4;
  } while (iVar3 != 3);
  piVar10 = aiStack_58;
  do {
    piVar13 = piVar10 + 1;
    if (*piVar10 != 0) {
      FUN_0c89d674();
    }
    piVar10 = piVar13;
  } while (&iStack_28 != piVar13);
  func_0x0c597298(*(undefined4 *)(iRam20114150 + 0x44));
  uVar2 = func_0x0c5965a8();
  func_0x0c596248(uVar2,0x150,0x70);
  func_0x0c597290(uVar2,5,0);
  func_0x0c5963e8(uVar2,0x2ccaae44);
  func_0x0c596cf0(uVar2,0x40000);
  uVar2 = FUN_0c8753e0(uVar2);
  *(undefined4 *)(iRam20114150 + 0x34) = uVar2;
  func_0x0c595e50(uVar2,0xc8063a9,7,0);
  func_0x0c596248(uVar2,0xa0,0x58);
  func_0x0c597290(uVar2,2,0,0x14);
  uVar5 = func_0x0c5965a8(uVar2);
  func_0x0c5963e8(uVar5,0x2ccaae68);
  func_0x0c597290(uVar5,9,0);
  iVar3 = iRam20114150;
  if (*(int *)(iRam20114150 + 0x88) != 0) {
    func_0x0c596d30();
    iVar3 = iRam20114150;
    *(undefined4 *)(iRam20114150 + 0x88) = 0;
  }
  uVar5 = (**(code **)(*(int *)(iVar3 + 0x80) + 0x50))(*(int *)(iVar3 + 0x80),0,0);
  iVar6 = iRam20114150;
  *(undefined4 *)(iVar3 + 0x88) = uVar5;
  iVar6 = func_0x0c595db0(**(undefined4 **)(iVar6 + 0x88));
  iVar3 = iRam20114150;
  if (*(char *)(iVar6 + 0x40) == '\0') {
    aiStack_58[0] = CONCAT13(aiStack_58[0]._3_1_,0x470000);
    aiStack_58[0] = CONCAT22(aiStack_58[0]._2_2_,0x88ff);
    func_0x0c5964d0(uVar2,aiStack_58[0]);
    func_0x0c5964d0(uVar2,0xc6ee6,0x20);
  }
  else {
    uVar2 = func_0x0c597170(*(undefined4 *)(iRam20114150 + 0x44));
    iVar6 = iRam20114150;
    *(undefined4 *)(iVar3 + 0x30) = uVar2;
    if (*(int *)(iVar6 + 0x30) != 0) {
      FUN_0c909364(*(int *)(iVar6 + 0x30),0x20119f74,0x99,0);
      uVar5 = *(undefined4 *)(iRam20114150 + 0x30);
      uVar2 = FUN_0ca41974(0x2ccaae90);
      func_0x0c595c20(uVar5,uVar2);
      func_0x0c596ac8(*(undefined4 *)(iRam20114150 + 0x30),*(undefined4 *)(iRam20114150 + 0x38),0xe,
                      0,0x18);
      FUN_0c805960();
    }
  }
  iVar3 = *(int *)(iVar4 + 0x44);
  if (iVar3 != 0) {
    puVar9 = *(undefined4 **)(iVar4 + 0x88);
    if (puVar9 != (undefined4 *)0x0) {
      iVar6 = func_0x0c595db0(*puVar9);
      if (iVar6 == 0) {
        iVar3 = *(int *)(iVar4 + 0x44);
        puVar9 = (undefined4 *)0x0;
      }
      else {
        iVar3 = *(int *)(iVar4 + 0x44);
        if (*(char *)(iVar6 + 0x40) == '\0') {
          puVar9 = (undefined4 *)0x0;
        }
        else {
          puVar9 = (undefined4 *)0x74;
        }
      }
    }
    func_0x0c595d88(iVar3,puVar9,0);
    iVar3 = *(int *)(iVar4 + 0x44);
  }
  func_0x0c596cf0(iVar3,1);
  *(undefined1 *)(iRam20114150 + 0x8c) = 1;
  return;
}


