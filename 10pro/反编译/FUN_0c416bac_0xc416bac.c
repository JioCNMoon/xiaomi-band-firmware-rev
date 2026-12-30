// FUN_0c416bac @ 0xc416bac  (thumb)

void FUN_0c416bac(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c130d20(4,0x2cb8f468,0x2cb8e884,0x2cd1c810);
  if (param_1 != 0) {
    uRam2010e3ac = 2;
    FUN_0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1c690,2);
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar1,0x2cb8f4b4);
    func_0x0c4c9188(uVar1,9,0);
    if (iRam2010e3b0 != 0) {
      func_0x0c4c8c08();
      iRam2010e3b0 = 0;
    }
    iRam2010e3b0 = func_0x0c4c7ed0(&UNK_0c4d7bed,500,0);
    return;
  }
  FUN_0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1c810);
  return;
}


