// FUN_0cb1ae50 @ 0xcb1ae50  (thumb)

void FUN_0cb1ae50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint auStack_90 [7];
  uint uStack_74;
  uint auStack_70 [7];
  uint uStack_54;
  uint auStack_50 [8];
  uint auStack_30 [8];
  
  iVar1 = FUN_0cb1a95e(param_2);
  if (iVar1 == 0) {
    FUN_0cb1a9cc(auStack_30,param_2);
    FUN_0cb1a9cc(auStack_50,param_3);
    FUN_0cb1a94c(auStack_70);
    auStack_70[0] = 1;
    FUN_0cb1a94c(auStack_90);
    while (iVar1 = FUN_0cb1a9e0(auStack_30,auStack_50), iVar1 != 0) {
      if ((auStack_30[0] & 1) == 0) {
        FUN_0cb1aa46(auStack_30);
        uVar2 = auStack_70[0] & 1;
        if (uVar2 != 0) {
          uVar2 = FUN_0cb1aa68(auStack_70,auStack_70,param_3);
        }
        FUN_0cb1aa46(auStack_70);
        if (uVar2 != 0) {
          uStack_54 = uStack_54 | 0x80000000;
        }
      }
      else if ((auStack_50[0] & 1) == 0) {
        FUN_0cb1aa46(auStack_50);
        uVar2 = auStack_90[0] & 1;
        if (uVar2 != 0) {
          uVar2 = FUN_0cb1aa68(auStack_90,auStack_90,param_3);
        }
        FUN_0cb1aa46(auStack_90);
        if (uVar2 != 0) {
          uStack_74 = uStack_74 | 0x80000000;
        }
      }
      else if (iVar1 < 1) {
        FUN_0cb1aaa2(auStack_50,auStack_50,auStack_30);
        FUN_0cb1aa46(auStack_50);
        iVar1 = FUN_0cb1a9e0(auStack_90,auStack_70);
        if (iVar1 < 0) {
          FUN_0cb1aa68(auStack_90,auStack_90,param_3);
        }
        FUN_0cb1aaa2(auStack_90,auStack_90,auStack_70);
        uVar2 = auStack_90[0] & 1;
        if (uVar2 != 0) {
          uVar2 = FUN_0cb1aa68(auStack_90,auStack_90,param_3);
        }
        FUN_0cb1aa46(auStack_90);
        if (uVar2 != 0) {
          uStack_74 = uStack_74 | 0x80000000;
        }
      }
      else {
        FUN_0cb1aaa2(auStack_30,auStack_30,auStack_50);
        FUN_0cb1aa46(auStack_30);
        iVar1 = FUN_0cb1a9e0(auStack_70,auStack_90);
        if (iVar1 < 0) {
          FUN_0cb1aa68(auStack_70,auStack_70,param_3);
        }
        FUN_0cb1aaa2(auStack_70,auStack_70,auStack_90);
        uVar2 = auStack_70[0] & 1;
        if (uVar2 != 0) {
          uVar2 = FUN_0cb1aa68(auStack_70,auStack_70,param_3);
        }
        FUN_0cb1aa46(auStack_70);
        if (uVar2 != 0) {
          uStack_54 = uStack_54 | 0x80000000;
        }
      }
    }
    FUN_0cb1a9cc(param_1,auStack_70);
  }
  else {
    FUN_0cb1a94c(param_1);
  }
  return;
}


