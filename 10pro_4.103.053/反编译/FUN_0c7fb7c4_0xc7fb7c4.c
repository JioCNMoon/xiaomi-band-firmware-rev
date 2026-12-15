// FUN_0c7fb7c4 @ 0xc7fb7c4  (thumb)

void FUN_0c7fb7c4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  
  if (iRam20113eac == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea174);
    return;
  }
  uVar3 = func_0x0c597408();
  uVar3 = uVar3 & 0xff;
  iVar4 = FUN_0c8aba50();
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc53cb0,0x2cc85440,0x2cdea174);
  }
  else if (uVar3 != 2) {
    uVar5 = FUN_0c8ab0dc();
    FUN_0c8ab450(uVar5,0);
    if (uVar3 == 3) {
      FUN_0c8ab450(uVar5,1);
      *(undefined4 *)(iRam20113eac + 4) = uVar5;
      if (iRam20113eac != 0) {
        *(undefined4 *)(iRam20113eac + 8) = uVar5;
        uVar6 = FUN_0c89e6c8();
        func_0x0c595d88(uVar6,0x18,0);
        func_0x0c595b40(uVar6,3);
        func_0x0c596078(uVar6,0xc);
        uVar7 = func_0x0c597170(uVar6);
        func_0x0c596ca0(uVar7,3);
        uVar5 = uRam2cdc3dd4;
        uVar1 = FUN_0ca41974(uRam2cdc3dd4);
        func_0x0c595c20(uVar7,uVar1);
        func_0x0c595b38(uVar7,2,0);
        func_0x0c5964c0(uVar7,0x100);
        FUN_0c909364(uVar7,0x20119f8c,0xff,0);
        func_0x0c597290(uVar7,2,0,0x1a);
        uVar1 = func_0x0c597170(uVar6);
        func_0x0c596ca0(uVar1,0);
        uVar2 = FUN_0ca41974(0x2cca8c98);
        func_0x0c595c20(uVar1,uVar2);
        uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
        func_0x0c5966a0(uVar1,uStack_24,0);
        func_0x0c595b38(uVar1,2,0);
        FUN_0c909364(uVar1,0x20119f98,0xff,0);
        func_0x0c5964c0(uVar1,0x198);
        func_0x0c596670(uVar1,0x200007d1);
        uStack_30 = 0x22;
        func_0x0c596ac8(uVar1,uVar7,0xe,0);
        uVar7 = func_0x0c597170(uVar6);
        func_0x0c596ca0(uVar7,0);
        uVar2 = FUN_0ca41974(0x2cca8cb8);
        func_0x0c595c20(uVar7,uVar2);
        func_0x0c595b38(uVar7,2,0);
        FUN_0c909364(uVar7,0x20119f8c,0xff,0);
        uStack_20 = CONCAT13(uStack_20._3_1_,0xe50000);
        uStack_20 = CONCAT22(uStack_20._2_2_,0xe5e5);
        func_0x0c5966a0(uVar7,uStack_20,0);
        func_0x0c5964c0(uVar7,0x198);
        func_0x0c596670(uVar7,0x200007d1);
        uStack_30 = 8;
        func_0x0c596ac8(uVar7,uVar1,0xe,0);
        uVar6 = FUN_0c8753e0(uVar6);
        func_0x0c596248(uVar6,0x100,0x60);
        uStack_30 = 0x18;
        func_0x0c596ac8(uVar6,uVar7,0xe,0);
        uVar5 = FUN_0ca41974(uVar5);
        FUN_0c8755f8(uVar6,uVar5);
        func_0x0c5964d0(uVar6,CONCAT22((short)(CONCAT13((char)((uint)unaff_r4 >> 0x18),0x270000) >>
                                              0x10),0x7af7),0);
        (*(code *)0x2c6c0d)(uVar6,0xc7fb735,7,0);
        return;
      }
      uStack_30 = 0x2cdea15c;
      FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
      return;
    }
    FUN_0c8ab47c(uVar5,0xc7fb3e5);
    uVar6 = FUN_0c5f91d0(uVar5,0);
    uStack_40 = 0;
    uStack_3c = 0xc7fb8f5;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    puStack_2c = &UNK_0c7fbaa1;
    uStack_34 = uVar5;
    uStack_24 = uVar3;
    if (uVar3 == 4) {
      *(undefined1 *)(iRam20113eac + 0x2c) = 0;
      puStack_2c = &UNK_0c7fb925;
      uVar7 = FUN_0ca41974(uRam2cdc3de0);
      FUN_0c5f9294(uVar6,1,0x2cc49d10,uVar7,0,&uStack_40,2);
    }
    else {
      FUN_0c5f9294(uVar6,1,0x2cc49d10,*(undefined4 *)((uVar3 + 6) * 4 + 0x20113e80),0,&uStack_40,2);
    }
    *(undefined4 *)(iRam20113eac + 4) = uVar5;
  }
  return;
}


