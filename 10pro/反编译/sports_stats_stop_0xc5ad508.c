// sports_stats_stop @ 0xc5ad508  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sports_stats_stop(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  
  func_0x0c4c91b0(param_2,0x10);
  generate_share_dev_type(0x2cbe7f98);
  uVar1 = FUN_0c9a5590(param_2,0);
  func_0x0c4c9188(uVar1,2,0);
  uVar1 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar1,0x2cbe7fac);
  func_0x0c4c9188(uVar1,9,0,0xffffffb0);
  uVar1 = func_0x0c4c8f30(param_2);
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  uVar2 = FUN_0c125c38(0x2cbe7fd4);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,9,0);
  func_0x0c4c9188(uVar1,9,0,0xf);
  uVar1 = func_0x0c4c8f30(param_2);
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar1,uVar2,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0xaa0000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0xaaaa);
  func_0x0c4c8a70(uVar1,uStack_20,0);
  uVar2 = FUN_0c125c38(0x2cbe7ff0);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8420(uVar1,0x144);
  func_0x0c4c9188(uVar1,9,0);
  func_0x0c4c9188(uVar1,9,0,0x46);
  uVar1 = FUN_0c125c38(_FUN_0c5ad67c);
  FUN_0c5a9e44(param_2,uVar1,&UNK_0c66d4e1,0x277afa,200,0x50,5,0,0xffffffe2,0);
  if (iRam2011ff08 != 0) {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam2011ff08);
    return;
  }
  iRam2011ff08 = func_0x0c4c7ed0(&UNK_0c66d4a9,20000,0);
  return;
}


