// FUN_0c4bfe18 @ 0xc4bfe18  (thumb)

int FUN_0c4bfe18(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_3c [3];
  undefined4 uStack_30;
  undefined4 uStack_18;
  
  iVar1 = FUN_0c4bf35c();
  if (iVar1 == 0) {
    if ((pcRam200edcc0 != (code *)0x0) && (iRam200edccc == 0)) {
      iVar2 = (*pcRam200edcc0)(param_1);
      FUN_0c4bf18c(0x2c7af1cd,param_1,iVar2);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    FUN_0c4bf438(auStack_3c);
    FUN_0c4bf18c(0x2c7af18f,auStack_3c[0],uStack_30,uStack_18,param_1);
  }
  return iVar1;
}


