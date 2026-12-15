// FUN_0c73a590 @ 0xc73a590  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e762) */
/* WARNING: Removing unreachable block (ram,0x0c89e766) */

void FUN_0c73a590(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_60 = 0x2cdd8eb0;
  FUN_0ca4ef40(6,0,0x2cc85958,0x2cc87ddc);
  if ((iRam2010cb38 == 0) && (iRam2010cb38 = func_0x0c596910(0x24), iRam2010cb38 == 0)) {
    uStack_60 = 0x2cdd8eb0;
    FUN_0ca4ef40(3,0,0x2cc641c8,0x2cc87ddc);
  }
  else {
    iVar2 = iRam2010cb38;
    uVar1 = FUN_0c733364();
    iVar3 = iRam2010cb38;
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    iVar2 = *(int *)(iVar3 + 0x1c);
    if (iVar2 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x10))(iVar2,0,param_2);
      *(undefined4 *)(iVar3 + 0x20) = uVar1;
      func_0x0c596e18(0x2010cafc,0,0x3c);
      *(undefined4 *)(iRam2010cb38 + 0x18) = 0;
      func_0x0c5960a0();
      uStack_50 = CONCAT13(uStack_50._3_1_,0xaaaaaa);
      func_0x0c596fc0(iRam2010cb38,uStack_50);
      func_0x0c5969c0(iRam2010cb38,0xff);
      iVar3 = iRam2010cb38;
      uVar1 = FUN_0c909348(0x20119f5c);
      func_0x0c596dd0(iVar3,uVar1);
      func_0x0c5960a0(iRam2010cb38 + 0xc);
      uStack_54 = CONCAT13(uStack_54._3_1_,0xcccccc);
      func_0x0c596fc0(iRam2010cb38 + 0xc,uStack_54);
      func_0x0c5969c0(iRam2010cb38 + 0xc,0xff);
      iVar3 = iRam2010cb38 + 0xc;
      uVar1 = FUN_0c909348(0x20119f74);
      func_0x0c596dd0(iVar3,uVar1);
      iVar3 = FUN_0c89e6c8(param_2);
      iRam2010cafc = iVar3;
      uVar1 = FUN_0ca41974(0x2cc8583c);
      uStack_60 = 0;
      uRam2010cb00 = FUN_0c89e6e4(iVar3,uVar1,1,0);
      uStack_58 = CONCAT13(uStack_58._3_1_,0xffffff);
      FUN_0c5f9860(uRam2010cb00,uStack_58);
      iVar2 = iRam2010cb38;
      iVar3 = iRam2010cafc;
      uVar1 = func_0x0c597170(iRam2010cafc);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      iVar2 = iRam2010cb38 + 0xc;
      uRam2010cb04 = uVar1;
      uVar1 = func_0x0c597170(iVar3);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      iVar2 = iRam2010cb38;
      uRam2010cb08 = uVar1;
      uVar1 = func_0x0c597170(iVar3);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      iVar2 = iRam2010cb38 + 0xc;
      uRam2010cb0c = uVar1;
      uVar1 = func_0x0c597170(iVar3);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      iVar2 = iRam2010cb38;
      uRam2010cb10 = uVar1;
      uVar1 = func_0x0c597170(iVar3);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      iVar2 = iRam2010cb38 + 0xc;
      uRam2010cb14 = uVar1;
      uVar1 = func_0x0c597170(iVar3);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      iVar2 = iRam2010cb38;
      uRam2010cb18 = uVar1;
      uVar1 = func_0x0c597170(iVar3);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      iVar2 = iRam2010cb38 + 0xc;
      uRam2010cb1c = uVar1;
      uVar1 = func_0x0c597170(iVar3);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      iVar2 = iRam2010cb38;
      uRam2010cb20 = uVar1;
      uVar1 = func_0x0c597170(iVar3);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      iVar2 = iRam2010cb38 + 0xc;
      uRam2010cb24 = uVar1;
      uVar1 = func_0x0c597170(iVar3);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      iVar2 = iRam2010cb38;
      uRam2010cb28 = uVar1;
      uVar1 = func_0x0c597170(iVar3);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      iVar2 = iRam2010cb38 + 0xc;
      uRam2010cb2c = uVar1;
      uVar1 = func_0x0c597170(iVar3);
      func_0x0c596248(uVar1,0x130,0x200007d1);
      func_0x0c596930(uVar1,iVar2,0);
      uRam2010cb30 = uVar1;
      uVar1 = FUN_0c889960(iVar3);
      uRam2010cb34 = uVar1;
      func_0x0c596e18(auStack_48,0,0x28);
      uStack_44 = 0xc73a089;
      uStack_3c = 0xc73a461;
      uStack_34 = 0xc73a099;
      uStack_40 = 0xc73a491;
      uStack_30 = 0xc73a53d;
      uStack_2c = 0xc73a581;
      FUN_0c88997c(uVar1,auStack_48);
      uVar1 = func_0x0c596100(iRam2010cafc,0,1);
      func_0x0c596248(uRam2010cb34,uVar1,0x200007d1);
      uVar1 = uRam2010cb34;
      func_0x0c5975c0(uRam2010cb34,0,0);
      func_0x0c595bc8(uVar1,0,0);
      func_0x0c596568(uVar1,0,0);
      func_0x0c595d88(uVar1,0,0);
      FUN_0c89e70c(iVar3,1);
      func_0x0c595d88(iRam2010cafc,0x34,0);
      FUN_0c73a0a8();
      iVar3 = iRam2010cafc;
      *(undefined1 *)(iRam2010cafc + 0x3c) = 2;
      *(byte *)(iVar3 + 0x48) = *(byte *)(iVar3 + 0x48) | 1;
      func_0x0c595d30(&iStack_88);
      uStack_60 = 0x437f0000;
      uStack_5c = 0xcf000000;
      puStack_84 = &UNK_0c89d7ad;
      uStack_54 = 100;
      iStack_88 = iVar3;
      uStack_58 = 0;
      puStack_78 = &UNK_0c89d7cd;
      uStack_50 = 0xfffffc18;
      uStack_68 = 0x1c05e5c1;
      func_0x0c597680(&iStack_88);
      (*(code *)0x1c02b969)(iVar3);
      return;
    }
    uStack_60 = 0x2cdd8eb0;
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc87ddc);
  }
  return;
}


