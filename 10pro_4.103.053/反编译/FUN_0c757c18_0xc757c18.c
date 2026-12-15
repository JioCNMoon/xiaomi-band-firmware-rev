// FUN_0c757c18 @ 0xc757c18  (thumb)

void FUN_0c757c18(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined1 auStack_8e [30];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  
  if (param_3 != 0) {
    if (iRam2010d5a0 == 0) {
      FUN_0ca4ef40(3,0,0x2cc8955c,0x2cc897b0,0x2cddabdc);
    }
    else {
      func_0x0c5964b8(iRam2010d5a0,0x10);
      func_0x0c596e18(auStack_8e,0,0x76);
      uStack_64 = 0x28;
      uStack_68 = 0x210002;
      uStack_98 = 0x2cc88768;
      uStack_94 = 0x20002;
      uStack_38 = 0x118;
      uStack_90 = 400;
      uStack_6c = 0x2cc88768;
      uStack_9c = 0x2cc897cc;
      uStack_70 = 0x2cc897cc;
      uStack_40 = 0x2cc88768;
      uStack_3c = 0x210021;
      uStack_44 = 0x2cc897cc;
      if (iRam2010d594 != 0) {
        FUN_0c87eda8();
        iRam2010d594 = 0;
      }
      iRam2010d594 = FUN_0c87e950(param_1);
      FUN_0c87e98c(iRam2010d594,&uStack_9c,3);
      FUN_0c87ec6c(iRam2010d594,0xffff);
      func_0x0c596248(iRam2010d594,0x70);
      func_0x0c597290(iRam2010d594,1,0x132,0xf6);
      FUN_0c87eca4(iRam2010d594);
      uRam2010d511 = 0;
      uRam2010d4a4 = func_0x0c5965a8(param_1);
      func_0x0c597290(uRam2010d4a4,2,0,0xf5);
      func_0x0c596248(uRam2010d4a4,0x1d0,0xdc);
      func_0x0c596708(uRam2010d4a4,0xb2,0);
      func_0x0c5963e8(uRam2010d4a4,0x2cc89780);
      func_0x0c5964b8(uRam2010d4a4,1);
      if (iRam2010d544 != 0) {
        func_0x0c597748();
        iRam2010d544 = 0;
      }
      iRam2010d544 = func_0x0c597170(param_1);
      FUN_0c909364(iRam2010d544,0x2011a0b8,0xff,0);
      func_0x0c596248(iRam2010d544,0x164,0x5c);
      func_0x0c597290(iRam2010d544,2,0,0x178);
      func_0x0c595b38(iRam2010d544,2,0);
      iVar1 = iRam2010d544;
      uVar2 = FUN_0ca41974(0x2cc893dc);
      func_0x0c595c20(iVar1,uVar2);
      func_0x0c596ca0(iRam2010d544,3);
      if (iRam2010d53c != 0) {
        func_0x0c597748();
        iRam2010d53c = 0;
      }
      iRam2010d53c = func_0x0c597170(param_1);
      func_0x0c595c20(iRam2010d53c,0x2cc897f8);
      FUN_0c909364(iRam2010d53c,0x2011a0b8,0xff,0);
      uStack_a0 = CONCAT13(uStack_a0._3_1_,0x880000);
      uStack_a0 = CONCAT22(uStack_a0._2_2_,0x8888);
      func_0x0c5966a0(iRam2010d53c,uStack_a0,0);
      func_0x0c597290(iRam2010d53c,2,0,0x1a5);
    }
    return;
  }
  return;
}


