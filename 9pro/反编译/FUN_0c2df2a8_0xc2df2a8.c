//  @ 0xc2df2a8  (thumb)

void FUN_0c2df2a8(undefined4 param_1)

{
  int unaff_r5;
  
  func_0x0c1baf42();
  uRam200d07e0 = FUN_0c2de80c();
  func_0x0c1bc8b8(uRam200d07e0,param_1,0x14,10);
  if (iRam200d07d4 != 0) {
    func_0x0c1c2784();
    iRam200d07d4 = unaff_r5;
  }
  if (iRam200d07c4 != 0) {
    func_0x0c1c2784();
    iRam200d07c4 = 0;
  }
  iRam200d07d4 = FUN_0c2de55c();
  func_0x0c1bafe2(iRam200d07d4,4,6,0xfffffffc);
  iRam200d07c4 = FUN_0c2de5b4();
  func_0x0c1bafe2(iRam200d07c4,6,0xfffffffa,0xfffffffc);
  func_0x0c0645e0(0x2c6e56d1);
  uRam200d07b8 = FUN_0c2de84c();
  func_0x0c1bafe2(uRam200d07b8,4,6,0xfffffffc);
  func_0x0c1bba44(iRam200d07d4,1);
  func_0x0c1bba44(iRam200d07c4,1);
  func_0x0c1bba44(uRam200d07b8,1);
  if (iRam200d0b68 != 0) {
    func_0x0c1d8698();
    iRam200d0b68 = 0;
  }
  iRam200d0b68 = func_0x0c1da288(&UNK_0c364c55,1000,0);
  (*(code *)*puRam200a1d40)();
  return;
}


