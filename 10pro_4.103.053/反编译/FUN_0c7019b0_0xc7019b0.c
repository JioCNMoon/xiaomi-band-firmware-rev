// FUN_0c7019b0 @ 0xc7019b0  (thumb)

/* WARNING: Possible PIC construction at 0x0c701aaa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c701c48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c701d82: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c701c4c) */
/* WARNING: Removing unreachable block (ram,0x0c701aae) */
/* WARNING: Removing unreachable block (ram,0x0c701d86) */
/* WARNING: Removing unreachable block (ram,0x0c701b60) */
/* WARNING: Removing unreachable block (ram,0x0c701e3e) */
/* WARNING: Removing unreachable block (ram,0x0c5970e8) */
/* WARNING: Removing unreachable block (ram,0x0c701ba6) */

void FUN_0c7019b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (iRam200ddf54 != 0) {
    func_0x0c597748(iRam200ddf54);
    iRam200ddf54 = 0;
  }
  iRam200ddf54 = func_0x0c597170(uRam200ddf48);
  if (param_1 == 2) {
    uStack_20 = 0x2cbf83b4;
    iStack_2c = 0;
    iStack_28 = 0;
    iStack_24 = 0;
    iStack_1c = 0;
    FUN_0c8fb0e8(&iStack_2c);
    FUN_0c703108(0);
    if (iRam20109c6c != 0) {
      FUN_0c8a6348();
      iRam20109c6c = 0;
    }
    if (iRam200ddf60 != 0) {
      func_0x0c596ec8();
      iRam200ddf60 = 0;
    }
    if (iRam200ddf4c != 0) {
      func_0x0c597748();
      iRam200ddf4c = 0;
    }
    if (iRam200ddf5c != 0) {
      func_0x0c597748();
      iRam200ddf5c = 0;
    }
    func_0x0c596248(uRam200ddf58,0x70);
    func_0x0c5964b8(uRam200ddf58,1);
    func_0x0c5963e8(uRam200ddf58,0x2cc49d10);
    func_0x0c597290(uRam200ddf58,2,0,0x35);
    uVar1 = uRam200ddf50;
    uVar2 = FUN_0ca41974(0x2cc78ff4);
    func_0x0c595c20(uVar1,uVar2);
    FUN_0c909364(uRam200ddf50,0x20119f8c,0xff,0);
    func_0x0c596ac8(uRam200ddf50,uRam200ddf58,0xe,0,0x18);
    uVar1 = iRam200ddf54;
    uVar2 = FUN_0ca41974(0x2cc79004);
    func_0x0c595c20(uVar1,uVar2);
    FUN_0c909364(iRam200ddf54,0x20119f80,0xff,0);
    func_0x0c596248(iRam200ddf54,0x150,0x200007d1);
    func_0x0c596ca0(iRam200ddf54,0);
    uVar1 = iRam200ddf54;
  }
  else if (param_1 == 0) {
    uStack_20 = 0x2cbf83b4;
    iStack_2c = param_1;
    iStack_28 = param_1;
    iStack_24 = param_1;
    iStack_1c = param_1;
    FUN_0c8fb0e8(&iStack_2c);
    FUN_0c703108(0);
    if (iRam20109c6c != 0) {
      FUN_0c8a6348();
      iRam20109c6c = 0;
    }
    if (iRam200ddf4c != 0) {
      func_0x0c597748();
      iRam200ddf4c = 0;
    }
    if (iRam200ddf5c != 0) {
      func_0x0c597748();
      iRam200ddf5c = 0;
    }
    func_0x0c596248(uRam200ddf58,0x70);
    func_0x0c5964b8(uRam200ddf58,1);
    func_0x0c5963e8(uRam200ddf58,0x2cc49d10);
    func_0x0c597290(uRam200ddf58,2,0,0x4b);
    uVar1 = uRam200ddf50;
    uVar2 = FUN_0ca41974(0x2cc79028);
    func_0x0c595c20(uVar1,uVar2);
    FUN_0c909364(uRam200ddf50,0x20119f8c,0xff,0);
    func_0x0c596ac8(uRam200ddf50,uRam200ddf58,0xe,0,0x18);
    uVar1 = iRam200ddf54;
    uVar2 = FUN_0ca41974(0x2cc7903c);
    func_0x0c595c20(uVar1,uVar2);
    FUN_0c909364(iRam200ddf54,0x20119f80,0xff,0);
    func_0x0c596248(iRam200ddf54,0x150,0x200007d1);
    func_0x0c596ca0(iRam200ddf54,0);
    uVar1 = iRam200ddf54;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc79048,0x2cc79554,0x2cdd5474);
    if (iRam200ddf5c != 0) {
      func_0x0c5964b8(iRam200ddf5c,1);
    }
    func_0x0c596248(iRam200ddf54,0x144,0x200007d1);
    uVar1 = uRam200ddf50;
    uVar2 = FUN_0ca41974(0x2cc79070);
    func_0x0c595c20(uVar1,uVar2);
    uVar1 = iRam200ddf54;
    uVar2 = FUN_0ca41974(0x2cc79088);
    func_0x0c595c20(uVar1,uVar2);
    func_0x0c596ac8(iRam200ddf54,uRam200ddf50,0xe,0,0);
    FUN_0c909364(uRam200ddf50,0x20119f5c,0xff,0);
    FUN_0c909364(iRam200ddf54,0x20119f5c,0xff,0);
    func_0x0c5966a0(uRam200ddf50,0x222222,0);
    func_0x0c5966a0(iRam200ddf54,0x222222,0);
    uVar1 = uRam200ddf50;
  }
  (*(code *)0x2c5c51)(uVar1,2,0);
  return;
}


