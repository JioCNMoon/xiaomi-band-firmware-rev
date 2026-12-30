// FUN_0c001fde @ 0xc001fde  (thumb)

void FUN_0c001fde(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  
  func_0x0c002200();
  func_0x0c002278();
  func_0x0c002310();
  FUN_0c002104();
  FUN_0c002080();
  func_0x0c002328(3);
  func_0x0c0022d8(3);
  func_0x0c002260(3);
  FUN_0c001900();
  func_0x0c0022b0(0);
  iVar1 = FUN_0c001d2c();
  if (iVar1 != 0) {
    func_0x0c0022c8();
  }
  FUN_0c00204c();
  FUN_0c000db0();
  FUN_0c0018b2();
  oneshot_initialize();
  do {
    iVar1 = up_dump_register(1);
  } while (iVar1 == -1);
  FUN_0c001cf0();
  func_0x0c002240(0,4);
  (*(code *)0x277aa1)(0,extraout_r1,param_3,param_4);
  return;
}


