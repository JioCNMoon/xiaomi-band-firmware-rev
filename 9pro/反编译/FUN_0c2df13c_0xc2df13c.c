//  @ 0xc2df13c  (thumb)

void FUN_0c2df13c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c1debbc();
  uVar2 = func_0x0c0645e0(0x2c6e58ab);
  func_0x0c2de89c(uVar1,uVar2);
  uRam200d087c = FUN_0c2de044(param_1);
  func_0x0c1bafe2(uRam200d087c,2,0,0x58,param_4);
  uVar1 = uRam200d087c;
  uVar2 = func_0x0c0645e0(0x2c6e58c0);
  FUN_0c2de51c(uVar1,uVar2);
  func_0x0c1efff6();
  uVar1 = func_0x0c0645e0(0x2c6e58d8);
  uVar1 = FUN_0c2de51c(param_1,uVar1);
  func_0x0c1bafe2(uVar1,2,0,0x113);
  if (iRam200d07d4 != 0) {
    func_0x0c1c2784();
    iRam200d07d4 = 0;
  }
  if (iRam200d07c4 != 0) {
    func_0x0c1c2784();
    iRam200d07c4 = 0;
  }
  iRam200d07d4 = FUN_0c2de55c(param_1,&UNK_0c362779);
  func_0x0c1bafe2(iRam200d07d4,4,6,0xfffffffc);
  iRam200d07c4 = FUN_0c2de5b4(param_1,&UNK_0c3627e1);
  func_0x0c1bafe2(iRam200d07c4,6,0xfffffffa,0xfffffffc);
  if (iRam200d0b68 != 0) {
    func_0x0c1d8698();
    iRam200d0b68 = 0;
  }
  iRam200d0b68 = func_0x0c1da288(&UNK_0c3628f1,1000,0);
  return;
}


