// FUN_0c417128 @ 0xc417128  (thumb)

void FUN_0c417128(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_34;
  
  if (cRam200cf1b0 != '\0') {
    FUN_0c130d20(4,0x2cb8f620,0x2cb8e884,0x2cd1c720);
    uRam2010e55e = 1;
    uRam2010e3ac = 4;
    cRam200cf1b0 = '\0';
    FUN_0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1c690,4);
    iVar1 = FUN_0c418cc0();
    if (iVar1 != 0) {
      func_0x0c4c8a30();
      uVar2 = func_0x0c4c81e0(iVar1,0);
      chartDataSetsParse();
      func_0x0c4c89c0(uVar2,0,0);
      func_0x0c4c7c60(uVar2,0,0);
      func_0x0c4c80a0(uVar2,0,0);
      func_0x0c4c93c0(uVar2,0,0);
      uVar3 = func_0x0c4c8100(iVar1);
      func_0x0c4c91b0(uVar2,0x10);
      func_0x0c4c8628(uVar2,uVar3,0x200007d1);
      func_0x0c4c8a30(uVar2);
      uVar3 = FUN_0c125c38(0x2cb8ef6c);
      FUN_0c40a6c4(uVar2,uVar3,0,0,0);
      if (iRam2010e44c != 0) {
        FUN_0c130d20(3,0x2cb8f644,0x2cb8e884,0x2cd1c720);
        FUN_0c9b2d64(iRam2010e44c,1);
        FUN_0c9b2e74(iRam2010e44c,2);
      }
      uVar3 = FUN_0c988bb4(uVar2);
      FUN_0c988bd0(uVar3,0x2cb8b310);
      func_0x0c4c9188(uVar3,2,0,0x89);
      func_0x0c4c8930(&uStack_78);
      uStack_54 = 0;
      uStack_50 = 0x80000000;
      puStack_74 = &UNK_0c4d70a5;
      uStack_4c = 0xe10;
      uStack_48 = 2000;
      uStack_34 = 0xffff;
      uStack_78 = uVar3;
      func_0x0c4c7ce0(&uStack_78);
      uVar4 = func_0x0c4c8f30(uVar2);
      func_0x0c4c8628(uVar4,0x140,0x200007d1);
      func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x12);
      uVar3 = Keyboard(0x2010d06c);
      func_0x0c4c8e78(uVar4,uVar3,0);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c8da0(uVar4,0xff,0);
      func_0x0c4c8a70(uVar4,0xffffff,0);
      uVar3 = FUN_0c125c38(0x2cb8f680);
      func_0x0c4c9490(uVar4,uVar3);
      uVar2 = func_0x0c4c8f30(uVar2);
      func_0x0c4c8628(uVar2,0x144,0x200007d1);
      func_0x0c4c8ef0(uVar2,uVar4,0xe,0,0);
      uStack_7c = CONCAT13(uStack_7c._3_1_,0x990000);
      uStack_7c = CONCAT22(uStack_7c._2_2_,0x9999);
      func_0x0c4c8a70(uVar2,uStack_7c,0);
      func_0x0c4c8da0(uVar2,0x99,0);
      uVar3 = Keyboard(0x2010ce74);
      func_0x0c4c8e78(uVar2,uVar3,0);
      func_0x0c4c8830(uVar2,2,0);
      uVar3 = FUN_0c125c38(0x2cb8f690);
      func_0x0c4c9490(uVar2,uVar3);
      if (iRam2010e448 != 0) {
        func_0x0c4c8c08();
        iRam2010e448 = 0;
      }
      iRam2010e448 = func_0x0c4c7ed0(&UNK_0c4d866d,2000,0);
      if (iRam2010e444 != 0) {
        func_0x0c4c8c08(iRam2010e444);
        iRam2010e444 = 0;
      }
      iRam2010e444 = func_0x0c4c7ed0(&UNK_0c4d6f05,40000,iVar1);
      return;
    }
  }
  return;
}


