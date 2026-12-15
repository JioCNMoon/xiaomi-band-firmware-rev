// FUN_0c720d60 @ 0xc720d60  (thumb)

void FUN_0c720d60(undefined4 param_1,int param_2,byte param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = (uint)param_3;
  uVar5 = uVar4;
  FUN_0ca4ef40(6,0,0x2cc7fd04,0x2cc7e328,0x2cdd750c,uVar4);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2cc7e328,0x2cdd750c,uVar5);
  }
  else {
    iRam2010bec8 = FUN_0c71d53c();
    if (iRam2010bec8 != 0) {
      (**(code **)(iRam2010bec8 + 0x2c))(iRam2010bec8,0xc720c55,param_2,0);
      func_0x0c5964b8(param_2,0x10);
      if (uVar4 == 0) {
        (**(code **)(iRam2010bec8 + 0x3c))(iRam2010bec8,0xc720c65,param_2,0);
        func_0x0c596cf0(param_2,2);
        func_0x0c596cf0(param_2,0x10);
        func_0x0c596078(param_2,0xc);
        uVar3 = func_0x0c597170(param_2);
        func_0x0c596cf0(uVar3,2);
        func_0x0c5964c0(uVar3,0x144);
        FUN_0c909364(uVar3,0x20119f8c,0xff,0);
        iVar1 = FUN_0c7208c4();
        if (iVar1 == 0) {
          uVar2 = FUN_0ca41974(0x2cc7fd44);
        }
        else {
          uVar2 = FUN_0ca41974(0x2cc7fd2c);
        }
        func_0x0c5973b8(uVar3,0x2cbe8de4,uVar2);
        func_0x0c595b38(uVar3,2,0);
        func_0x0c597290(uVar3,2,0,0x58);
        iVar1 = FUN_0c7208c4();
        if (iVar1 != 0) {
          func_0x0c597290(uVar3,2,0,0x40);
          uVar2 = func_0x0c5965a8(param_2);
          func_0x0c5963e8(uVar2,0x2cc7fd54);
          iVar1 = func_0x0c597140(0x2010bdc8,0x2cc28dfc);
          if (iVar1 == 0) {
            func_0x0c597290(uVar2,1,0xf0,0x42);
          }
          else {
            iVar1 = func_0x0c597140(0x2010bdc8,0x2cc44124);
            if ((iVar1 == 0) || (iVar1 = func_0x0c597140(0x2010bdc8,0x2cc4411c), iVar1 == 0)) {
              func_0x0c597290(uVar2,1,0x39,0x6e);
            }
            else {
              func_0x0c597290(uVar2,1,0x28,0x76);
            }
          }
        }
        uRam2010bed0 = func_0x0c595bb0(param_2);
        func_0x0c597388();
        func_0x0c596248(uRam2010bed0,0x30);
        uStack_24 = CONCAT13(uStack_24._3_1_,0x440000);
        uStack_24 = CONCAT22(uStack_24._2_2_,0x4444);
        func_0x0c5964d0(uRam2010bed0,uStack_24,0);
        func_0x0c596f60(uRam2010bed0,0xff,0);
        func_0x0c597238(uRam2010bed0,9000,0);
        func_0x0c596ac8(uRam2010bed0,uVar3,0xd,0x46,0x18);
        func_0x0c595e50(uRam2010bed0,&UNK_0c7210e5,7,0);
        uVar3 = func_0x0c597170(param_2);
        func_0x0c596cf0(uVar3,2);
        func_0x0c5964c0(uVar3,0x87);
        FUN_0c909364(uVar3,0x20119f74,0xff,0);
        uVar2 = FUN_0ca41974(0x2cc7fd80);
        func_0x0c5973b8(uVar3,0x2cbe8de4,uVar2);
        func_0x0c596ca0(uVar3,3);
        func_0x0c595b38(uVar3,1,0);
        uStack_28 = CONCAT13(uStack_28._3_1_,0xaa0000);
        uStack_28 = CONCAT22(uStack_28._2_2_,0xaaaa);
        func_0x0c5966a0(uVar3,uStack_28,0);
        func_0x0c596ac8(uVar3,uRam2010bed0,0x14,8,0);
        uVar3 = FUN_0c721d44(param_2,1,4,0x184);
        func_0x0c595e50(uVar3,&UNK_0c7210a9,7,0);
        func_0x0c595d88(param_2,4,0);
      }
      else {
        if (uVar4 == 1) {
          uVar3 = 0x2cc7fd98;
        }
        else {
          if (uVar4 != 2) goto LAB_0c720db6;
          uVar3 = 0x2cc7fdac;
        }
        uVar3 = FUN_0ca41974(uVar3);
        FUN_0c720c84(param_2,uVar3);
        uVar3 = FUN_0c721d44(param_2,1,4,0x184);
        func_0x0c595e50(uVar3,&UNK_0c7210a9,7,0);
      }
LAB_0c720db6:
                    /* WARNING: Could not recover jumptable at 0x0c720dca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam2010bec8 + 0x34))(iRam2010bec8,&UNK_0c721061,param_2,0);
      return;
    }
  }
  return;
}


