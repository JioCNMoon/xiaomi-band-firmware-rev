//  @ 0xc243e48  (thumb)

void FUN_0c243e48(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x12) {
    if (iRam200cc0b0 != 0) {
      func_0x0c3c1ff2();
    }
    iVar1 = iRam200cc1a0;
    if (iRam200cc1a0 != 0) {
      uVar2 = func_0x0c0645e0(0x2c6a8e11);
      func_0x0c1f01be(iVar1,uVar2);
    }
    func_0x0c06b0e8(6,0x2c6aa202,0x2c6ae2ae,0x2c6ab6ae,param_4);
  }
  return;
}


