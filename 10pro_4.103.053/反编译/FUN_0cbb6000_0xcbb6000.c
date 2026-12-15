// FUN_0cbb6000 @ 0xcbb6000  (thumb)

void FUN_0cbb6000(undefined4 param_1,uint param_2)

{
  bool bVar1;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  FUN_0ca61a5c(2,&uStack_20);
  bVar1 = CARRY4(param_2 / 1000,uStack_20);
  uStack_20 = param_2 / 1000 + uStack_20;
  iStack_18 = (param_2 % 1000) * 1000000 + iStack_18;
  iStack_1c = iStack_1c + (uint)bVar1;
  if (999999999 < iStack_18) {
    bVar1 = 0xfffffffe < uStack_20;
    uStack_20 = uStack_20 + 1;
    iStack_1c = iStack_1c + (uint)bVar1;
    iStack_18 = iStack_18 + -1000000000;
  }
  FUN_0ca462d8(param_1,&uStack_20);
  return;
}


