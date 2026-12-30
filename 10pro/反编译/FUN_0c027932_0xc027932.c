// FUN_0c027932 @ 0xc027932  (thumb)

void FUN_0c027932(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0x50) {
    FUN_0c023edc(0x3046,&stack0xfffffff6,param_3,param_4,0x50,param_2);
    FUN_0c023f8c(0x3046);
    FUN_0c023edc(0x3047,&stack0xfffffff6);
    FUN_0c023f8c(0x3047);
    FUN_0c023edc(0x302b,&stack0xfffffff6);
    uVar1 = 0x302b;
  }
  else {
    FUN_0c023edc(0x3046,&stack0xfffffff6,param_3,param_4,param_1,param_2);
    FUN_0c023f8c(0x3046);
    FUN_0c023edc(0x3047,&stack0xfffffff6);
    FUN_0c023f8c(0x3047);
    FUN_0c023edc(0x303e,&stack0xfffffff6);
    uVar1 = 0x303e;
  }
  FUN_0c023f8c(uVar1);
  return;
}


