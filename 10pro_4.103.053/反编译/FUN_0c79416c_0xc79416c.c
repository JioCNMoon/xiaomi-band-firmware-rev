// FUN_0c79416c @ 0xc79416c  (thumb)

void FUN_0c79416c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  
  if (param_1 != 0) {
    bVar1 = FUN_0c76ba24(2);
    if ((bVar1 - 1 < 10) || (bVar1 == 0x14)) {
      FUN_0c8a991c(0xf001f);
      uVar2 = extraout_r1_00;
    }
    else {
      FUN_0c8a9d9c(6);
      uVar2 = extraout_r1;
    }
    (*(code *)0x1c064fb5)(param_1,uVar2,param_3,param_4);
    return;
  }
  return;
}


