// panel_register_4 @ 0xc84f85c  (thumb)

void panel_register_4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_40;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca3f5c,0x2ccbb310,0x2cdefda8);
    return;
  }
  iRam2011655c = FUN_0c84db44();
  if (iRam2011655c != 0) {
    uStack_40 = CONCAT13(uStack_40._3_1_,0x220000);
    uStack_40 = CONCAT22(uStack_40._2_2_,0x2224);
    func_0x0c5964d0(param_2,uStack_40,0);
    func_0x0c596f60(param_2,0xff,0);
    func_0x0c597288(param_2,0);
    func_0x0c5964d0(param_2,0xffffff,0);
    func_0x0c596f60(param_2,0);
    func_0x0c596cf0(param_2,2);
    FUN_0c84dbe0(param_2);
    uRam2011653c = func_0x0c597170(param_2);
    func_0x0c596248(uRam2011653c,0x84,0x20);
    func_0x0c597290(uRam2011653c,1,0x1c,0x12f);
    FUN_0c909364(uRam2011653c,0x20119f44,0xcc,0);
    func_0x0c5966a0(uRam2011653c,0xffffff,0);
    func_0x0c595b38(uRam2011653c,2,0);
    func_0x0c5973b8(uRam2011653c,0x2cbe8de4,0x2ccb27b8);
    uRam20116540 = func_0x0c597170(param_2);
    func_0x0c5964c0(uRam20116540,0x84);
    func_0x0c596ac8(uRam20116540,uRam2011653c,0xe,0,0);
    FUN_0c909364(uRam20116540,0x20119f5c,0xff,0);
    func_0x0c5966a0(uRam20116540,0xffffff,0);
    func_0x0c595b38(uRam20116540,2,0);
    func_0x0c595c20(uRam20116540,0x2cbd9654);
    uRam20116544 = func_0x0c597170(param_2);
    func_0x0c596248(uRam20116544,0x84,0x20);
    func_0x0c597290(uRam20116544,1,0xb0,0x12f);
    FUN_0c909364(uRam20116544,0x20119f44,0xcc,0);
    func_0x0c5966a0(uRam20116544,0xffffff,0);
    func_0x0c595b38(uRam20116544,2,0);
    func_0x0c5973b8(uRam20116544,0x2cbe8de4,0x2ccb27b4);
    uRam20116548 = func_0x0c597170(param_2);
    func_0x0c5964c0(uRam20116548,0x84);
    func_0x0c596ac8(uRam20116548,uRam20116544,0xe,0,0);
    FUN_0c909364(uRam20116548,0x20119f5c,0xff,0);
    func_0x0c5966a0(uRam20116548,0xffffff,0);
    func_0x0c595b38(uRam20116548,2,0);
    func_0x0c595c20(uRam20116548,0x2cbd9654);
    uRam2011654c = func_0x0c5965a8(param_2);
    func_0x0c596248(uRam2011654c,0x20);
    func_0x0c5963e8(uRam2011654c,0x2ccbc638);
    func_0x0c597290(uRam2011654c,1,0x4e,0x180);
    uRam20116550 = func_0x0c597170(param_2);
    func_0x0c5964c0(uRam20116550,0x84);
    func_0x0c596ac8(uRam20116550,uRam2011654c,0xe,0,0);
    FUN_0c909364(uRam20116550,0x20119f5c,0xff,0);
    func_0x0c5966a0(uRam20116550,0xffffff,0);
    func_0x0c595b38(uRam20116550,2,0);
    func_0x0c595c20(uRam20116550,0x2cbd9654);
    uRam20116554 = func_0x0c5965a8(param_2);
    func_0x0c596248(uRam20116554,0x20);
    func_0x0c5963e8(uRam20116554,0x2ccbc664);
    func_0x0c597290(uRam20116554,1,0xe2,0x180);
    uRam20116558 = func_0x0c597170(param_2);
    func_0x0c5964c0(uRam20116558,0x84);
    func_0x0c596ac8(uRam20116558,uRam20116554,0xe,0,0);
    FUN_0c909364(uRam20116558,0x20119f5c,0xff,0);
    func_0x0c5966a0(uRam20116558,0xffffff,0);
    func_0x0c595b38(uRam20116558,2,0);
    func_0x0c595c20(uRam20116558,0x2cbd9654);
    iVar1 = iRam2011655c;
    *(int *)(param_2 + 0x18) = iRam2011655c;
    *(int *)(param_1 + 0x48) = iVar1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccbc4e0,0x2ccbb310,0x2cdefda8);
  return;
}


