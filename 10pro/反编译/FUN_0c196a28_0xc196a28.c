// FUN_0c196a28 @ 0xc196a28  (thumb)

int FUN_0c196a28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_1b8 [24];
  undefined1 auStack_1a0 [388];
  
  ENOTEMPTY(auStack_1a0);
  iVar1 = FUN_0c19692c(auStack_1b8,0x18,param_1,param_4,param_5);
  if ((iVar1 == 0) && (iVar1 = FUN_0c18ca84(auStack_1a0,auStack_1b8), iVar1 == 0)) {
    iVar1 = FUN_0c18d104(auStack_1a0,0,param_3,param_1,param_2,param_2);
  }
  FUN_0c18c47c(auStack_1a0);
  FUN_0c1996f0(auStack_1b8,0x18);
  return iVar1;
}


