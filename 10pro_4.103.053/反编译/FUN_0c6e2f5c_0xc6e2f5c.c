// FUN_0c6e2f5c @ 0xc6e2f5c  (thumb)

int FUN_0c6e2f5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  FUN_0c6e0120();
  FUN_0c2799f4(0x201098a0);
  uRam201098c0 = 0;
  uRam201098c4 = 0;
  uRam201098bc = 0x101;
  FUN_0c279a10(0x201098a0);
  FUN_0c986464(param_1,1,param_2,0,0xc6e2cfd,0);
  iVar1 = FUN_0c6e2c50();
  if (iVar1 != 0) {
    FUN_0c6e0144();
    return iVar1;
  }
  iVar1 = FUN_0c6e0170(param_3);
  if (iVar1 == 0) {
    if (param_4 != 0) {
      FUN_0c6e00e0(param_4);
    }
    return 0;
  }
  return 1;
}


