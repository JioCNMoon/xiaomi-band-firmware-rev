//  @ 0xc39ff80  (thumb)

undefined4 FUN_0c39ff80(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x2b0);
  func_0x0c37ddd8();
  uVar1 = func_0x0c1bf09c(uVar1);
  func_0x0c37db40();
  func_0x0c1bba44(uVar1,8);
  func_0x0c1bbaba(uVar1,2);
  func_0x0c1c2d28(uVar1,param_1 + 0x2b4,0);
  func_0x0c1c2d28(uVar1,param_1 + 700,1);
  return uVar1;
}


