// scrollSnapX @ 0xc67587c  (thumb)

void scrollSnapX(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5d268,0x2cc5eb3c);
  }
  else {
    if (iRam20107ad0 == 0) {
      iRam20107ad0 = func_0x0c596910(0x28);
      if (iRam20107ad0 == 0) {
        FUN_0ca4ef40(3,0,0x2cc5d000,0x2cc5eb3c);
        return;
      }
    }
    iVar4 = FUN_0c67bca4();
    if (iVar4 != 0) {
      func_0x0c595e00(iRam20107ad0,0,0x28);
      iVar4 = iRam20107ad0;
      if (iRam20107ad0 == 0) {
        return;
      }
      if ((iRam20107ad0 != 0) && (iVar1 = FUN_0c67bca4(), iVar1 != 0)) {
        iVar1 = FUN_0c67bc5c();
        if (iVar1 != 0) {
          FUN_0ca4ef40(6,0,0x2cc5d1d4,0x2cc5eb3c,0x2cdccd88,*(undefined4 *)(iVar1 + 0x98));
          uVar2 = FUN_0ca41974(0x2cc5d1f4);
          uVar2 = FUN_0c5f96d8(param_1,uVar2,0,0,0);
          *(undefined4 *)(iVar4 + 4) = uVar2;
          FUN_0c5f9860(uVar2,0xffffff);
          func_0x0c596670(*(undefined4 *)(iVar4 + 4),0x38);
          func_0x0c596f60(*(undefined4 *)(iVar4 + 4),0,0);
          uVar2 = func_0x0c595bb0(param_1);
          *(undefined4 *)(iVar4 + 8) = uVar2;
          func_0x0c5964c0(uVar2,0x120);
          func_0x0c596670(*(undefined4 *)(iVar4 + 8),0x9a);
          func_0x0c596f60(*(undefined4 *)(iVar4 + 8),0,0);
          func_0x0c597288(*(undefined4 *)(iVar4 + 8),0,0);
          uVar2 = *(undefined4 *)(iVar4 + 8);
          func_0x0c5975c0(uVar2,0,0);
          func_0x0c595bc8(uVar2,0,0);
          func_0x0c596568(uVar2,0,0);
          func_0x0c595d88(uVar2,0,0);
          func_0x0c597290(*(undefined4 *)(iVar4 + 8),2,0,0x67);
          uVar2 = FUN_0c684370(*(undefined4 *)(iVar4 + 8));
          *(undefined4 *)(iVar4 + 0xc) = uVar2;
          func_0x0c596cf0(uVar2,0x80000);
          func_0x0c596248(*(undefined4 *)(iVar4 + 0xc),0x20000064,0x9a);
          uVar2 = *(undefined4 *)(iVar4 + 0xc);
          func_0x0c596568(uVar2,0,0);
          func_0x0c595d88(uVar2,0,0);
          func_0x0c595bc8(*(undefined4 *)(iVar4 + 0xc),0,0);
          func_0x0c5975c0(*(undefined4 *)(iVar4 + 0xc),0,0);
          func_0x0c597290(*(undefined4 *)(iVar4 + 0xc),2,0,0);
          FUN_0c68438c(*(undefined4 *)(iVar4 + 0xc),8);
          uVar7 = *(undefined4 *)(iVar4 + 0xc);
          uVar2 = FUN_0c909348(0x20119f2c);
          func_0x0c595d58(uVar7,uVar2,0);
          func_0x0c5966a0(*(undefined4 *)(iVar4 + 0xc),0x666666,0);
          FUN_0c68439c(*(undefined4 *)(iVar4 + 0xc),iVar1);
          puVar5 = (undefined4 *)(iVar4 + 0x14);
          do {
            uVar2 = func_0x0c597170(param_1);
            puVar5 = puVar5 + 1;
            *puVar5 = uVar2;
            uVar7 = FUN_0c909348(0x20119f2c);
            func_0x0c595d58(uVar2,uVar7,0);
            func_0x0c5966a0(*puVar5,0x666666,0);
            func_0x0c595b38(*puVar5,1,0);
          } while ((undefined4 *)(iVar4 + 0x1c) != puVar5);
          uStack_30 = FUN_0ca4fa14(0);
          iVar3 = FUN_0ca52f6c(&uStack_30);
          func_0x0c5973b8(*(undefined4 *)(iVar4 + 0x1c),0x2cc4dc28,*(int *)(iVar3 + 0x10) + 1,
                          *(undefined4 *)(iVar3 + 0xc));
          bVar8 = (uint)uStack_30 < 0x7e900;
          uStack_30._0_4_ = (uint)uStack_30 - 0x7e900;
          uStack_30._4_4_ = uStack_30._4_4_ - (uint)bVar8;
          iVar3 = FUN_0ca52f6c(&uStack_30);
          func_0x0c5973b8(*(undefined4 *)(iVar4 + 0x18),0x2cc4dc28,*(int *)(iVar3 + 0x10) + 1,
                          *(undefined4 *)(iVar3 + 0xc));
          func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 8),0xd,0,4);
          func_0x0c5974f0(*(undefined4 *)(iVar4 + 0x1c));
          func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 8),0xf,0,4);
          if (*(int *)(iVar1 + 0x98) != 0) {
            uVar2 = func_0x0c597170(*(undefined4 *)(iVar4 + 8));
            *(undefined4 *)(iVar4 + 0x14) = uVar2;
            func_0x0c597290(uVar2,3,0xfffffffa,0);
            func_0x0c596670(*(undefined4 *)(iVar4 + 0x14),0x1b);
            FUN_0c909364(*(undefined4 *)(iVar4 + 0x14),0x20119f2c,0xff,0);
            uVar9 = FUN_0ca9d318(*(undefined4 *)(iVar1 + 0x98));
            uVar9 = norflash_calib_magic_word_valid_4
                              ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40ac2000);
            FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
            uVar6 = FUN_0ca9d9bc();
            func_0x0c5973b8(*(undefined4 *)(iVar4 + 0x14),0x2cc5d208,uVar6 / 10,uVar6 % 10);
            uStack_40 = CONCAT13(uStack_40._3_1_,0xcc0000);
            uStack_40 = CONCAT22(uStack_40._2_2_,0xcccc);
            func_0x0c5966a0(*(undefined4 *)(iVar4 + 0x14),uStack_40,0);
            func_0x0c595b38(*(undefined4 *)(iVar4 + 0x14),2,0);
          }
          func_0x0c5964b8(*(undefined4 *)(iVar4 + 8),1);
          iVar3 = FUN_0c5f9e04(param_1);
          if (iVar3 != 0) {
            FUN_0c5f9e20(iVar3,0x10);
            FUN_0c5f9e30(iVar3,*(undefined4 *)(iVar4 + 8));
            func_0x0c596cf0(*(undefined4 *)(iVar4 + 8),1);
            func_0x0c597290(iVar3,2,0,0x67);
          }
          uVar6 = *(uint *)(iVar1 + 0x98);
          uVar2 = FUN_0c909348(0x2011a004);
          uVar7 = FUN_0c909348(0x20119f5c);
          uVar2 = FUN_0c673a48(param_1,1,uVar6 / 0x3c,uVar2,uVar7);
          *(undefined4 *)(iVar4 + 0x20) = uVar2;
          func_0x0c597290(uVar2,5,0,0xffffffaa);
          func_0x0c5964d0(*(undefined4 *)(iVar4 + 0x20),0xffffff,0);
          func_0x0c596f60(*(undefined4 *)(iVar4 + 0x20),0);
          uVar2 = func_0x0c597170(param_1);
          *(undefined4 *)(iVar4 + 0x24) = uVar2;
          uVar7 = FUN_0c909348(0x20119f50);
          func_0x0c595d58(uVar2,uVar7,0);
          uStack_38 = CONCAT13(uStack_38._3_1_,0x660000);
          uStack_38 = CONCAT22(uStack_38._2_2_,0x6666);
          func_0x0c5966a0(*(undefined4 *)(iVar4 + 0x24),uStack_38,0);
          func_0x0c595b38(*(undefined4 *)(iVar4 + 0x24),2,0);
          func_0x0c5964c0(*(undefined4 *)(iVar4 + 0x24),0x144);
          func_0x0c596ca0(*(undefined4 *)(iVar4 + 0x24),3);
          uVar7 = *(undefined4 *)(iVar4 + 0x24);
          uVar2 = FUN_0ca41974(0x2cc5d214);
          func_0x0c595c20(uVar7,uVar2);
          func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x24),*(undefined4 *)(iVar4 + 0x20),0xe,0,0);
          func_0x0c5964d0(*(undefined4 *)(iVar4 + 0x24),0xffffff,0);
          func_0x0c596f60(*(undefined4 *)(iVar4 + 0x24),0,0);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc5d1b8,0x2cc5eb3c,0x2cdccd88);
      }
      return;
    }
  }
  return;
}


