// FUN_0c707300 @ 0xc707300  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c707300(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  undefined1 auStack_4c [56];
  
  iRam20109d10 = FUN_0c704b90();
  iRam2010a008 = iRam20109d10;
  uRam2010a028 = FUN_0ca4fa14(0);
  uRam2010a024 = 0x10001;
  uRam2010a018 = param_2;
  FUN_0ca61a5c(1,auStack_60);
  FUN_0ca52f8c(auStack_60,auStack_4c);
  uVar3 = FUN_0ca41974(0x2cc797e0);
  uRam2010a038 = FUN_0c5f96d8(param_2,uVar3,0,0,0);
  iRam2010a040 = func_0x0c597170(param_2);
  uVar1 = uRam2010a028;
  if (iRam2010a040 != 0) {
    func_0x0c596248(iRam2010a040,0x5e,0x28);
    func_0x0c597238(iRam2010a040,0x20,0);
    uStack_68 = CONCAT13(uStack_68._3_1_,0x220000);
    uStack_68 = CONCAT22(uStack_68._2_2_,0x2222);
    func_0x0c5964d0(iRam2010a040,uStack_68,0);
    func_0x0c596f60(iRam2010a040,0xff,0);
    iVar2 = iRam2010a040;
    uVar3 = FUN_0ca41974(0x2cc79cfc);
    func_0x0c595c20(iVar2,uVar3);
    uStack_64 = CONCAT13(uStack_64._3_1_,0x470000);
    uStack_64 = CONCAT22(uStack_64._2_2_,0x88ff);
    func_0x0c5966a0(iRam2010a040,uStack_64,0);
    FUN_0c909364(iRam2010a040,0x20119f5c,0xff,0);
    func_0x0c595b38(iRam2010a040,2,0);
    func_0x0c597290(iRam2010a040,3,0xfffffff0,8);
    func_0x0c596cf0(iRam2010a040,2);
    func_0x0c595e50(iRam2010a040,&UNK_0c70a6c9,7,0);
    func_0x0c596cf0(iRam2010a040,1);
    FUN_0c90cda8(iRam2010a040);
    uRam2010a00c = (**(code **)(iRam2010a008 + 0x24))(iRam2010a008,&UNK_0c70a371,param_2,0);
    uRam2010a010 = (**(code **)(iRam2010a008 + 0x30))(iRam2010a008,_FUN_0c70b5f4,param_2,0);
    uRam2010a048 = 1;
    FUN_0c70b0e8();
    uVar1 = uRam2010a028;
  }
  uRam2010a028._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam2010a028._0_4_ = (undefined4)uVar1;
  return;
}


