// kRBbc @ 0xc0282a4  (thumb)

void kRBbc(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = param_2;
  uStack_10 = param_3;
  do {
    iVar1 = FUN_0c0291c4();
  } while ((uint)(iVar1 - iRam200b278c) < 0x1333);
  FUN_0c023edc(0x3044,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 & 0xff3fffff | 0x800000;
  FUN_0c023f8c(0x3044);
  FUN_0c0291dc(0x10);
  kBj(1);
  return;
}


