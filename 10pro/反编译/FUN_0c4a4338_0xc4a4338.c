// FUN_0c4a4338 @ 0xc4a4338  (thumb)

void FUN_0c4a4338(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd254b0,param_4);
  iVar1 = func_0x0c4c8210(param_1);
  if ((iVar1 != 7) || (iVar1 = func_0x0c4c8310(param_1), iVar1 == 0)) {
    return;
  }
  if (iRam200d33ac != 0x200d33a8) {
    iVar3 = 0;
    iVar1 = iRam200d33ac;
    iVar2 = *(int *)(iRam200d33ac + 4);
    do {
      if (*(char *)(iVar1 + 0x51) != '\0') {
        iVar3 = iVar3 + 1;
      }
      bVar4 = iVar2 != 0x200d33a8;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar4);
    if (9 < iVar3) {
      FUN_0c4a2c80();
      return;
    }
  }
  FUN_0c4a40d0();
  return;
}


