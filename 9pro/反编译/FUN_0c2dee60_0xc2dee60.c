//  @ 0xc2dee60  (thumb)

void FUN_0c2dee60(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c1debbc(param_2);
  uVar2 = func_0x0c0645e0(0x2c6e5824);
  func_0x0c2de89c(uVar1,uVar2);
  uVar1 = func_0x0c0645e0(0x2c6e583b);
  uRam200d0b04 = FUN_0c2de51c(param_2,uVar1);
  func_0x0c1bafe2(uRam200d0b04,2,0,0xae);
  uRam200d0b08 = FUN_0c2de51c(param_2,0x2c6797c4);
  func_0x0c1bc8b8(uRam200d0b08,uRam200d0b04,0xe,0,10);
  uVar1 = func_0x0c0645e0(0x2c6e5852);
  uRam200d07d8 = FUN_0c2de60c(param_2,&UNK_0c36235d,uVar1);
  func_0x0c1bafe2(uRam200d07d8,5,0,0xfffffffc);
  uVar1 = func_0x0c0645e0(0x2c6e586a);
  uRam200d07dc = FUN_0c2de60c(param_2,&UNK_0c365085,uVar1);
  func_0x0c1bafe2(uRam200d07dc,5,0,0xfffffffc);
  uVar1 = func_0x0c0645e0(0x2c6e56d1);
  uRam200d07b4 = FUN_0c2de84c(param_2,&UNK_0c3623e1,uVar1);
  func_0x0c1bafe2(uRam200d07b4,4,6,0xfffffffc);
  uRam200d07c0 = FUN_0c2de5b4(param_2,&UNK_0c362455);
  func_0x0c1bafe2(uRam200d07c0,6,0xfffffffa,0xfffffffc);
  func_0x0c1bba44(uRam200d07dc,1);
  func_0x0c1bba44(uRam200d07b4,1);
  func_0x0c1bba44(uRam200d07c0,1);
  uRam200d0d30 = 0;
  uRam200d0d6c = 1000;
  uRam200d0d28 = 0;
  uRam200d0b54 = 0;
  if (iRam200d0d2c != 0) {
    func_0x0c1d8698();
    iRam200d0d2c = 0;
  }
  iRam200d0d2c = func_0x0c1da288(&UNK_0c364fe1,1000,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


