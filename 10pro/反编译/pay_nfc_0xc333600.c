// pay_nfc @ 0xc333600  (FUN_0c3a2658)

undefined4 pay_nfc(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  func_0x0c130d20(6,0x2cb62d94,0x2cb62860,0xd0);
  (*pcRam2010584c)(0xd0);
  uVar2 = (*pcRam20105840)();
  func_0x0c130d20(6,0x2cb62db4,0x2cb62860,0xd0,uVar2);
  func_0x0c130d20(6,0x2cb62ddc,0x2cb62860,param_1);
  (*pcRam20105864)(param_1);
  uVar2 = (*pcRam20105860)();
  func_0x0c130d20(6,0x2cb62dfc,0x2cb62860,param_1,uVar2);
  func_0x0c130d20(6,0x2cb62ddc,0x2cb62860,1);
  (*pcRam20105864)(1);
  uVar2 = (*pcRam20105860)();
  func_0x0c130d20(6,0x2cb62dfc,0x2cb62860,1,uVar2);
  uVar3 = (*pcRam20105858)();
  if (uVar3 < 0x1000) {
    func_0x0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62e28,uVar2);
    uVar1 = (*pcRam20105858)();
    *param_2 = uVar1;
    uVar3 = (*pcRam20105858)();
    if (uVar3 < 0x1000) {
      func_0x0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62e28);
      return 1;
    }
  }
  func_0x0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62e28,uVar2);
  return 0;
}


