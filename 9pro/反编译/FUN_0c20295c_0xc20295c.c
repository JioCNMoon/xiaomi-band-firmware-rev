//  @ 0xc20295c  (thumb)

undefined4 FUN_0c20295c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c3bda64();
  if (param_2 == 2) {
    func_0x0c1baf58(uVar1,0x14e,0x42);
    func_0x0c1c309a(uVar1,0xc,0);
  }
  else {
    func_0x0c1baf58(uVar1,0x14a,0x50);
  }
  func_0x0c3bdaba(uVar1,param_3);
  func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
  func_0x0c3bdb78(uVar1,param_4);
  uVar2 = func_0x0c1c13ec();
  func_0x0c3bdb30(uVar1,uVar2);
  func_0x0c1bafe2(uVar1,5,0,0xffffffe0);
  return uVar1;
}


