// FUN_0cb60258 @ 0xcb60258  (thumb)

undefined4
FUN_0cb60258(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (iRam2014f4e4 == 0) {
    FUN_0cb5f1e4(0x2cd1d3c8,param_1,param_3,param_5);
  }
  else {
    FUN_0cbb5f88(iRam2014f4e4);
    puVar1 = (undefined4 *)FUN_0cb5fbec(0x18);
    FUN_0cb5fc0c(0x2014f4f0,puVar1);
    *puVar1 = param_7;
    puVar1[1] = param_1;
    puVar1[2] = param_4;
    *(char *)(puVar1 + 5) = (char)param_3;
    puVar1[3] = param_5;
    iVar2 = FUN_0cbb60c0(param_2);
    puVar1[4] = iVar2;
    if (iVar2 != 0) {
      FUN_0cbb5fa0(iRam2014f4e4);
      return puVar1[4];
    }
    FUN_0cb5fd00(0x2014f4f0,puVar1);
    FUN_0cbb5f4c(puVar1 + -2);
    FUN_0cbb5fa0(iRam2014f4e4);
  }
  return 0;
}


