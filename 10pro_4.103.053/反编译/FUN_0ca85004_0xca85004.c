// FUN_0ca85004 @ 0xca85004  (thumb)

int FUN_0ca85004(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_1b8 [24];
  undefined1 auStack_1a0 [388];
  
  FUN_0ca79b24(auStack_1a0);
  iVar1 = FUN_0ca84f08(auStack_1b8,0x18,param_1,param_4,param_5);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca7a148(auStack_1a0,auStack_1b8), iVar1 == 0)) {
    iVar1 = FUN_0ca7a844(auStack_1a0,0,param_3,param_1,param_2,param_2);
  }
  FUN_0ca79b38(auStack_1a0);
  FUN_0ca87d4c(auStack_1b8,0x18);
  return iVar1;
}


