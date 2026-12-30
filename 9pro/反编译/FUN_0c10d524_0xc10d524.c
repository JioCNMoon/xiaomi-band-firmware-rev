// FUN_0c10d524 @ 0xc10d524  (thumb)

void FUN_0c10d524(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (param_3 == 0x19) {
    uVar1 = (uint)uRam200bc288;
    if ((int)(param_2 + uVar1) <= (int)(uint)uRam200bc28a) {
      func_0x0c4349f0(iRam200bc3b8 + uVar1,param_1,param_2,param_1,param_4);
      uRam200bc288 = uRam200bc288 + (short)param_2;
      return;
    }
    func_0x0c4349f0(iRam200bc3b8 + uVar1,param_1,uRam200bc28a - uVar1,param_1,param_4);
    uRam200bc288 = uRam200bc28a;
    bRam200bc27c = bRam200bc27c | 2;
  }
  else {
    if ((param_3 != 0x16) && (param_3 != 10)) {
      return;
    }
    uVar1 = (uint)uRam200bc3c0;
    if ((int)(param_2 + uVar1) <= (int)(uint)uRam200bc3c2) {
      func_0x0c4349f0(iRam200bc3bc + uVar1,param_1,param_2,param_1,param_4);
      uRam200bc3c0 = (short)param_2 + uRam200bc3c0;
      return;
    }
    func_0x0c4349f0(iRam200bc3bc + uVar1,param_1,uRam200bc3c2 - uVar1,param_1,param_4);
    uRam200bc3c0 = uRam200bc3c2;
    bRam200bc27c = bRam200bc27c | 1;
  }
  uRam200bc27a = 1;
  return;
}


