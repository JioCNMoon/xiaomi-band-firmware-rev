// FUN_0c795e44 @ 0xc795e44  (thumb)

undefined4 FUN_0c795e44(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c597170();
  if (param_2 != 0) {
    func_0x0c595c20(uVar1,param_2);
  }
  if (param_3 == 0) {
    uVar2 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar1,uVar2,0);
    func_0x0c596708(uVar1,0xff,0);
    uVar2 = 0xa0;
  }
  else {
    uVar2 = FUN_0c909348(0x20119f80);
    func_0x0c595d58(uVar1,uVar2,0);
    func_0x0c596708(uVar1,0xff,0);
    func_0x0c5966a0(uVar1,0xcccccc,0);
    uVar2 = 0xd4;
  }
  func_0x0c5964c0(uVar1,0x144);
  func_0x0c597290(uVar1,2,0,uVar2);
  func_0x0c595b38(uVar1,2,0);
  FUN_0c7ae51c(uVar1);
  return uVar1;
}


