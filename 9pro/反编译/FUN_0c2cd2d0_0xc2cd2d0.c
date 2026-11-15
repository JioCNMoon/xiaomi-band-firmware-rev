//  @ 0xc2cd2d0  (thumb)

void FUN_0c2cd2d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c1debbc();
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar2 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1c303a(*(undefined4 *)(param_1 + 0x38),0xffaaaaaa,0);
  if (iRam200d01b0 == 1) {
    func_0x0c1c303a(*(undefined4 *)(param_1 + 0x38),0xff666666,0);
  }
  func_0x0c1baf58(*(undefined4 *)(param_1 + 0x38),0xf0,0x27d1);
  func_0x0c1bc8b8(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x24),0xd,0,2);
  FUN_0c2cd254(param_1,param_2);
  return;
}


