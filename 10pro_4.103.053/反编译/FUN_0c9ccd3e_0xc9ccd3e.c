// FUN_0c9ccd3e @ 0xc9ccd3e  (thumb)

undefined4 FUN_0c9ccd3e(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 auStack_20 [2];
  undefined2 uStack_1c;
  undefined4 uStack_18;
  
  func_0x0cbbb510(auStack_20,0,0x10);
  auStack_20[0] = 0x701;
  if (((param_1 == 0) || (param_1 - 2 < 2)) || (param_1 - 5 < 2)) {
    uStack_1c = 100;
  }
  else if (7 < param_1) {
    return 0xffffffff;
  }
  uStack_18 = param_2;
  uVar1 = FUN_0c9dcdac(param_1,auStack_20);
  return uVar1;
}


