// FUN_0ca6709c @ 0xca6709c  (thumb)

void FUN_0ca6709c(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam200b9260;
  if (0 < iRam200b9260) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0ca669d4(iVar3);
      if (iVar2 != 0) {
        (*param_1)(iVar2,param_2);
        FUN_0ca668c4(iVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  return;
}


