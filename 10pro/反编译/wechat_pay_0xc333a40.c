// wechat_pay @ 0xc333a40  (FUN_0c3a2658)

bool wechat_pay(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  func_0x0c130d20(6,0x2cb62f6c,0x2cb62860,param_1);
  func_0x0c130d20(6,0x2cb62d94,0x2cb62860,0xd5);
  (*pcRam2010584c)(0xd5);
  uVar1 = (*pcRam20105840)();
  func_0x0c130d20(6,0x2cb62db4,0x2cb62860,0xd5,uVar1);
  func_0x0c130d20(6,0x2cb62ddc,0x2cb62860,param_1);
  (*pcRam20105864)(param_1);
  uVar1 = (*pcRam20105860)();
  func_0x0c130d20(6,0x2cb62dfc,0x2cb62860,param_1,uVar1);
  uVar2 = (*pcRam20105858)();
  return uVar2 < 0x1000;
}


