//  @ 0xc2deb0c  (thumb)

void FUN_0c2deb0c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200d0a04 = 0;
  uRam200d09f0 = 0;
  uRam200d0b94 = param_2;
  uVar1 = func_0x0c0645e0(0x2c6e5735);
  uVar2 = func_0x0c0645e0(0x2c6e574a);
  FUN_0c2dea10(param_2,uVar1,uVar2,0);
  uVar1 = func_0x0c0645e0(0x2c6e575f);
  uVar1 = FUN_0c2de60c(param_2,&UNK_0c3610ed,uVar1);
  func_0x0c1bafe2(uVar1,5,0,0xfffffffc);
  uVar2 = func_0x0c0645e0(0x2c6e5773);
  uVar2 = FUN_0c2de60c(param_2,&UNK_0c3647a9,uVar2);
  func_0x0c1bc8b8(uVar2,uVar1,0xb,0,0xfffffffc);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


