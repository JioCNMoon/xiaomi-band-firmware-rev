// kBj @ 0xc027f40  (thumb)

void kBj(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_0c023edc(0x30da,&stack0xfffffff6,param_3,param_4,1,param_2);
  }
  else if (param_1 == 2) {
    FUN_0c023edc(0x30da,&stack0xfffffff6,param_3,param_4,2,param_2);
  }
  else {
    FUN_0c023edc(0x30da,&stack0xfffffff6,param_3,param_4,param_1,param_2);
  }
  FUN_0c023f8c(0x30da);
  bRam200b2664 = (byte)param_1 | bRam200b2664;
  FUN_0c0291dc(0x10);
  return;
}


