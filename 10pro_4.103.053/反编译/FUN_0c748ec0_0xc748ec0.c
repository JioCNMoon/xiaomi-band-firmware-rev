// FUN_0c748ec0 @ 0xc748ec0  (thumb)

void FUN_0c748ec0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_20;
  
  iVar1 = func_0x0c597408();
  if (iVar1 != 3) {
    if (iRam2010d178 != 0) {
      func_0x0c597748();
      iRam2010d178 = FUN_0c89e6c8(uRam2010d06c);
    }
    func_0x0c596cf0(uRam2010d184,1);
    func_0x0c596cf0(uRam2010d180,1);
    func_0x0c596cf0(iRam2010d17c,1);
    func_0x0c5964b8(iRam2010d178,1);
    iVar1 = iRam2010d178;
    uVar2 = FUN_0ca41974(0x2cc871dc);
    uVar2 = FUN_0c89e6e4(iVar1,uVar2,0,0,0);
    FUN_0c5f9860(uVar2,0xffffff);
    func_0x0c596670(uVar2,0x58);
    FUN_0c741bdc(iRam2010d178,0x2010d0b0,uRam2010d0dc,uRam2010d0d8);
    uRam2010d068 = 0;
    func_0x0c595e50(uRam2010d0b4,0xc748539,0,1);
    func_0x0c595e50(uRam2010d0b8,0xc748539,0,2);
    if ((cRam2010d0d0 == '\x01') && (iRam2010d0b0 != 0)) {
      func_0x0c595e50(iRam2010d0b0,0xc748539,0,3);
    }
    uRam2010d05c = FUN_0c8753e0(iRam2010d178);
    func_0x0c596248(uRam2010d05c,0xa0,0x60);
    func_0x0c597290(uRam2010d05c,5,0,0xfffffff0);
    FUN_0c875458(uRam2010d05c,0x2cc46ffc);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x220000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x2222);
    func_0x0c5964d0(uRam2010d05c,uStack_20,0);
    func_0x0c595e50(uRam2010d05c,0xc7484d9,7,0);
    uRam2010d064 = 0;
    return;
  }
  if (iRam2010d17c != 0) {
    func_0x0c597748();
    iRam2010d17c = FUN_0c89e6c8(uRam2010d06c);
  }
  func_0x0c596cf0(uRam2010d184,1);
  func_0x0c596cf0(uRam2010d180,1);
  func_0x0c596cf0(iRam2010d178,1);
  func_0x0c5964b8(iRam2010d17c,1);
  iVar1 = iRam2010d17c;
  uVar2 = FUN_0ca41974(0x2cc871c8);
  uVar2 = FUN_0c89e6e4(iVar1,uVar2,0,0,0);
  FUN_0c5f9860(uVar2,0xffffff);
  func_0x0c596670(uVar2,0x58);
  FUN_0c741bdc(iRam2010d17c,0x2010d0b0,uRam2010d108,uRam2010d104);
  uRam2010d068 = 0;
  func_0x0c595e50(uRam2010d0b4,0xc748539,0,1);
  func_0x0c595e50(uRam2010d0b8,0xc748539,0,2);
  if ((cRam2010d0d0 == '\x01') && (iRam2010d0b0 != 0)) {
    func_0x0c595e50(iRam2010d0b0,0xc748539,0,3);
  }
  uRam2010d060 = FUN_0c8753e0(iRam2010d17c);
  func_0x0c596248(uRam2010d060,0xa0,0x60);
  func_0x0c597290(uRam2010d060,5,0,0xfffffff0);
  FUN_0c875458(uRam2010d060,0x2cc46ffc);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
  func_0x0c5964d0(uRam2010d060,uStack_28,0);
  func_0x0c595e50(uRam2010d060,0xc748c11,7,0);
  uRam2010d064 = 1;
  return;
}


