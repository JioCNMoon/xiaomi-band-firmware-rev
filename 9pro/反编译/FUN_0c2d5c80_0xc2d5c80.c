//  @ 0xc2d5c80  (thumb)

void FUN_0c2d5c80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c1debbc();
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar2 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar1,uVar2,0);
  if (iRam200d01b0 == 1) {
    func_0x0c1c303a(*(undefined4 *)(param_1 + 0x2c),0xff666666,0,1,param_4);
  }
  func_0x0c1baf58(*(undefined4 *)(param_1 + 0x2c),0xf0,0x27d1);
  FUN_0c2d52a8(param_1,param_2);
  return;
}


