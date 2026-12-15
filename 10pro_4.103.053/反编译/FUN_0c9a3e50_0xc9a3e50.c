// FUN_0c9a3e50 @ 0xc9a3e50  (thumb)

void FUN_0c9a3e50(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 == 0x19) {
    uVar1 = (uint)uRam2011ebe4;
    if ((int)(uint)uRam2011ebe6 < (int)(param_2 + uVar1)) {
      func_0x0cbbb388(iRam2011ed14 + uVar1,param_1,uRam2011ebe6 - uVar1);
      uRam2011ebe4 = uRam2011ebe6;
      uRam2011ebd6 = 1;
      bRam2011ebd8 = bRam2011ebd8 | 2;
      return;
    }
    func_0x0cbbb388(iRam2011ed14 + uVar1,param_1,param_2);
    uRam2011ebe4 = uRam2011ebe4 + (short)param_2;
    return;
  }
  if ((param_3 != 0x16) && (param_3 != 10)) {
    return;
  }
  uVar1 = (uint)uRam2011ed1c;
  if ((int)(uint)uRam2011ed1e < (int)(param_2 + uVar1)) {
    func_0x0cbbb388(iRam2011ed18 + uVar1,param_1,uRam2011ed1e - uVar1);
    uRam2011ed1c = uRam2011ed1e;
    uRam2011ebd6 = 1;
    bRam2011ebd8 = bRam2011ebd8 | 1;
    return;
  }
  func_0x0cbbb388(iRam2011ed18 + uVar1,param_1,param_2);
  uRam2011ed1c = (short)param_2 + uRam2011ed1c;
  return;
}


