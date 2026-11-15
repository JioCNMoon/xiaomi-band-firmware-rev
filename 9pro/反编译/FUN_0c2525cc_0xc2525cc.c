//  @ 0xc2525cc  (thumb)

void FUN_0c2525cc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x12) {
    func_0x0c06b0e8(6,0x2c6a9b0f,0x2c6ae2ae,0x2c6af848,param_4);
    FUN_0c24f1a8();
    FUN_0c24ee88();
    if (iRam200cd010 != 0) {
      func_0x0c3c1ff2();
    }
    uVar1 = uRam200cd018;
    uVar2 = func_0x0c0645e0(0x2c6ae7b2);
    func_0x0c1f01be(uVar1,uVar2);
    if (*(int *)(iRam200cd32c + 0x1c) << 0x1f < 0) {
      switch(uRam200cd048) {
      case 0:
        FUN_0c24faf8();
        break;
      case 1:
        FUN_0c24fb60();
        break;
      case 2:
        FUN_0c24fbac();
        break;
      case 3:
        FUN_0c24fbf8();
      }
    }
  }
  return;
}


