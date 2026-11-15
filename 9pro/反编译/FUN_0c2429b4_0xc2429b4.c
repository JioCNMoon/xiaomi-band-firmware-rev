//  @ 0xc2429b4  (thumb)

void FUN_0c2429b4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x12) {
    func_0x0c06b0e8(6,0x2c6a9b0f,0x2c6ae2ae,0x2c6ab64a,param_4);
    FUN_0c23ea10();
    FUN_0c23e718();
    if (iRam200cc110 != 0) {
      func_0x0c3c1ff2();
    }
    uVar1 = uRam200cc118;
    uVar2 = func_0x0c0645e0(0x2c6a8e01);
    func_0x0c1f01be(uVar1,uVar2);
    if (*(int *)(iRam200cc41c + 0x1c) << 0x1f < 0) {
      if (iRam200cc124 == 0) {
        FUN_0c23e6d0();
      }
      else if (iRam200cc124 == 1) {
        FUN_0c23e6f4();
      }
    }
  }
  return;
}


