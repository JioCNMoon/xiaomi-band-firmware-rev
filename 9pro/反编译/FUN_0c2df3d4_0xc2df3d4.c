//  @ 0xc2df3d4  (thumb)

void FUN_0c2df3d4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200d0ba8 = param_2;
  uVar1 = func_0x0c0645e0(0x2c6e5928);
  uRam200d0afc = FUN_0c2de51c(param_2,uVar1);
  func_0x0c1bafe2(uRam200d0afc,2,0,0x10c);
  func_0x0c1bba44(uRam200d0afc,1);
  uRam200d07e4 = func_0x0c1deba0(param_2);
  func_0x0c1e17d8(uRam200d07e4,0x2c6e593d);
  func_0x0c1bafe2(uRam200d07e4,2,0,0x8d);
  uRam200d07ef = 0;
  uRam200d07ee = 0;
  uRam200d07ec = 0;
  uVar1 = func_0x0c1debbc(param_2);
  uVar2 = func_0x0c0645e0(0x2c6e5966);
  func_0x0c2de89c(uVar1,uVar2);
  uVar1 = FUN_0c2de5b4(uRam200d0ba8,&UNK_0c362a75);
  func_0x0c1bafe2(uVar1,5,0,0xfffffffc);
  uVar1 = uRam200d0afc;
  uVar2 = func_0x0c0645e0(0x2c6e5928);
  func_0x0c1e3e08(uVar1,uVar2);
  func_0x0c1e17d8(uRam200d07e4,0x2c6e593d);
  func_0x0c1bbaba(uRam200d0afc,1);
  (*(code *)*puRam200a1d40)(param_1,0);
  if (iRam200d07e8 != 0) {
    func_0x0c1d8698();
    iRam200d07e8 = 0;
  }
  iRam200d07e8 = func_0x0c1da288(&UNK_0c362ab5,1000,0);
  return;
}


