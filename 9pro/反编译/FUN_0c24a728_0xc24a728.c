//  @ 0xc24a728  (thumb)

void FUN_0c24a728(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  iRam200cc870 = func_0x0c071170(0x58);
  if (iRam200cc870 == 0) {
    func_0x0c06b0e8(3,0x2c6ac6a1,0x2c6ac64b,0x2c6adae8,param_4);
  }
  else {
    func_0x0c066740(iRam200cc870,0x58);
    uVar1 = func_0x0c3be6a0(param_2);
    uRam200cc934 = uVar1;
    func_0x0c3be6bc(uVar1,1);
    func_0x0c1c2efa(uVar1,0x20,0);
    unsubscribeStepCounter();
    FUN_0c24a630(uVar1);
  }
  return;
}


