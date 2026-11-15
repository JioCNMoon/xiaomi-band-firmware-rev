// pay_code @ 0xc3336f4  (FUN_0c3a2658)

undefined4 pay_code(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  func_0x0c130d20(6,0x2cb62d94,0x2cb62860,0xd2);
  (*pcRam2010584c)(0xd2);
  uVar1 = (*pcRam20105840)();
  func_0x0c130d20(6,0x2cb62db4,0x2cb62860,0xd2,uVar1);
  func_0x0c130d20(6,0x2cb62ddc,0x2cb62860,param_1);
  (*pcRam20105864)(param_1);
  uVar1 = (*pcRam20105860)();
  func_0x0c130d20(6,0x2cb62dfc,0x2cb62860,param_1,uVar1);
  func_0x0c130d20(6,0x2cb62ddc,0x2cb62860,1);
  (*pcRam20105864)(1);
  uVar1 = (*pcRam20105860)();
  func_0x0c130d20(6,0x2cb62dfc,0x2cb62860,1,uVar1);
  uVar2 = (*pcRam20105858)();
  if (uVar2 < 0x1000) {
    func_0x0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62e38,uVar1);
    func_0x0c130d20(6,0x2cb62e4c,0x2cb62860,param_2);
    (*pcRam2010585c)(param_2);
    uVar1 = (*pcRam20105858)();
    func_0x0c130d20(6,0x2cb62e6c,0x2cb62860,param_2,uVar1);
    uVar2 = (*pcRam20105858)();
    if (uVar2 < 0x1000) {
      func_0x0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62e38,uVar1);
      return 1;
    }
  }
  func_0x0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62e38,uVar1);
  return 0;
}


