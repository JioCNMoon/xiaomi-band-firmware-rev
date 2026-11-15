//  @ 0xc2cd1f4  (thumb)

void FUN_0c2cd1f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c1debbc();
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar2 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1c303a(*(undefined4 *)(param_1 + 0x24),0xffffffff,0);
  if (iRam200d01b0 == 1) {
    func_0x0c1c303a(*(undefined4 *)(param_1 + 0x24),0xff666666,0,1,param_4);
  }
  func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x24),1,0x4c,0xc);
  FUN_0c2cd13c(param_1,param_2);
  return;
}


