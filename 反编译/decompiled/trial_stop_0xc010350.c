/* trial_stop @ 0xc010350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void trial_stop(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  if (param_1 == 0) {
    func_0x0c029618(4,_DAT_0c010384,_DAT_0c01039c,(int)*(char *)(_DAT_0c010388 + 4));
    (*(code *)*puRam0c0103a0)();
    uVar1 = _DAT_0c010384;
    *(undefined4 *)(unaff_r4 + 0x28) = 0;
    func_0x0c029618(4,uVar1,uRam0c010394,(int)*(char *)(_DAT_0c010388 + 4));
  }
  else {
    func_0x0c010154();
    *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5;
  }
  func_0x0c010248();
  return;
}

