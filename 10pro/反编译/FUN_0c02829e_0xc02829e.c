// FUN_0c02829e @ 0xc02829e  (FUN_0c3a2658)

void FUN_0c02829e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint extraout_r1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  FUN_0c027fa0();
  uStack_1c = extraout_r1;
  uStack_18 = param_3;
  do {
    iVar1 = func_0x0c0291c4();
  } while ((uint)(iVar1 - iRam200b278c) < 0x1333);
  func_0x0c023edc(0x3044,(int)&uStack_1c + 2);
  uStack_1c = uStack_1c & 0xff3fffff | 0x800000;
  func_0x0c023f8c(0x3044);
  func_0x0c0291dc(0x10);
  kBj(1);
  return;
}


