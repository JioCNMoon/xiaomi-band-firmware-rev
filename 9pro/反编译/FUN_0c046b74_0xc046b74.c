// FUN_0c046b74 @ 0xc046b74  (thumb)

int FUN_0c046b74(undefined4 param_1,undefined4 param_2,byte param_3,byte param_4)

{
  int iVar1;
  byte abStack_21 [5];
  
  if ((byte)(param_4 - 1) < 0xfe) {
    iVar1 = FUN_0c046ae0(param_1,param_2,abStack_21);
    if (iVar1 < 0) {
      FUN_0c06b0e8(3,0x2c5dacdb,0x2c5db7ad);
      return iVar1;
    }
    abStack_21[0] = abStack_21[0] & ~param_4 | param_4 & param_3;
  }
  iVar1 = FUN_0c046b5c(param_1,param_2);
  return iVar1;
}


