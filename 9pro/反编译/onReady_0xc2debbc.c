// onReady @ 0xc2debbc  (thumb)

void onReady(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200d0d78 = 0;
  uRam200d0d80 = 0;
  uVar1 = func_0x0c1debbc(param_2);
  uVar2 = func_0x0c0645e0(0x2c6e5789);
  func_0x0c2de89c(uVar1,uVar2);
  uVar1 = func_0x0c0645e0(0x2c6e57a0);
  uVar1 = FUN_0c2de80c(param_2,uVar1);
  func_0x0c1baf42(uVar1,0x10,0x6e);
  uRam200d0d74 = FUN_0c2de80c(param_2,0x2c6ba5dc);
  func_0x0c1bc8b8(uRam200d0d74,uVar1,0x14,0x14,0);
  if (iRam200d0d7c != 0) {
    func_0x0c1d8698();
    iRam200d0d7c = 0;
  }
  iRam200d0d7c = func_0x0c1da288(&UNK_0c36174d,1000,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


