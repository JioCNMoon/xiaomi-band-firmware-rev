// FUN_0c795ee4 @ 0xc795ee4  (thumb)

undefined4 FUN_0c795ee4(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,param_3);
  if (param_2 < 0x49) {
    if (param_2 < 0x47) {
      if (param_2 == 0x3b) {
        uVar2 = 0x46;
      }
      else {
        uVar2 = 0x18;
      }
    }
    else {
      uVar2 = 0x1c;
    }
  }
  else if (param_2 == 0x4e) {
    func_0x0c597000(uVar1,0xffffff,0);
    func_0x0c596d80(uVar1,0xff,0);
    uVar2 = 0x94;
  }
  else {
    uVar2 = 0x18;
  }
  func_0x0c597290(uVar1,2,0,uVar2);
  return uVar1;
}


