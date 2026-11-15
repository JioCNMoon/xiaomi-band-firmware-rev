//  @ 0xc2de8e0  (thumb)

void FUN_0c2de8e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200d088c = 0;
  uRam200d0b8c = param_2;
  uVar1 = func_0x0c1debbc(param_2);
  uVar2 = func_0x0c0645e0(0x2c6e56a5);
  func_0x0c2de89c(uVar1,uVar2);
  uVar1 = func_0x0c0645e0(0x2c6e56bb);
  uVar1 = FUN_0c2de51c(param_2,uVar1);
  func_0x0c1bafe2(uVar1,2,0,0x4a);
  uRam200d07c8 = FUN_0c2de60c(param_2,&UNK_0c360d99,0x2c74e79d);
  func_0x0c1bafe2(uRam200d07c8,2,0,0x7e);
  uRam200d07cc = FUN_0c2de60c(param_2,&UNK_0c360d99,0x2c692e9a);
  func_0x0c1bafe2(uRam200d07cc,2,0,0xd6);
  uRam200d07d0 = FUN_0c2de60c(param_2,&UNK_0c360d99,0x2c683897);
  func_0x0c1bafe2(uRam200d07d0,2,0,0x12e);
  uVar1 = func_0x0c0645e0(0x2c6e56d1);
  uVar1 = FUN_0c2de84c(param_2,&UNK_0c364501,uVar1);
  func_0x0c1bafe2(uVar1,4,6,0xfffffffc);
  uVar1 = FUN_0c2de5b4(param_2,&UNK_0c360e05);
  func_0x0c1bafe2(uVar1,6,0xfffffffa,0xfffffffc);
  if (iRam200d0b58 != 0) {
    func_0x0c1d8698();
    iRam200d0b58 = 0;
  }
  iRam200d0b58 = func_0x0c1da288(&UNK_0c360e45,300000,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


