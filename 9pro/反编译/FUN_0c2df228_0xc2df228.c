//  @ 0xc2df228  (thumb)

void FUN_0c2df228(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200d0b6c = 0;
  uRam200d0d6e = 0;
  uRam200d0d82 = 0;
  uRam200d0b65 = 0;
  uRam200d0b66 = 0;
  uRam200d0b64 = 0;
  uRam200bd454 = 0;
  uRam200d0ba4 = param_2;
  uVar1 = func_0x0c1debbc(param_2);
  uVar2 = func_0x0c0645e0(0x2c6e58ec);
  func_0x0c2de89c(uVar1,uVar2);
  uRam200d0878 = FUN_0c2de044(param_2);
  func_0x0c1bafe2(uRam200d0878,2,0,0x58);
  uVar1 = uRam200d0878;
  uVar2 = func_0x0c0645e0(0x2c6e5901);
  FUN_0c2de51c(uVar1,uVar2);
  func_0x0c1efff6();
  uVar1 = func_0x0c0645e0(0x2c6e5915);
  uVar1 = FUN_0c2de80c(param_2,uVar1);
  func_0x0c1baf42(uVar1,0x10,0x112);
  uRam200d07e0 = FUN_0c2de80c(param_2,0x2c6ba5dc);
  func_0x0c1bc8b8(uRam200d07e0,uVar1,0x14,10,0);
  if (iRam200d07d4 != 0) {
    func_0x0c1c2784();
    iRam200d07d4 = 0;
  }
  if (iRam200d07c4 != 0) {
    func_0x0c1c2784();
    iRam200d07c4 = 0;
  }
  iRam200d07d4 = FUN_0c2de55c(param_2,&UNK_0c3628b1);
  func_0x0c1bafe2(iRam200d07d4,4,6,0xfffffffc);
  iRam200d07c4 = FUN_0c2de5b4(param_2,&UNK_0c3628d1);
  func_0x0c1bafe2(iRam200d07c4,6,0xfffffffa,0xfffffffc);
  uVar1 = func_0x0c0645e0(0x2c6e56d1);
  uRam200d07b8 = FUN_0c2de84c(param_2,&UNK_0c35d7b5,uVar1);
  func_0x0c1bafe2(uRam200d07b8,4,6,0xfffffffc);
  func_0x0c1bba44(iRam200d07d4,1);
  func_0x0c1bba44(iRam200d07c4,1);
  func_0x0c1bba44(uRam200d07b8,1);
  if (iRam200d0b68 != 0) {
    func_0x0c1d8698();
    iRam200d0b68 = 0;
  }
  iRam200d0b68 = func_0x0c1da288(&UNK_0c364c55,1000,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


