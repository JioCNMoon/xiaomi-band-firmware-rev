// FUN_0c4d219c @ 0xc4d219c  (thumb)

undefined4 FUN_0c4d219c(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam20114a50;
  if ((iRam20114a50 != 0) &&
     ((iVar1 = func_0x0c4c8468(iRam20114a50,0x2cd2ce24), iVar1 != 0 ||
      (iVar2 = FUN_0c4d1184(iVar2), iVar2 != 0)))) {
    iVar2 = FUN_0c51410c(iVar2);
    if (iVar2 == 0) {
      FUN_0c130d20(4,0x2cbb7624,0x2cb7aa24,0x2cd28f78);
      return 0;
    }
    if (*(int **)(iVar2 + 0x18) == (int *)0x0) {
      iVar2 = 1;
      FUN_0c130d20(6,0x2cbb7650,0x2cb7aa24,0x2cd28f78,1);
    }
    else {
      iVar2 = **(int **)(iVar2 + 0x18);
      FUN_0c130d20(6,0x2cbb7650,0x2cb7aa24,0x2cd28f78,iVar2);
      if (iVar2 == 0) {
        CURLOPT_TIMEOUT_MS(1,0);
        return 1;
      }
    }
    FUN_0c4d1da0(iVar2);
    FUN_0c4bd0a4(3,1,0,0xd);
    return 1;
  }
  FUN_0c130d20(4,0x2cbb74f4,0x2cb7aa24,0x2cd28f78);
  return 0;
}


