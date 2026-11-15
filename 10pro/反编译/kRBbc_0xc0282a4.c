// kRBbc @ 0xc0282a4  (FUN_0c3a2658)

void kRBbc(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = param_2;
  uStack_10 = param_3;
  do {
    iVar1 = func_0x0c0291c4();
  } while ((uint)(iVar1 - iRam200b278c) < 0x1333);
  func_0x0c023edc(0x3044,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 & 0xff3fffff | 0x800000;
  func_0x0c023f8c(0x3044);
  func_0x0c0291dc(0x10);
  kBj(1);
  return;
}


