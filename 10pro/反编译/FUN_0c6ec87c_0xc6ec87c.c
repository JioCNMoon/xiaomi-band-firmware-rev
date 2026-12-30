// FUN_0c6ec87c @ 0xc6ec87c  (thumb)

void FUN_0c6ec87c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint auStack_90 [7];
  uint uStack_74;
  uint auStack_70 [7];
  uint uStack_54;
  uint auStack_50 [8];
  uint auStack_30 [8];
  int iStack_10;
  int iStack_c;
  
  iVar1 = FUN_0c6ebede(param_2);
  if (iVar1 == 0) {
    FUN_0c6ebfc0(auStack_30,param_2);
    FUN_0c6ebfc0(auStack_50,param_3);
    FUN_0c6ebeb4(auStack_70);
    auStack_70[0] = 1;
    FUN_0c6ebeb4(auStack_90);
    while( true ) {
      iStack_10 = FUN_0c6ebff4(auStack_30,auStack_50);
      if (iStack_10 == 0) break;
      iStack_c = 0;
      if ((auStack_30[0] & 1) == 0) {
        FUN_0c6ec098(auStack_30);
        if ((auStack_70[0] & 1) != 0) {
          iStack_c = FUN_0c6ec0d8(auStack_70,auStack_70,param_3);
        }
        FUN_0c6ec098(auStack_70);
        if (iStack_c != 0) {
          uStack_54 = uStack_54 | 0x80000000;
        }
      }
      else if ((auStack_50[0] & 1) == 0) {
        FUN_0c6ec098(auStack_50);
        if ((auStack_90[0] & 1) != 0) {
          iStack_c = FUN_0c6ec0d8(auStack_90,auStack_90,param_3);
        }
        FUN_0c6ec098(auStack_90);
        if (iStack_c != 0) {
          uStack_74 = uStack_74 | 0x80000000;
        }
      }
      else if (iStack_10 < 1) {
        FUN_0c6ec14e(auStack_50,auStack_50,auStack_30);
        FUN_0c6ec098(auStack_50);
        iVar1 = FUN_0c6ebff4(auStack_90,auStack_70);
        if (iVar1 < 0) {
          FUN_0c6ec0d8(auStack_90,auStack_90,param_3);
        }
        FUN_0c6ec14e(auStack_90,auStack_90,auStack_70);
        if ((auStack_90[0] & 1) != 0) {
          iStack_c = FUN_0c6ec0d8(auStack_90,auStack_90,param_3);
        }
        FUN_0c6ec098(auStack_90);
        if (iStack_c != 0) {
          uStack_74 = uStack_74 | 0x80000000;
        }
      }
      else {
        FUN_0c6ec14e(auStack_30,auStack_30,auStack_50);
        FUN_0c6ec098(auStack_30);
        iVar1 = FUN_0c6ebff4(auStack_70,auStack_90);
        if (iVar1 < 0) {
          FUN_0c6ec0d8(auStack_70,auStack_70,param_3);
        }
        FUN_0c6ec14e(auStack_70,auStack_70,auStack_90);
        if ((auStack_70[0] & 1) != 0) {
          iStack_c = FUN_0c6ec0d8(auStack_70,auStack_70,param_3);
        }
        FUN_0c6ec098(auStack_70);
        if (iStack_c != 0) {
          uStack_54 = uStack_54 | 0x80000000;
        }
      }
    }
    FUN_0c6ebfc0(param_1,auStack_70);
  }
  else {
    FUN_0c6ebeb4(param_1);
  }
  return;
}


