// FUN_0cb1aff0 @ 0xcb1aff0  (thumb)

void FUN_0cb1aff0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [36];
  
  iVar1 = FUN_0cb1a95e(param_3);
  if (iVar1 == 0) {
    FUN_0cb1ae38(auStack_38,param_2);
    FUN_0cb1ae20(auStack_58,param_1,auStack_38);
    FUN_0cb1ae38(auStack_38);
    FUN_0cb1ae20(param_2,param_2,param_3);
    FUN_0cb1ae38(param_3,param_3);
    FUN_0cb1ac50(param_1,param_1,param_3,0x2ce927f8);
    FUN_0cb1ac50(param_3,param_3,param_3,0x2ce927f8);
    FUN_0cb1ac74(param_3,param_1,param_3,0x2ce927f8);
    FUN_0cb1ae20(param_1,param_1,param_3);
    FUN_0cb1ac50(param_3,param_1,param_1,0x2ce927f8);
    FUN_0cb1ac50(param_1,param_1,param_3,0x2ce927f8);
    iVar1 = FUN_0cb1a976(param_1,0);
    if (iVar1 == 0) {
      FUN_0cb1aa46(param_1);
    }
    else {
      iVar1 = FUN_0cb1aa68(param_1,param_1,0x2ce927f8);
      FUN_0cb1aa46(param_1);
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | iVar1 << 0x1f;
    }
    FUN_0cb1ae38(param_3,param_1);
    FUN_0cb1ac74(param_3,param_3,auStack_58,0x2ce927f8);
    FUN_0cb1ac74(param_3,param_3,auStack_58,0x2ce927f8);
    FUN_0cb1ac74(auStack_58,auStack_58,param_3,0x2ce927f8);
    FUN_0cb1ae20(param_1,param_1,auStack_58);
    FUN_0cb1ac74(auStack_38,param_1,auStack_38,0x2ce927f8);
    FUN_0cb1a9cc(param_1,param_3);
    FUN_0cb1a9cc(param_3,param_2);
    FUN_0cb1a9cc(param_2,auStack_38);
  }
  return;
}


